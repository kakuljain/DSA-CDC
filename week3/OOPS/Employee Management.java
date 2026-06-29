class Employee {
    void salary() {
        System.out.println("Employee Salary");
    }
}

class Developer extends Employee {
    @Override
    void salary() {
        System.out.println("Developer Salary = 70000");
    }
}

class Manager extends Employee {
    @Override
    void salary() {
        System.out.println("Manager Salary = 100000");
    }
}

public class Main {
    public static void main(String[] args) {

        Employee emp;

        emp = new Developer();
        emp.salary();

        emp = new Manager();
        emp.salary();
    }
}