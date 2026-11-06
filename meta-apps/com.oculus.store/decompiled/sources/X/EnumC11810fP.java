package X;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* renamed from: X.0fP, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class EnumC11810fP {
    public static final /* synthetic */ InterfaceC06680Rs A00;
    public static final /* synthetic */ EnumC11810fP[] A01;
    public static final EnumC11810fP A02;
    public static final EnumC11810fP A03;

    static {
        EnumC11810fP enumC11810fP = new EnumC11810fP("COROUTINE_SUSPENDED", 0);
        A02 = enumC11810fP;
        EnumC11810fP enumC11810fP2 = new EnumC11810fP("UNDECIDED", 1);
        A03 = enumC11810fP2;
        EnumC11810fP[] enumC11810fPArr = {enumC11810fP, enumC11810fP2, new EnumC11810fP("RESUMED", 2)};
        A01 = enumC11810fPArr;
        A00 = new C12770hQ(enumC11810fPArr);
    }

    public EnumC11810fP(String str, int i) {
    }

    public static EnumC11810fP valueOf(String str) {
        return (EnumC11810fP) Enum.valueOf(EnumC11810fP.class, str);
    }

    public static EnumC11810fP[] values() {
        return (EnumC11810fP[]) A01.clone();
    }
}
