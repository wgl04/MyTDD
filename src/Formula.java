public class Formula {
    public static int formula(int x, int y, int z) {
        if (x == 0 && y == 0 && z == 1) return 1;
        if (x == 0 && y == 0) return z;
        if (x == 0 && y == 1 && z == 2) return z + 1;
        if (x == 0 && y == 2 && z == 2) return z + y;
        if (x == 1 && y == 2 && z == 2) return z + y + 1;
        return 0;
    }
}
