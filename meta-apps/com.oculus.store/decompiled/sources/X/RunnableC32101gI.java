package X;

/* renamed from: X.1gI, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class RunnableC32101gI implements Runnable {
    public static final String __redex_internal_original_name = "LimitedDispatcher$Worker";
    public Runnable A00;
    public final /* synthetic */ C32111gJ A01;

    /* JADX WARN: Multi-variable type inference failed */
    public RunnableC32101gI(Runnable runnable, Runnable runnable2) {
        this.A01 = runnable2;
        this.A00 = runnable;
    }

    @Override // java.lang.Runnable
    public final void run() {
        int i = 0;
        while (true) {
            try {
                this.A00.run();
            } catch (Throwable th) {
                AbstractC17020pv.A00(th, C31781fj.A00);
            }
            C32111gJ c32111gJ = this.A01;
            Runnable runnableA00 = C32111gJ.A00(c32111gJ);
            if (runnableA00 == null) {
                return;
            }
            try {
                this.A00 = runnableA00;
                i++;
                if (i >= 16) {
                    AbstractC32091gH abstractC32091gH = c32111gJ.A01;
                    if (AbstractC32001g6.A02(c32111gJ, abstractC32091gH)) {
                        AbstractC32001g6.A01(this, c32111gJ, abstractC32091gH);
                        return;
                    }
                }
            } catch (Throwable th2) {
                C32111gJ c32111gJ2 = this.A01;
                synchronized (c32111gJ2.A00) {
                    C32111gJ.A06.decrementAndGet(c32111gJ2);
                    throw th2;
                }
            }
        }
    }
}
