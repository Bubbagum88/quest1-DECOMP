package X;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* renamed from: X.08K, reason: invalid class name */
/* loaded from: classes.dex */
public final class C08K {
    public static final /* synthetic */ InterfaceC06680Rs A00;
    public static final /* synthetic */ C08K[] A01;
    public static final C08K A02;
    public static final C08K A03;
    public static final C08K A04;
    public static final C08K A05;
    public static final C08K A06;
    public static final C08K A07;
    public static final C08K A08;

    static {
        C08K c08k = new C08K("WARMUP_ISSUED", 0);
        A06 = c08k;
        C08K c08k2 = new C08K("WARMUP_STARTED", 1);
        A07 = c08k2;
        C08K c08k3 = new C08K("WARMUP_COMPLETED", 2);
        A05 = c08k3;
        C08K c08k4 = new C08K("WARMUP_SWITCHED", 3);
        A08 = c08k4;
        C08K c08k5 = new C08K("PREFETCH_ISSUED", 4);
        A03 = c08k5;
        C08K c08k6 = new C08K("PREFETCH_STARTED", 5);
        A04 = c08k6;
        C08K c08k7 = new C08K("PREFETCH_COMPLETED", 6);
        A02 = c08k7;
        C08K[] c08kArr = {c08k, c08k2, c08k3, c08k4, c08k5, c08k6, c08k7};
        A01 = c08kArr;
        A00 = C12770hQ.A00(c08kArr);
    }

    public C08K(String str, int i) {
    }

    public static C08K valueOf(String str) {
        return (C08K) Enum.valueOf(C08K.class, str);
    }

    public static C08K[] values() {
        return (C08K[]) A01.clone();
    }
}
