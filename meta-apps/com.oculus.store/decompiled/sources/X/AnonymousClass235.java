package X;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* renamed from: X.235, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass235 {
    public static final /* synthetic */ InterfaceC06680Rs A00;
    public static final /* synthetic */ AnonymousClass235[] A01;
    public static final AnonymousClass235 A02;
    public static final AnonymousClass235 A03;
    public static final AnonymousClass235 A04;
    public static final AnonymousClass235 A05;

    static {
        AnonymousClass235 anonymousClass235 = new AnonymousClass235("NONE", 0);
        A05 = anonymousClass235;
        AnonymousClass235 anonymousClass2352 = new AnonymousClass235("BOX_NONE", 1);
        A03 = anonymousClass2352;
        AnonymousClass235 anonymousClass2353 = new AnonymousClass235("BOX_ONLY", 2);
        A04 = anonymousClass2353;
        AnonymousClass235 anonymousClass2354 = new AnonymousClass235("AUTO", 3);
        A02 = anonymousClass2354;
        AnonymousClass235[] anonymousClass235Arr = {anonymousClass235, anonymousClass2352, anonymousClass2353, anonymousClass2354};
        A01 = anonymousClass235Arr;
        A00 = new C12770hQ(anonymousClass235Arr);
    }

    public AnonymousClass235(String str, int i) {
    }

    public static AnonymousClass235 valueOf(String str) {
        return (AnonymousClass235) Enum.valueOf(AnonymousClass235.class, str);
    }

    public static AnonymousClass235[] values() {
        return (AnonymousClass235[]) A01.clone();
    }
}
