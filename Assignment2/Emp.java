class Employee {

    int id;
    String name;
    double salary;

    
    static String company = "Tech Solutions";

    
    Employee(int id, String name, double salary) {
        this.id = id;
        this.name = name;
        this.salary = salary;
    }

    
    void display() {
        System.out.println("ID: " + id);
        System.out.println("Name: " + name);
        System.out.println("Salary: " + salary);
        System.out.println("Company: " + company);
        
    }

    
    static void companyPolicy() {
        System.out.println("All employees must follow company rules.");
    }
}

public class Emp {
    public static void main(String[] args) {

        
        Employee.companyPolicy();

        
        Employee emp1 = new Employee(101, "Purvesh", 50000);
        Employee emp2 = new Employee(102, "Rugved", 60000);

        
        emp1.display();
        emp2.display();
    }
}
