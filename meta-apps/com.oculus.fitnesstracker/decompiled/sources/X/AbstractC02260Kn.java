package X;

import com.facebook.profilo.core.TraceEvents;
import com.facebook.profilo.ipc.TraceContext;
import com.facebook.profilo.logger.MultiBufferLogger;

/* renamed from: X.0Kn, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC02260Kn {
    public TraceContext A00;
    public String A01;
    public boolean A02;
    public int A03;
    public MultiBufferLogger A04;
    public volatile boolean A05;

    public boolean A07() {
        return false;
    }

    public abstract void disable();

    public abstract void enable();

    public abstract int getSupportedProviders();

    public abstract int getTracingProviders();

    public void onTraceEnded(TraceContext traceContext, C0RR c0rr) {
    }

    public void onTraceStarted(TraceContext traceContext, C0RR c0rr) {
    }

    public final MultiBufferLogger A03() {
        if (!this.A05) {
            synchronized (this) {
                if (!this.A05) {
                    this.A04 = new MultiBufferLogger();
                    this.A05 = true;
                }
            }
        }
        return this.A04;
    }

    public final void A04() {
        if (this.A02) {
            return;
        }
        synchronized (this) {
            if (!this.A02) {
                MultiBufferLogger A03 = A03();
                try {
                    int writeStandardEntry = A03.writeStandardEntry(6, 21, 0L, 0, 0, 0, 0L);
                    String str = this.A01;
                    A03.writeBytesEntry(0, 83, writeStandardEntry, AnonymousClass000.A0P(str, AnonymousClass000.A0g("ensureSoLibLoaded: ")));
                    C05600dP.A02(str);
                    this.A02 = true;
                    A03.writeStandardEntry(6, 22, 0L, 0, 0, 0, 0L);
                } catch (Throwable th) {
                    A03.writeStandardEntry(6, 22, 0L, 0, 0, 0, 0L);
                    throw th;
                }
            }
        }
    }

    public final void A05(TraceContext traceContext, C0RR c0rr) {
        if (this.A03 == 0 || (traceContext.A02 & getSupportedProviders()) == 0) {
            return;
        }
        A04();
        onTraceEnded(traceContext, c0rr);
        A02(traceContext);
        A03().removeBuffer(traceContext.A09);
    }

    public final void A06(TraceContext traceContext, C0RR c0rr) {
        if ((traceContext.A02 & getSupportedProviders()) != 0) {
            A03().addBuffer(traceContext.A09);
            A04();
            A02(traceContext);
            onTraceStarted(traceContext, c0rr);
        }
    }

    public AbstractC02260Kn(String str) {
        this.A01 = str;
        this.A02 = AnonymousClass000.A1U(str);
    }

    private void A02(TraceContext traceContext) {
        int supportedProviders = getSupportedProviders() & TraceEvents.sProviders;
        int i = this.A03;
        if (i != 0) {
            int i2 = TraceEvents.sProviders & i;
            i = this.A03;
            if (i2 == i) {
                return;
            }
        }
        if (i != 0) {
            disable();
            this.A00 = null;
        }
        if (supportedProviders != 0) {
            this.A00 = traceContext;
            enable();
        }
        this.A03 = supportedProviders;
    }

    public AbstractC02260Kn() {
        this(null);
    }
}
