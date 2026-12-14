package X;

/* renamed from: X.0HW, reason: invalid class name */
/* loaded from: classes.dex */
public enum C0HW {
    ACTIVITY_RESUMED('r', 0),
    IN_FOREGROUND('f', 1),
    ACTIVITY_STARTED('s', 2),
    ACTIVITY_CREATED('c', 3),
    ACTIVITY_PAUSED('p', 4),
    ACTIVITY_STOPPED('t', 5),
    ACTIVITY_DESTROYED('d', 6),
    IN_BACKGROUND('b', 7),
    IN_BACKGROUND_DUE_TO_LOW_IMPORTANCE('l', 8),
    INITIAL_STATE('i', 9),
    BYTE_NOT_PRESENT('?', 10),
    BYTE_NOT_USED('x', 11);

    public final char mLogSymbol;
    public final String mStringValue;

    C0HW(char c, int i) {
        this.mLogSymbol = c;
        this.mStringValue = r2;
    }

    @Override // java.lang.Enum
    public final String toString() {
        return this.mStringValue;
    }
}
