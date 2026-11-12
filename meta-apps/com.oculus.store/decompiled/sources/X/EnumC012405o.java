package X;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* renamed from: X.05o, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class EnumC012405o {
    public static final /* synthetic */ InterfaceC06680Rs A00;
    public static final /* synthetic */ EnumC012405o[] A01;
    public static final EnumC012405o A02;
    public static final EnumC012405o A03;
    public static final EnumC012405o A04;
    public static final EnumC012405o A05;
    public static final EnumC012405o A06;
    public static final EnumC012405o A07;
    public static final EnumC012405o A08;
    public static final EnumC012405o A09;
    public static final EnumC012405o A0A;
    public static final EnumC012405o A0B;
    public static final EnumC012405o A0C;
    public static final EnumC012405o A0D;
    public static final EnumC012405o A0E;
    public static final EnumC012405o A0F;
    public static final EnumC012405o A0G;
    public final int code;
    public final String suffix;

    static {
        EnumC012405o enumC012405o = new EnumC012405o("DISABLED", 0, 0, "");
        A09 = enumC012405o;
        EnumC012405o enumC012405o2 = new EnumC012405o("LIBYUV_CONTRAST", 1, 1, "_libyuv");
        A0C = enumC012405o2;
        EnumC012405o enumC012405o3 = new EnumC012405o("CLAHE_CONSERVATIVE", 2, 2, "_clahe_conservative");
        A04 = enumC012405o3;
        EnumC012405o enumC012405o4 = new EnumC012405o("CLAHE_MODERATE", 3, 3, "_clahe_moderate");
        A05 = enumC012405o4;
        EnumC012405o enumC012405o5 = new EnumC012405o("CLAHE_STANDARD", 4, 4, "_clahe_standard");
        A06 = enumC012405o5;
        EnumC012405o enumC012405o6 = new EnumC012405o("CLAHE_AGGRESSIVE", 5, 5, "_clahe_aggressive");
        A03 = enumC012405o6;
        EnumC012405o enumC012405o7 = new EnumC012405o("BICUBIC_SHARPENING", 6, 6, "_bicubic");
        A02 = enumC012405o7;
        EnumC012405o enumC012405o8 = new EnumC012405o("LANCZOS_3", 7, 7, "_lanczos3");
        A0B = enumC012405o8;
        EnumC012405o enumC012405o9 = new EnumC012405o("UNSHARP_MASK", 8, 8, "_unsharp");
        A0D = enumC012405o9;
        EnumC012405o enumC012405o10 = new EnumC012405o("USM_STRONG", 9, 9, "_usm_strong");
        A0E = enumC012405o10;
        EnumC012405o enumC012405o11 = new EnumC012405o("USM_SUBTLE", 10, 10, "_usm_subtle");
        A0G = enumC012405o11;
        EnumC012405o enumC012405o12 = new EnumC012405o("USM_STRONG_WIDE", 11, 11, "_usm_strong_wide");
        A0F = enumC012405o12;
        EnumC012405o enumC012405o13 = new EnumC012405o("INVERSE_TONE_MAP", 12, 12, "_itm");
        A0A = enumC012405o13;
        EnumC012405o enumC012405o14 = new EnumC012405o("CPU_INVERSE_TONE_MAP", 13, 13, "_cpu_itm");
        A07 = enumC012405o14;
        EnumC012405o enumC012405o15 = new EnumC012405o("CPU_INVERSE_TONE_MAP_PLACEBO", 14, 14, "_cpu_itm_placebo");
        A08 = enumC012405o15;
        EnumC012405o[] enumC012405oArr = {enumC012405o, enumC012405o2, enumC012405o3, enumC012405o4, enumC012405o5, enumC012405o6, enumC012405o7, enumC012405o8, enumC012405o9, enumC012405o10, enumC012405o11, enumC012405o12, enumC012405o13, enumC012405o14, enumC012405o15};
        A01 = enumC012405oArr;
        A00 = C12770hQ.A00(enumC012405oArr);
    }

    public EnumC012405o(String str, int i, int i2, String str2) {
        this.code = i2;
        this.suffix = str2;
    }

    public static EnumC012405o valueOf(String str) {
        return (EnumC012405o) Enum.valueOf(EnumC012405o.class, str);
    }

    public static EnumC012405o[] values() {
        return (EnumC012405o[]) A01.clone();
    }
}
