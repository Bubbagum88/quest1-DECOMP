package X;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* renamed from: X.1k1, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class EnumC34081k1 {
    public static final /* synthetic */ InterfaceC06680Rs A00;
    public static final /* synthetic */ EnumC34081k1[] A01;
    public static final EnumC34081k1 A02;
    public static final EnumC34081k1 A03;
    public static final EnumC34081k1 A04;

    static {
        EnumC34081k1 enumC34081k1 = new EnumC34081k1("NO_OP", 0);
        A03 = enumC34081k1;
        EnumC34081k1 enumC34081k12 = new EnumC34081k1("ADD", 1);
        A02 = enumC34081k12;
        EnumC34081k1 enumC34081k13 = new EnumC34081k1("REMOVE", 2);
        A04 = enumC34081k13;
        EnumC34081k1[] enumC34081k1Arr = {enumC34081k1, enumC34081k12, enumC34081k13};
        A01 = enumC34081k1Arr;
        A00 = new C12770hQ(enumC34081k1Arr);
    }

    public EnumC34081k1(String str, int i) {
    }

    public static EnumC34081k1 valueOf(String str) {
        return (EnumC34081k1) Enum.valueOf(EnumC34081k1.class, str);
    }

    public static EnumC34081k1[] values() {
        return (EnumC34081k1[]) A01.clone();
    }
}
