package X;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* renamed from: X.0pp, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class EnumC16990pp {
    public static final /* synthetic */ InterfaceC06680Rs A00;
    public static final /* synthetic */ EnumC16990pp[] A01;
    public static final EnumC16990pp A02;
    public static final EnumC16990pp A03;
    public static final EnumC16990pp A04;
    public static final EnumC16990pp A05;
    public static final EnumC16990pp A06;
    public final String reason;

    static {
        EnumC16990pp enumC16990pp = new EnumC16990pp("UNAVAILABLE", 0, "SERVICE_UNAVAILABLE");
        A06 = enumC16990pp;
        EnumC16990pp enumC16990pp2 = new EnumC16990pp("PERMISSION_DENIED", 1, "PERMISSION_DENIED");
        A05 = enumC16990pp2;
        EnumC16990pp enumC16990pp3 = new EnumC16990pp("CONNECT_TIMEOUT", 2, "CONNECT_TIMEOUT");
        A04 = enumC16990pp3;
        EnumC16990pp enumC16990pp4 = new EnumC16990pp("CALL_TIMEOUT", 3, "CALL_TIMEOUT");
        A03 = enumC16990pp4;
        EnumC16990pp enumC16990pp5 = new EnumC16990pp("CALL_FAILED", 4, "CALL_FAILED");
        A02 = enumC16990pp5;
        EnumC16990pp[] enumC16990ppArr = {enumC16990pp, enumC16990pp2, enumC16990pp3, enumC16990pp4, enumC16990pp5};
        A01 = enumC16990ppArr;
        A00 = C12770hQ.A00(enumC16990ppArr);
    }

    public EnumC16990pp(String str, int i, String str2) {
        this.reason = str2;
    }

    public static EnumC16990pp valueOf(String str) {
        return (EnumC16990pp) Enum.valueOf(EnumC16990pp.class, str);
    }

    public static EnumC16990pp[] values() {
        return (EnumC16990pp[]) A01.clone();
    }
}
