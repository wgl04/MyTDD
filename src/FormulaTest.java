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
        Assertions.assertEquals(1, Formula
                .formula(0, 0, 1));
    }
}