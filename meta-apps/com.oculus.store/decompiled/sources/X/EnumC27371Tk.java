package X;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* renamed from: X.1Tk, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class EnumC27371Tk {
    public static final /* synthetic */ InterfaceC06680Rs A00;
    public static final /* synthetic */ EnumC27371Tk[] A01;
    public static final EnumC27371Tk A02;
    public static final EnumC27371Tk A03;
    public static final EnumC27371Tk A04;
    public static final EnumC27371Tk A05;
    public static final EnumC27371Tk A06;
    public static final EnumC27371Tk A07;
    public final EnumC27381Tl route;

    static {
        EnumC27381Tl enumC27381Tl = EnumC27381Tl.A02;
        EnumC27371Tk enumC27371Tk = new EnumC27371Tk(enumC27381Tl, "GATE_DISABLED", 0);
        A02 = enumC27371Tk;
        EnumC27371Tk enumC27371Tk2 = new EnumC27371Tk(enumC27381Tl, "GATE_READ_FAILED", 1);
        A03 = enumC27371Tk2;
        EnumC27381Tl enumC27381Tl2 = EnumC27381Tl.A03;
        EnumC27371Tk enumC27371Tk3 = new EnumC27371Tk(enumC27381Tl2, "OFFLINE_ONLY", 2);
        A04 = enumC27371Tk3;
        EnumC27371Tk enumC27371Tk4 = new EnumC27371Tk(enumC27381Tl2, "SERVICE_SUPPORTED", 3);
        A06 = enumC27371Tk4;
        EnumC27371Tk enumC27371Tk5 = new EnumC27371Tk(enumC27381Tl, "SERVICE_UNSUPPORTED", 4);
        A07 = enumC27371Tk5;
        EnumC27371Tk enumC27371Tk6 = new EnumC27371Tk(enumC27381Tl, "SERVICE_CHECK_FAILED", 5);
        A05 = enumC27371Tk6;
        EnumC27371Tk[] enumC27371TkArr = {enumC27371Tk, enumC27371Tk2, enumC27371Tk3, enumC27371Tk4, enumC27371Tk5, enumC27371Tk6};
        A01 = enumC27371TkArr;
        A00 = C12770hQ.A00(enumC27371TkArr);
    }

    public EnumC27371Tk(EnumC27381Tl enumC27381Tl, String str, int i) {
        this.route = enumC27381Tl;
    }

    public static EnumC27371Tk valueOf(String str) {
        return (EnumC27371Tk) Enum.valueOf(EnumC27371Tk.class, str);
    }

    public static EnumC27371Tk[] values() {
        return (EnumC27371Tk[]) A01.clone();
    }
}
