package X;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* renamed from: X.02C, reason: invalid class name */
/* loaded from: classes.dex */
public final class C02C {
    public static final /* synthetic */ InterfaceC06680Rs A00;
    public static final /* synthetic */ C02C[] A01;
    public static final C02C A02;
    public static final C02C A03;
    public static final C02C A04;
    public static final C02C A05;
    public static final C02C A06;
    public final int code;
    public final String logValue;

    static {
        C02C c02c = new C02C("UNKNOWN", 0, -1, "unknown");
        A06 = c02c;
        C02C c02c2 = new C02C("DAV1D_VULKAN", 1, 0, "dav1d_vulkan");
        A05 = c02c2;
        C02C c02c3 = new C02C("DAV1D_OPENGL_HW", 2, 1, "dav1d_opengl_hw");
        A04 = c02c3;
        C02C c02c4 = new C02C("DAV1D_OPENGL", 3, 2, "dav1d_opengl");
        A03 = c02c4;
        C02C c02c5 = new C02C("DAV1D_CANVAS_HW", 4, 3, "dav1d_canvas_hw");
        A02 = c02c5;
        C02C[] c02cArr = {c02c, c02c2, c02c3, c02c4, c02c5, new C02C("DAV1D_CANVAS", 5, 4, "dav1d_canvas")};
        A01 = c02cArr;
        A00 = C12770hQ.A00(c02cArr);
    }

    public C02C(String str, int i, int i2, String str2) {
        this.code = i2;
        this.logValue = str2;
    }

    public static C02C valueOf(String str) {
        return (C02C) Enum.valueOf(C02C.class, str);
    }

    public static C02C[] values() {
        return (C02C[]) A01.clone();
    }
}
