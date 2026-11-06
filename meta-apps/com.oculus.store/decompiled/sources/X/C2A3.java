package X;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* renamed from: X.2A3, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2A3 {
    public static final /* synthetic */ InterfaceC06680Rs A00;
    public static final /* synthetic */ C2A3[] A01;
    public static final C2A3 A02;
    public static final C2A3 A03;
    public static final C2A3 A04;
    public static final C2A3 A05;

    static {
        C2A3 c2a3 = new C2A3("DEFAULT", 0);
        A02 = c2a3;
        C2A3 c2a32 = new C2A3("RELOAD", 1);
        A05 = c2a32;
        C2A3 c2a33 = new C2A3("FORCE_CACHE", 2);
        A03 = c2a33;
        C2A3 c2a34 = new C2A3("ONLY_IF_CACHED", 3);
        A04 = c2a34;
        C2A3[] c2a3Arr = {c2a3, c2a32, c2a33, c2a34};
        A01 = c2a3Arr;
        A00 = new C12770hQ(c2a3Arr);
    }

    public C2A3(String str, int i) {
    }

    public static C2A3 valueOf(String str) {
        return (C2A3) Enum.valueOf(C2A3.class, str);
    }

    public static C2A3[] values() {
        return (C2A3[]) A01.clone();
    }
}
