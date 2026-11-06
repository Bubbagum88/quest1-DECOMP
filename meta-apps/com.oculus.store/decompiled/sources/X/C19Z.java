package X;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* renamed from: X.19Z, reason: invalid class name */
/* loaded from: classes.dex */
public final class C19Z {
    public static final /* synthetic */ InterfaceC06680Rs A00;
    public static final /* synthetic */ C19Z[] A01;
    public static final C19Z A02;
    public static final C19Z A03;
    public static final C19Z A04;
    public final String serverValue;

    static {
        C19Z c19z = new C19Z("UNSET_OR_UNRECOGNIZED_ENUM_VALUE", 0, "UNSET_OR_UNRECOGNIZED_ENUM_VALUE");
        A03 = c19z;
        C19Z c19z2 = new C19Z("STORED", 1, "STORED");
        A02 = c19z2;
        C19Z c19z3 = new C19Z("UNSUPPORTED_HEADSET", 2, "UNSUPPORTED_HEADSET");
        A04 = c19z3;
        C19Z[] c19zArr = {c19z, c19z2, c19z3};
        A01 = c19zArr;
        A00 = C12770hQ.A00(c19zArr);
    }

    public C19Z(String str, int i, String str2) {
        this.serverValue = str2;
    }

    public static C19Z valueOf(String str) {
        return (C19Z) Enum.valueOf(C19Z.class, str);
    }

    public static C19Z[] values() {
        return (C19Z[]) A01.clone();
    }

    @Override // java.lang.Enum
    public final String toString() {
        return this.serverValue;
    }
}
