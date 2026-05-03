

class InMemoryRepo
{
private:
    Student elem[10];
    int size;

public:
    InMemoryRepo();
    void add(Student &s);
    bool find(Student &s);
}