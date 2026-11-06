package kotlin;

/* renamed from: X.0E6, reason: invalid class name */
/* loaded from: classes.dex */
public enum C0E6 {
    NOT_SO("not_so"),
    X86("x86"),
    ARM("armeabi-v7a"),
    X86_64("x86_64"),
    AARCH64("arm64-v8a"),
    OTHERS("others");

    public final String value;

    C0E6(String str) {
        this.value = str;
    }

    @Override // java.lang.Enum
    public String toString() {
        return this.value;
    }
}
