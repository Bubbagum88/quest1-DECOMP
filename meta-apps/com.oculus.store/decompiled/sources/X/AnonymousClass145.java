package X;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* renamed from: X.145, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass145 {
    public static final /* synthetic */ InterfaceC06680Rs A00;
    public static final /* synthetic */ AnonymousClass145[] A01;
    public static final AnonymousClass145 A02;
    public static final AnonymousClass145 A03;
    public static final AnonymousClass145 A04;

    static {
        AnonymousClass145 anonymousClass145 = new AnonymousClass145("Invalid", 0);
        A02 = anonymousClass145;
        AnonymousClass145 anonymousClass1452 = new AnonymousClass145("Shutdown", 1);
        A04 = anonymousClass1452;
        AnonymousClass145 anonymousClass1453 = new AnonymousClass145("MaintenanceBoot", 2);
        A03 = anonymousClass1453;
        AnonymousClass145[] anonymousClass145Arr = {anonymousClass145, anonymousClass1452, anonymousClass1453};
        A01 = anonymousClass145Arr;
        A00 = C12770hQ.A00(anonymousClass145Arr);
    }

    public AnonymousClass145(String str, int i) {
    }

    public static AnonymousClass145 valueOf(String str) {
        return (AnonymousClass145) Enum.valueOf(AnonymousClass145.class, str);
    }

    public static AnonymousClass145[] values() {
        return (AnonymousClass145[]) A01.clone();
    }
}
