package X;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* renamed from: X.0Il, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class EnumC04340Il {
    public static final /* synthetic */ InterfaceC06680Rs A00;
    public static final /* synthetic */ EnumC04340Il[] A01;
    public static final EnumC04340Il A02;
    public static final EnumC04340Il A03;

    static {
        EnumC04340Il enumC04340Il = new EnumC04340Il("INSERT", 0);
        A03 = enumC04340Il;
        EnumC04340Il enumC04340Il2 = new EnumC04340Il("DELETE", 1);
        A02 = enumC04340Il2;
        EnumC04340Il[] enumC04340IlArr = {enumC04340Il, enumC04340Il2};
        A01 = enumC04340IlArr;
        A00 = C12770hQ.A00(enumC04340IlArr);
    }

    public EnumC04340Il(String str, int i) {
    }

    public static EnumC04340Il valueOf(String str) {
        return (EnumC04340Il) Enum.valueOf(EnumC04340Il.class, str);
    }

    public static EnumC04340Il[] values() {
        return (EnumC04340Il[]) A01.clone();
    }
}
