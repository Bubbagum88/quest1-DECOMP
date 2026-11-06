package X;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* renamed from: X.0BQ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0BQ {
    public static final /* synthetic */ InterfaceC06680Rs A00;
    public static final /* synthetic */ C0BQ[] A01;
    public static final C0BQ A02;
    public static final C0BQ A03;
    public static final C0BQ A04;

    static {
        C0BQ c0bq = new C0BQ("DEFAULT", 0);
        A02 = c0bq;
        C0BQ c0bq2 = new C0BQ("PREFETCH", 1);
        A03 = c0bq2;
        C0BQ c0bq3 = new C0BQ("TIME_TO_LIVE", 2);
        A04 = c0bq3;
        C0BQ[] c0bqArr = {c0bq, c0bq2, c0bq3};
        A01 = c0bqArr;
        A00 = C12770hQ.A00(c0bqArr);
    }

    public C0BQ(String str, int i) {
    }

    public static C0BQ valueOf(String str) {
        return (C0BQ) Enum.valueOf(C0BQ.class, str);
    }

    public static C0BQ[] values() {
        return (C0BQ[]) A01.clone();
    }
}
