package X;

/* renamed from: X.0dS, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public enum EnumC05610dS {
    NOT_SO("not_so"),
    X86("x86"),
    ARM("armeabi-v7a"),
    X86_64("x86_64"),
    AARCH64("arm64-v8a"),
    OTHERS("others");

    public final String value;

    @Override // java.lang.Enum
    public String toString() {
        return this.value;
    }

    EnumC05610dS(String str) {
        this.value = str;
    }
}
