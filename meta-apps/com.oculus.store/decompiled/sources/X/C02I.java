package X;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* renamed from: X.02I, reason: invalid class name */
/* loaded from: classes.dex */
public final class C02I {
    public static final /* synthetic */ InterfaceC06680Rs A00;
    public static final /* synthetic */ C02I[] A01;
    public static final C02I A02;
    public static final C02I A03;

    static {
        C02I c02i = new C02I("PREALLOCATE", 0);
        A02 = c02i;
        C02I c02i2 = new C02I("RENDERER", 1);
        A03 = c02i2;
        C02I[] c02iArr = {c02i, c02i2};
        A01 = c02iArr;
        A00 = C12770hQ.A00(c02iArr);
    }

    public C02I(String str, int i) {
    }

    public static C02I valueOf(String str) {
        return (C02I) Enum.valueOf(C02I.class, str);
    }

    public static C02I[] values() {
        return (C02I[]) A01.clone();
    }
}
