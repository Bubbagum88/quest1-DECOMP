package X;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* renamed from: X.038, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass038 {
    public static final /* synthetic */ InterfaceC06680Rs A00;
    public static final /* synthetic */ AnonymousClass038[] A01;
    public static final AnonymousClass038 A02;
    public static final AnonymousClass038 A03;

    static {
        AnonymousClass038 anonymousClass038 = new AnonymousClass038("SURFACEVIEW", 0);
        A02 = anonymousClass038;
        AnonymousClass038 anonymousClass0382 = new AnonymousClass038("TEXTUREVIEW", 1);
        A03 = anonymousClass0382;
        AnonymousClass038[] anonymousClass038Arr = {anonymousClass038, anonymousClass0382};
        A01 = anonymousClass038Arr;
        A00 = C12770hQ.A00(anonymousClass038Arr);
    }

    public AnonymousClass038(String str, int i) {
    }

    public static AnonymousClass038 valueOf(String str) {
        return (AnonymousClass038) Enum.valueOf(AnonymousClass038.class, str);
    }

    public static AnonymousClass038[] values() {
        return (AnonymousClass038[]) A01.clone();
    }
}
