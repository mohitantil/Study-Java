package Streams;

import java.util.ArrayList;
import java.util.Arrays;
import java.util.List;
import java.util.function.BiFunction;
import java.util.function.Consumer;
import java.util.function.Function;
import java.util.function.UnaryOperator;

/*
 * Method-reference notes:
 * A method reference is a short form of a lambda that calls an existing method.
 * Static references use ClassName::method, such as Integer::parseInt.
 * Bound references use object::method, such as list::add or System.out::println.
 * Arbitrary-instance references use ClassName::method, such as String::toLowerCase.
 * The functional-interface method must match the referenced method's parameters and return value.
 */
public class MethodReferences {
    private static class NumberTools {
        static int square(int value) {
            return value * value;
        }

        int doubleValue(int value) {
            return value * 2;
        }
    }

    public static void main(String[] args) {
        // 1. Static method reference: Integer.parseInt(String)
        Function<String, Integer> parse = Integer::parseInt;

        // 2. Static method reference: Math.abs(int)
        UnaryOperator<Integer> absolute = Math::abs;

        // 3. Static custom method reference: NumberTools.square(int)
        UnaryOperator<Integer> square = NumberTools::square;

        // 4. Bound instance method reference: list.add(Integer)
        List<Integer> numbers = new ArrayList<>();
        numbers.addAll(Arrays.asList(-3, 4, -2));
        Consumer<Integer> addNumber = numbers::add;

        // 5. Bound instance method reference: System.out.println(Object)
        Consumer<Object> print = System.out::println;

        // 6. Arbitrary-instance method reference: String.toLowerCase()
        Function<String, String> lowerCase = String::toLowerCase;

        // 7. Arbitrary-instance method reference: Integer.compareTo(Integer)
        BiFunction<Integer, Integer, Integer> compare = Integer::compareTo;

        // 8. Bound instance custom method reference: tools.doubleValue(int)
        NumberTools tools = new NumberTools();
        UnaryOperator<Integer> doubleValue = tools::doubleValue;

        print.accept("Parsed: " + parse.apply("42"));
        numbers.replaceAll(absolute);
        numbers.replaceAll(square);
        numbers.replaceAll(doubleValue);
        addNumber.accept(9);
        print.accept("Numbers: " + numbers);
        print.accept("Lowercase: " + lowerCase.apply("METHOD REFERENCE"));
        print.accept("Compare 5 and 3: " + compare.apply(5, 3));
    }
}
