package X;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* renamed from: X.03K, reason: invalid class name */
/* loaded from: classes.dex */
public final class C03K {
    public static final /* synthetic */ InterfaceC06680Rs A00;
    public static final /* synthetic */ C03K[] A01;
    public static final C03K A02;
    public static final C03K A03;
    public static final C03K A04;
    public static final C03K A05;
    public static final C03K A06;
    public static final C03K A07;
    public static final C03K A08;
    public static final C03K A09;
    public static final C03K A0A;
    public static final C03K A0B;
    public static final C03K A0C;
    public static final C03K A0D;
    public static final C03K A0E;
    public final int value;

    static {
        C03K c03k = new C03K("NONE", 0, -1);
        A07 = c03k;
        C03K c03k2 = new C03K("CLEAR_ALL", 1, 0);
        A02 = c03k2;
        C03K c03k3 = new C03K("CLEAR_HERO_POOL", 2, 1);
        A04 = c03k3;
        C03K c03k4 = new C03K("CLEAR_WARMUP_POOL", 3, 2);
        A05 = c03k4;
        C03K c03k5 = new C03K("CLEAR_CODEC_POOL", 4, 3);
        A03 = c03k5;
        C03K c03k6 = new C03K("TRIM_HERO_POOL_2", 5, 4);
        A0B = c03k6;
        C03K c03k7 = new C03K("TRIM_HERO_POOL_1", 6, 5);
        A08 = c03k7;
        C03K c03k8 = new C03K("TRIM_HERO_POOL_2_CLEAR_WARM_UP", 7, 6);
        A0D = c03k8;
        C03K c03k9 = new C03K("TRIM_HERO_POOL_1_CLEAR_WARM_UP", 8, 7);
        A09 = c03k9;
        C03K c03k10 = new C03K("CLEAR_WARM_UP_AND_CODEC_POOL", 9, 8);
        A06 = c03k10;
        C03K c03k11 = new C03K("TRIM_HERO_POOL_2_CLEAR_WARM_UP_AND_CODEC_POOL", 10, 9);
        A0E = c03k11;
        C03K c03k12 = new C03K("TRIM_HERO_POOL_1_CLEAR_WARM_UP_AND_CODEC_POOL", 11, 10);
        A0A = c03k12;
        C03K c03k13 = new C03K("TRIM_HERO_POOL_2_CLEAR_CODEC_POOL", 12, 11);
        A0C = c03k13;
        C03K[] c03kArr = {c03k, c03k2, c03k3, c03k4, c03k5, c03k6, c03k7, c03k8, c03k9, c03k10, c03k11, c03k12, c03k13, new C03K("TRIM_HERO_POOL_1_CLEAR_CODEC_POOL", 13, 12)};
        A01 = c03kArr;
        A00 = C12770hQ.A00(c03kArr);
    }

    public C03K(String str, int i, int i2) {
        this.value = i2;
    }

    public static C03K valueOf(String str) {
        return (C03K) Enum.valueOf(C03K.class, str);
    }

    public static C03K[] values() {
        return (C03K[]) A01.clone();
    }
}
