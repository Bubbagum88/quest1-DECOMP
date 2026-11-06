package kotlin;

/* renamed from: X.1Eh, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1Eh implements Runnable {
    public static final String __redex_internal_original_name = "MinimalGraphQLService$2";
    public final /* synthetic */ C1Eg A00;
    public final /* synthetic */ InterfaceC03910iL A01;
    public final /* synthetic */ Integer A02;
    public final /* synthetic */ Object A03;
    public final /* synthetic */ Throwable A04;

    public C1Eh(C1Eg c1Eg, InterfaceC03910iL interfaceC03910iL, Integer num, Object obj, Throwable th) {
        this.A00 = c1Eg;
        this.A04 = th;
        this.A01 = interfaceC03910iL;
        this.A03 = obj;
        this.A02 = num;
    }

    @Override // java.lang.Runnable
    public final void run() {
        Throwable th = this.A04;
        if (th != null) {
            this.A01.A4c(th);
        } else {
            this.A01.A4w(new C1Cy(this.A03));
        }
    }
}
