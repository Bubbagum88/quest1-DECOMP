package X;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* renamed from: X.03S, reason: invalid class name */
/* loaded from: classes.dex */
public final class C03S {
    public static final /* synthetic */ InterfaceC06680Rs A00;
    public static final /* synthetic */ C03S[] A01;
    public static final C03S A02;
    public static final C03S A03;
    public static final C03S A04;
    public static final C03S A05;

    static {
        C03S c03s = new C03S("NETWORK", 0);
        A02 = c03s;
        C03S c03s2 = new C03S("PREFETCH", 1);
        A04 = c03s2;
        C03S c03s3 = new C03S("PREFETCH_IN_FLIGHT", 2);
        A05 = c03s3;
        C03S c03s4 = new C03S("PLAYBACK_CACHE", 3);
        A03 = c03s4;
        C03S[] c03sArr = {c03s, c03s2, c03s3, c03s4};
        A01 = c03sArr;
        A00 = C12770hQ.A00(c03sArr);
    }

    public C03S(String str, int i) {
    }

    public static C03S valueOf(String str) {
        return (C03S) Enum.valueOf(C03S.class, str);
    }

    public static C03S[] values() {
        return (C03S[]) A01.clone();
    }
}
