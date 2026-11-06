package X;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* renamed from: X.03L, reason: invalid class name */
/* loaded from: classes.dex */
public final class C03L {
    public static final /* synthetic */ InterfaceC06680Rs A00;
    public static final /* synthetic */ C03L[] A01;
    public static final C03L A02;
    public final int value;

    static {
        C03L c03l = new C03L("Asynchronous", 0, 0);
        A02 = c03l;
        C03L[] c03lArr = {c03l, new C03L("unstable_Immediate", 1, 1)};
        A01 = c03lArr;
        A00 = new C12770hQ(c03lArr);
    }

    public C03L(String str, int i, int i2) {
        this.value = i2;
    }

    public static C03L valueOf(String str) {
        return (C03L) Enum.valueOf(C03L.class, str);
    }

    public static C03L[] values() {
        return (C03L[]) A01.clone();
    }
}
