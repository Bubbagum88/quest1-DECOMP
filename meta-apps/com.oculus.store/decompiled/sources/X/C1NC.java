package X;

import java.io.IOException;

/* renamed from: X.1NC, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1NC extends AbstractRunnableC16470oi {
    public static final String __redex_internal_original_name = "Http2Connection$ReaderRunnable";
    public final C1MP A00;
    public final /* synthetic */ C1MO A01;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C1NC(C1MO c1mo, C1MP c1mp) {
        super("OkHttp %s", c1mo.A0C);
        this.A01 = c1mo;
        this.A00 = c1mp;
    }

    @Override // X.AbstractRunnableC16470oi
    public final void A00() throws IOException {
        C1MP c1mp;
        C1NN c1nn = C1NN.INTERNAL_ERROR;
        try {
            try {
                c1mp = this.A00;
            } catch (IOException e) {
                C1NN c1nn2 = C1NN.PROTOCOL_ERROR;
                this.A01.A06(e, c1nn2, c1nn2);
                c1mp = this.A00;
            }
            if (!c1mp.A02(this, true)) {
                C16420oc.A01("Required SETTINGS preface not received", new Object[0]);
                throw C008403u.createAndThrow();
            }
            while (c1mp.A02(this, false)) {
            }
            this.A01.A06(null, C1NN.NO_ERROR, C1NN.CANCEL);
            AbstractC25731Ku.A0B(c1mp);
        } catch (Throwable th) {
            this.A01.A06(null, c1nn, c1nn);
            AbstractC25731Ku.A0B(this.A00);
            throw th;
        }
    }
}
