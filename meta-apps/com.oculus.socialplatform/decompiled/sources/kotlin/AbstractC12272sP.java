package kotlin;

import com.facebook.common.util.TriState;
import com.facebook.imagepipeline.datasource.AbstractProducerToDataSourceAdapter;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.concurrent.ThreadSafe;

/* JADX WARN: Unexpected interfaces in signature: [com.facebook.imagepipeline.producers.Consumer<T>] */
@ThreadSafe
@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2sP, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC12272sP<T> {
    public boolean A00 = false;

    public final synchronized void A03() {
        AbstractC12272sP abstractC12272sP;
        if (!this.A00) {
            this.A00 = true;
            try {
                if (this instanceof C13142uQ) {
                    AbstractC13132uP<K, T>.Multiplexer.ForwardingConsumer forwardingConsumer = (C13142uQ) this;
                    try {
                        C47B.A00();
                        C13122uO c13122uO = forwardingConsumer.A00;
                        synchronized (c13122uO) {
                            if (c13122uO.A03 == forwardingConsumer) {
                                c13122uO.A03 = null;
                                c13122uO.A02 = null;
                                C13122uO.A05(c13122uO.A04);
                                c13122uO.A04 = null;
                                C13122uO.A04(TriState.UNSET, c13122uO);
                            }
                        }
                        C47B.A00();
                    } catch (Throwable th) {
                        C47B.A00();
                        throw th;
                    }
                } else if (this instanceof AbstractC12982tw) {
                    AbstractC12982tw abstractC12982tw = (AbstractC12982tw) this;
                    if (abstractC12982tw instanceof C2uY) {
                        C2uY c2uY = (C2uY) abstractC12982tw;
                        ((AbstractC12982tw) c2uY).A00.A03();
                        C2uY.A00(c2uY);
                    } else {
                        if (abstractC12982tw instanceof AbstractC12732tK) {
                            AbstractC12732tK abstractC12732tK = (AbstractC12732tK) abstractC12982tw;
                            AbstractC12732tK.A01(abstractC12732tK, true);
                            abstractC12272sP = ((AbstractC12982tw) abstractC12732tK).A00;
                        } else {
                            abstractC12272sP = abstractC12982tw.A00;
                        }
                        abstractC12272sP.A03();
                    }
                } else {
                    AbstractProducerToDataSourceAdapter<T> abstractProducerToDataSourceAdapter = ((C2u5) this).A00;
                    synchronized (abstractProducerToDataSourceAdapter) {
                        try {
                            C0No.A04(abstractProducerToDataSourceAdapter.A05);
                        } finally {
                        }
                    }
                }
            } catch (Exception e) {
                A00(e);
            }
        }
    }

    public final synchronized void A04(float f) {
        if (!this.A00) {
            try {
                A07(f);
            } catch (Exception e) {
                A00(e);
            }
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:48:0x007e, code lost:
    
        if (kotlin.C13062uI.A00(r1, r3.A02, r4, r2) == false) goto L40;
     */
    /* JADX WARN: Multi-variable type inference failed */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final synchronized void A06(java.lang.Throwable r8) {
        /*
            Method dump skipped, instructions count: 221
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.AbstractC12272sP.A06(java.lang.Throwable):void");
    }

    public abstract void A07(float f);

    /* JADX WARN: Code restructure failed: missing block: B:133:0x017c, code lost:
    
        if (r7.canResize(r12, r6, r2.A06) != false) goto L94;
     */
    /* JADX WARN: Code restructure failed: missing block: B:244:0x02f0, code lost:
    
        if (r12.A0A != null) goto L187;
     */
    /* JADX WARN: Multi-variable type inference failed */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final synchronized void A05(@javax.annotation.Nullable T r19, int r20) {
        /*
            Method dump skipped, instructions count: 1543
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.AbstractC12272sP.A05(java.lang.Object, int):void");
    }

    private final void A00(Exception exc) {
        Class<?> cls = getClass();
        C0Nz c0Nz = C0Ny.A00;
        if (c0Nz.isLoggable(6)) {
            c0Nz.wtf(cls.getSimpleName(), "unhandled exception", exc);
        }
    }
}
