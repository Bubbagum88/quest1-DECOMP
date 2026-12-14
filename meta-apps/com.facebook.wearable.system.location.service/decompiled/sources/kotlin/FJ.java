package kotlin;

/* loaded from: classes.dex */
public enum FJ {
    STRING(0),
    STRING_SET(1),
    INT(2),
    LONG(3),
    FLOAT(4),
    BOOLEAN(5);

    public final int mId;

    public static FJ fromId(int i) {
        if (i == 0) {
            return STRING;
        }
        if (i == 1) {
            return STRING_SET;
        }
        if (i == 2) {
            return INT;
        }
        if (i == 3) {
            return LONG;
        }
        if (i == 4) {
            return FLOAT;
        }
        if (i != 5) {
            return null;
        }
        return BOOLEAN;
    }

    FJ(int i) {
        this.mId = i;
    }

    public int getId() {
        return this.mId;
    }
}
