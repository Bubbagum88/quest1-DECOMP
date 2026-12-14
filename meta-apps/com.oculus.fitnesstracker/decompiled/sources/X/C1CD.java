package X;

/* renamed from: X.1CD, reason: invalid class name */
/* loaded from: classes2.dex */
public enum C1CD {
    STRING(0),
    STRING_SET(1),
    INT(2),
    LONG(3),
    FLOAT(4),
    BOOLEAN(5);

    public final int mId;

    public static C1CD fromId(int id) {
        if (id == 0) {
            return STRING;
        }
        if (id == 1) {
            return STRING_SET;
        }
        if (id == 2) {
            return INT;
        }
        if (id == 3) {
            return LONG;
        }
        if (id == 4) {
            return FLOAT;
        }
        if (id != 5) {
            return null;
        }
        return BOOLEAN;
    }

    C1CD(int id) {
        this.mId = id;
    }

    public int getId() {
        return this.mId;
    }
}
