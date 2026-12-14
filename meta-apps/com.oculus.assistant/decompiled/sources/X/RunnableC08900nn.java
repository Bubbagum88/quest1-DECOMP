package X;

/* renamed from: X.0nn, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class RunnableC08900nn implements Runnable {
    public static final String __redex_internal_original_name = "MinimalGraphQLService$2";
    public final /* synthetic */ C0nq A00;
    public final /* synthetic */ InterfaceC000600i A01;
    public final /* synthetic */ C08870nj A02;
    public final /* synthetic */ Object A03;
    public final /* synthetic */ Throwable A04;

    public RunnableC08900nn(C0nq c0nq, InterfaceC000600i interfaceC000600i, C08870nj c08870nj, Object obj, Throwable th) {
        this.A02 = c08870nj;
        this.A04 = th;
        this.A01 = interfaceC000600i;
        this.A03 = obj;
        this.A00 = c0nq;
    }

    @Override // java.lang.Runnable
    public final void run() {
        Throwable th = this.A04;
        if (th != null) {
            this.A01.A4T(th);
        } else {
            this.A01.A4u(new C0o9(this.A03));
        }
    }
}
