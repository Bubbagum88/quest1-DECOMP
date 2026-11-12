package X;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* renamed from: X.02z, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class EnumC006802z {
    public static final /* synthetic */ InterfaceC06680Rs A00;
    public static final /* synthetic */ EnumC006802z[] A01;
    public static final EnumC006802z A02;
    public static final EnumC006802z A03;
    public static final EnumC006802z A04;
    public static final EnumC006802z A05;
    public static final EnumC006802z A06;
    public static final EnumC006802z A07;
    public static final EnumC006802z A08;
    public static final EnumC006802z A09;
    public static final EnumC006802z A0A;
    public static final EnumC006802z A0B;
    public static final EnumC006802z A0C;

    static {
        EnumC006802z enumC006802z = new EnumC006802z("OVERRIDE", 0);
        A0B = enumC006802z;
        EnumC006802z enumC006802z2 = new EnumC006802z("CLEAR_OVERRIDE", 1);
        A02 = enumC006802z2;
        EnumC006802z enumC006802z3 = new EnumC006802z("FORCE_MC_FETCH", 2);
        A08 = enumC006802z3;
        EnumC006802z enumC006802z4 = new EnumC006802z("FETCH_ALL_PARAMS", 3);
        A07 = enumC006802z4;
        EnumC006802z enumC006802z5 = new EnumC006802z("DUMP", 4);
        A05 = enumC006802z5;
        EnumC006802z enumC006802z6 = new EnumC006802z("EXPORT", 5);
        A06 = enumC006802z6;
        EnumC006802z enumC006802z7 = new EnumC006802z("IMPORT", 6);
        A0A = enumC006802z7;
        EnumC006802z enumC006802z8 = new EnumC006802z("FORCE_USE_DEFAULT", 7);
        A09 = enumC006802z8;
        EnumC006802z enumC006802z9 = new EnumC006802z("ClEAR_FORCE_USE_DEFAULT", 8);
        A04 = enumC006802z9;
        EnumC006802z enumC006802z10 = new EnumC006802z("CLIENT_ACCESS_LOG", 9);
        A03 = enumC006802z10;
        EnumC006802z enumC006802z11 = new EnumC006802z("SCAN", 10);
        A0C = enumC006802z11;
        EnumC006802z[] enumC006802zArr = {enumC006802z, enumC006802z2, enumC006802z3, enumC006802z4, enumC006802z5, enumC006802z6, enumC006802z7, enumC006802z8, enumC006802z9, enumC006802z10, enumC006802z11, new EnumC006802z("USER_AGENT", 11)};
        A01 = enumC006802zArr;
        A00 = C12770hQ.A00(enumC006802zArr);
    }

    public EnumC006802z(String str, int i) {
    }

    public static EnumC006802z valueOf(String str) {
        return (EnumC006802z) Enum.valueOf(EnumC006802z.class, str);
    }

    public static EnumC006802z[] values() {
        return (EnumC006802z[]) A01.clone();
    }
}
