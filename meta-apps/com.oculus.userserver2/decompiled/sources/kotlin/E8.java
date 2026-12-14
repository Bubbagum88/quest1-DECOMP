package kotlin;

/* loaded from: classes.dex */
public enum E8 {
    THREAD('t'),
    PROCESS('p'),
    GLOBAL('g');

    public final char mCode;

    E8(char c) {
        this.mCode = c;
    }

    public char getCode() {
        return this.mCode;
    }
}
