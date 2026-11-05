package kotlin;

/* renamed from: X.1iD, reason: invalid class name */
/* loaded from: classes2.dex */
public enum C1iD {
    ANY,
    SCALAR,
    ARRAY,
    OBJECT,
    NUMBER,
    NUMBER_FLOAT,
    NUMBER_INT,
    STRING,
    BOOLEAN;

    public boolean isNumeric() {
        return this == NUMBER || this == NUMBER_INT || this == NUMBER_FLOAT;
    }

    public boolean isStructured() {
        return this == OBJECT || this == ARRAY;
    }
}
