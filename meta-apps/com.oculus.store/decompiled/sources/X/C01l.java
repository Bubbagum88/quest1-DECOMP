package X;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* renamed from: X.01l, reason: invalid class name */
/* loaded from: classes.dex */
public final class C01l {
    public static final /* synthetic */ InterfaceC06680Rs A00;
    public static final /* synthetic */ C01l[] A01;
    public static final C01l A02;
    public static final C01l A03;
    public static final C01l A04;
    public static final C01l A05;
    public static final C01l A06;
    public static final C01l A07;
    public static final C01l A08;
    public static final C01l A09;
    public static final C01l A0A;
    public static final C01l A0B;
    public static final C01l A0C;
    public static final C01l A0D;
    public static final C01l A0E;
    public static final C01l A0F;
    public static final C01l A0G;
    public final int code;
    public final String suffix;

    static {
        C01l c01l = new C01l("NONE", 0, 0, "");
        A0G = c01l;
        C01l c01l2 = new C01l("GLFRAMEBUFFER_COPY", 1, 1, ",glframebuffer_copy");
        A07 = c01l2;
        C01l c01l3 = new C01l("GLFRAMEBUFFER_LANCZOS3", 2, 2, ",glframebuffer_lanczos3");
        A0A = c01l3;
        C01l c01l4 = new C01l("GLFRAMEBUFFER_SEPARABLE_LANCZOS3", 3, 3, ",glframebuffer_separable_lanczos3");
        A0C = c01l4;
        C01l c01l5 = new C01l("GLFRAMEBUFFER_UNSHARP_MASK", 4, 4, ",glframebuffer_unsharp_mask");
        A0D = c01l5;
        C01l c01l6 = new C01l("GLSURFACEVIEW_COPY", 5, 5, ",glsurfaceview_copy");
        A0E = c01l6;
        C01l c01l7 = new C01l("GLSURFACEVIEW_LANCZOS", 6, 6, ",glsurfaceview_lanczos");
        A0F = c01l7;
        C01l c01l8 = new C01l("GLFRAMEBUFFER_DALTONIZE", 7, 7, ",glframebuffer_daltonize");
        A08 = c01l8;
        C01l c01l9 = new C01l("GLFRAMEBUFFER_BILINEAR_LANCZOS3", 8, 8, ",glframebuffer_bilinear_lanczos3");
        A05 = c01l9;
        C01l c01l10 = new C01l("GLFRAMEBUFFER_CATMULL_ROM", 9, 9, ",glframebuffer_catmull_rom");
        A06 = c01l10;
        C01l c01l11 = new C01l("GLFRAMEBUFFER_INVERSE_TONEMAP", 10, 10, ",glframebuffer_inverse_tonemap");
        A09 = c01l11;
        C01l c01l12 = new C01l("GLFRAMEBUFFER_NPU_SR", 11, 11, ",glframebuffer_npu_sr");
        A0B = c01l12;
        C01l c01l13 = new C01l("DIRECT_SURFACEVIEW_COPY", 12, 12, ",direct_surfaceview_copy");
        A02 = c01l13;
        C01l c01l14 = new C01l("DIRECT_SURFACEVIEW_LANCZOS3", 13, 13, ",direct_surfaceview_lanczos3");
        A04 = c01l14;
        C01l c01l15 = new C01l("DIRECT_SURFACEVIEW_INVERSE_TONEMAP", 14, 14, ",direct_surfaceview_inverse_tonemap");
        A03 = c01l15;
        C01l[] c01lArr = {c01l, c01l2, c01l3, c01l4, c01l5, c01l6, c01l7, c01l8, c01l9, c01l10, c01l11, c01l12, c01l13, c01l14, c01l15, new C01l("DIRECT_SURFACEVIEW_NPU_SR", 15, 15, ",direct_surfaceview_npu_sr")};
        A01 = c01lArr;
        A00 = C12770hQ.A00(c01lArr);
    }

    public C01l(String str, int i, int i2, String str2) {
        this.code = i2;
        this.suffix = str2;
    }

    public static C01l valueOf(String str) {
        return (C01l) Enum.valueOf(C01l.class, str);
    }

    public static C01l[] values() {
        return (C01l[]) A01.clone();
    }
}
