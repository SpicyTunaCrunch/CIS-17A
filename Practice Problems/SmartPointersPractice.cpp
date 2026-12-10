/*
    Practicing smart pointers
        What i know about smart pointers already
    -Smart pointers eliminate the need to manually  deallocate memory
    -There are 3 different types: unique pointer, shared pointer  & weak pointer
    -Unique pointers: object does not share ownership with any other pointer, can be moved not copied
    -Shared pointers:Object ownership is shared with multiple pointers
    -Weak ponters: Can only observe object but not manipulate it
*/

#include <iostream>
#include <string>
#include <memory>

class Entity
{
private:
    int health;
public:
    Entity() : health(100)
    {
        std::cout << "Created Entity!" << std::endl;
    }
    int gethealth() const
    {
        return health;
    }
    void damage20()
    {
        health -= 20;
    }
    ~Entity()
    {
        std::cout << "Destroyed Entity!" << std::endl;
    }
    void Print(){}
};
int main ()
{   
    //          Unique Pointers
    // can be done like this,
    //      std::unique_ptr<Entity> entity(new Entity());
    std::unique_ptr<Entity> entity = std::make_unique<Entity>();
            // but this is safer ro use due to exception safety 
    int hpU = entity->gethealth();       
    std::cout << "HP : " << hpU << std::endl;
    std::cout << "Damage taken!\n-20 HP! :(" <<  std::endl;
    entity->damage20();
    hpU = entity->gethealth();       
    std::cout << "HP : " << hpU << std::endl;
    
    
        //          Weak Pointer
    //-can be used to check on an onject without adding to its pointer count
    std::weak_ptr<Entity> weakEntity;
    {
        //          Shared Pointers
        //-basically have a counnter that keeps track of how many pointers point to object
        //     when that  counter = 0 it deletes and deallocates
        std::shared_ptr<Entity> sharedEntity = std::make_shared<Entity>();
        std::shared_ptr<Entity> hpStat = sharedEntity;
        weakEntity = sharedEntity;
        std::cout << "HP : " << sharedEntity->gethealth() << std::endl; 
        std::cout << "Damage taken!\n-20 HP! :(" <<  std::endl;
        hpStat->damage20();
        std::cout << "Current Health : " <<  sharedEntity->gethealth() << std::endl;
            //weakEntity will not add tothis count :)
        std::cout << "Shared Entoty Pointer Counter : " << sharedEntity.use_count() << std::endl; 
    }    

    return 0;
}