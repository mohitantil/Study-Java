package Streams;

import java.util.function.BiFunction;
import java.util.function.IntFunction;
import java.util.function.Supplier;

/*
 * Constructor-reference notes:
 * A constructor reference uses ClassName::new and targets a compatible functional interface.
 * Supplier<T> creates an object with no constructor arguments.
 * Function<T, R> or a specialized interface matches one constructor argument.
 * BiFunction<T, U, R> matches two constructor arguments.
 * IntFunction<T[]> can construct arrays whose size is supplied at runtime.
 */
public class ConstructorReferences {
    private static class Employee {
        private final String name;
        private final int id;

        Employee() {
            this("Unknown", 0);
        }

        Employee(String name) {
            this(name, 0);
        }

        Employee(String name, int id) {
            this.name = name;
            this.id = id;
        }

        @Override
        public String toString() {
            return name + " (ID " + id + ")";
        }
    }

    public static void main(String[] args) {
        // No-argument constructor reference
        Supplier<Employee> defaultEmployee = Employee::new;

        // One-argument constructor reference
        java.util.function.Function<String, Employee> namedEmployee = Employee::new;

        // Two-argument constructor reference
        BiFunction<String, Integer, Employee> identifiedEmployee = Employee::new;

        // Array constructor reference
        IntFunction<Employee[]> employeeArray = Employee[]::new;

        System.out.println(defaultEmployee.get());
        System.out.println(namedEmployee.apply("Mohit"));
        System.out.println(identifiedEmployee.apply("Aarav", 101));

        Employee[] employees = employeeArray.apply(3);
        System.out.println("Array length: " + employees.length);
    }
}
