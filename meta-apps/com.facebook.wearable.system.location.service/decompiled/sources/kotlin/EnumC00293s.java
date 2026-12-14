package kotlin;

/* renamed from: X.3s, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public enum EnumC00293s {
    NOT_SO("not_so"),
    X86("x86"),
    ARM("armeabi-v7a"),
    X86_64("x86_64"),
    AARCH64("arm64-v8a"),
    OTHERS("others");

    public final String value;

    EnumC00293s(String str) {
        this.value = str;
    }

    @Override // java.lang.Enum
    public String toString() {
        return this.value;
    }
}
