package X;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* renamed from: X.031, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass031 implements AnonymousClass032 {
    public static final /* synthetic */ InterfaceC06680Rs A00;
    public static final /* synthetic */ AnonymousClass031[] A01;
    public static final AnonymousClass031 A02;
    public static final AnonymousClass031 A03;
    public static final AnonymousClass031 A04;
    public static final AnonymousClass031 A05;

    static {
        AnonymousClass031 anonymousClass031 = new AnonymousClass031("DEFAULT", 0);
        A02 = anonymousClass031;
        AnonymousClass031 anonymousClass0312 = new AnonymousClass031("FALLBACK_DISABLED", 1);
        A04 = anonymousClass0312;
        AnonymousClass031 anonymousClass0313 = new AnonymousClass031("MAIN_THREAD", 2);
        A05 = anonymousClass0313;
        AnonymousClass031 anonymousClass0314 = new AnonymousClass031("DISK_CACHE_TIMEOUT", 3);
        A03 = anonymousClass0314;
        AnonymousClass031[] anonymousClass031Arr = {anonymousClass031, anonymousClass0312, anonymousClass0313, anonymousClass0314, new AnonymousClass031("VARIATION", 4)};
        A01 = anonymousClass031Arr;
        A00 = C12770hQ.A00(anonymousClass031Arr);
    }

    public AnonymousClass031(String str, int i) {
    }

    public static AnonymousClass031 valueOf(String str) {
        return (AnonymousClass031) Enum.valueOf(AnonymousClass031.class, str);
    }

    public static AnonymousClass031[] values() {
        return (AnonymousClass031[]) A01.clone();
    }

    @Override // java.lang.Enum
    public final String toString() {
        return AbstractC10410d4.A0G("SmartFetchStrategy: ", name());
    }
}
