package X;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* renamed from: X.03V, reason: invalid class name */
/* loaded from: classes.dex */
public final class C03V {
    public static final /* synthetic */ InterfaceC06680Rs A00;
    public static final /* synthetic */ C03V[] A01;
    public static final C03V A02;

    static {
        C03V c03v = new C03V("WiFi", 0);
        A02 = c03v;
        C03V[] c03vArr = {c03v, new C03V("Cell", 1)};
        A01 = c03vArr;
        A00 = C12770hQ.A00(c03vArr);
    }

    public C03V(String str, int i) {
    }

    public static C03V valueOf(String str) {
        return (C03V) Enum.valueOf(C03V.class, str);
    }

    public static C03V[] values() {
        return (C03V[]) A01.clone();
    }
}
