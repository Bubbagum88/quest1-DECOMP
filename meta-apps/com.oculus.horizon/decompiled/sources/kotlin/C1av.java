package kotlin;

/* renamed from: X.1av, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1av implements Runnable {
    public static final String __redex_internal_original_name = "MinimalGraphQLService$2";
    public final /* synthetic */ C1ay A00;
    public final /* synthetic */ C0Mi A01;
    public final /* synthetic */ Integer A02;
    public final /* synthetic */ Object A03;
    public final /* synthetic */ Throwable A04;

    public C1av(C1ay c1ay, C0Mi c0Mi, Integer num, Object obj, Throwable th) {
        this.A00 = c1ay;
        this.A04 = th;
        this.A01 = c0Mi;
        this.A03 = obj;
        this.A02 = num;
    }

    @Override // java.lang.Runnable
    public final void run() {
        Throwable th = this.A04;
        if (th != null) {
            this.A01.A5R(th);
        } else {
            this.A01.A5w(new C1U2(this.A03));
        }
    }
}
