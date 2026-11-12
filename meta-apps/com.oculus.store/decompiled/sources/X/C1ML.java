package X;

import java.io.IOException;
import java.util.concurrent.atomic.AtomicInteger;

/* renamed from: X.1ML, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1ML extends AbstractRunnableC16470oi {
    public static final String __redex_internal_original_name = "RealCall$AsyncCall";
    public final C1OE A00;
    public volatile AtomicInteger A01;
    public final /* synthetic */ C1M4 A02;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C1ML(C1OE c1oe, C1M4 c1m4) {
        super("OkHttp %s", c1m4.A03.A03.A0B());
        this.A02 = c1m4;
        this.A01 = new AtomicInteger(0);
        this.A00 = c1oe;
    }

    @Override // X.AbstractRunnableC16470oi
    public final void A00() {
        C1M4 c1m4 = this.A02;
        c1m4.A00.A0E.A08();
        boolean z = false;
        try {
            try {
            } catch (IOException e) {
                this.A00.AEV(e, c1m4);
            } catch (Throwable th) {
                th = th;
            }
            try {
                this.A00.AGo(c1m4, c1m4.A02());
            } catch (IOException e2) {
                C25791Lb.A00.A03(AbstractC10410d4.A0G("Callback failure for ", AbstractC10410d4.A0V(c1m4.A00.A06() ? "canceled " : "", c1m4.A04 ? "web socket" : "call", " to ", c1m4.A03.A03.A0B())), e2, 4);
            } catch (Throwable th2) {
                th = th2;
                z = true;
                c1m4.A00.A04();
                if (!z) {
                    StringBuilder sb = new StringBuilder("canceled due to ");
                    sb.append(th);
                    IOException iOException = new IOException(sb.toString());
                    Throwable.class.getDeclaredMethod("addSuppressed", Throwable.class).invoke(iOException, th);
                    this.A00.AEV(iOException, c1m4);
                }
                throw th;
            }
            C1M6 c1m6 = c1m4.A02.A0L;
            this.A01.decrementAndGet();
            C1M6.A00(this, c1m6.A04, c1m6);
        } catch (Throwable th3) {
            C1M6 c1m62 = c1m4.A02.A0L;
            this.A01.decrementAndGet();
            C1M6.A00(this, c1m62.A04, c1m62);
            throw th3;
        }
    }
}
