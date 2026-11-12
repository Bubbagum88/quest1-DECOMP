package X;

/* renamed from: X.0Ev, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class RunnableC03490Ev implements Runnable {
    public static final String __redex_internal_original_name = "PlayerListener$shouldProcessErrorRunnable";
    public final C002200u A00;
    public final C000900h A01;
    public final AnonymousClass005 A02;
    public final String A03;
    public final /* synthetic */ C0F8 A04;

    /* JADX WARN: Multi-variable type inference failed */
    public RunnableC03490Ev(C0F8 c0f8, AnonymousClass005 anonymousClass005, C000900h c000900h, C002200u c002200u, String str) {
        this.A04 = c0f8;
        this.A02 = c002200u;
        this.A01 = c000900h;
        this.A00 = anonymousClass005;
        this.A03 = str;
    }

    @Override // java.lang.Runnable
    public final void run() {
        C0F8 c0f8 = this.A04;
        AnonymousClass005 anonymousClass005 = this.A02;
        C0F8.A0A(c0f8, this.A00, this.A01, anonymousClass005, this.A03);
    }
}
