import org.junit.jupiter.api.Assertions;
import org.junit.jupiter.api.Test;

import static org.junit.jupiter.api.Assertions.*;

class FormulaTest {

    @Test
    void Test000() {
        Assertions.assertEquals(0, Formula.formula(0, 0, 0));
    }

    @Test
    void Test001() {
        Assertions.assertEquals(1, Formula.formula(0, 0, 1));
    }

    @Test
    void Test002 () {
        Assertions.assertEquals(2, Formula.formula(0, 0, 2));
    }

    @Test
    void Test012 () {
        Assertions.assertEquals(3, Formula.formula(0, 1, 2));
    }

    @Test
    void Test022() {
        Assertions.assertEquals(4, Formula.formula(0, 2, 2));
    }

    @Test
    void Test122 () {
        Assertions.assertEquals(5, Formula.formula(1, 2, 2));
    }
}