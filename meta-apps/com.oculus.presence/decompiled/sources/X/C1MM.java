package X;

/* renamed from: X.1MM, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1MM implements Runnable {
    public static final String __redex_internal_original_name = "MinimalGraphQLService$2";
    public final /* synthetic */ C1MY A00;
    public final /* synthetic */ InterfaceC001200u A01;
    public final /* synthetic */ Integer A02;
    public final /* synthetic */ Object A03;
    public final /* synthetic */ Throwable A04;

    public C1MM(C1MY c1my, InterfaceC001200u interfaceC001200u, Integer num, Object obj, Throwable th) {
        this.A00 = c1my;
        this.A04 = th;
        this.A01 = interfaceC001200u;
        this.A03 = obj;
        this.A02 = num;
    }

    @Override // java.lang.Runnable
    public final void run() {
        Throwable th = this.A04;
        if (th != null) {
            this.A01.A46(th);
        } else {
            this.A01.A4g(new C1MN(this.A03));
        }
    }
}
