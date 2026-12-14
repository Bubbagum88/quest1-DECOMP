package X;

import com.facebook.profilo.ipc.TraceContext;

/* renamed from: X.0RT, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0RT extends AbstractC02260Kn {
    public void A08(TraceContext traceContext, C0RR c0rr) {
    }

    @Override // X.AbstractC02260Kn
    public final void disable() {
    }

    @Override // X.AbstractC02260Kn
    public final void enable() {
    }

    @Override // X.AbstractC02260Kn
    public final int getSupportedProviders() {
        return -1;
    }

    @Override // X.AbstractC02260Kn
    public final int getTracingProviders() {
        return 0;
    }

    public abstract void logOnTraceEnd(TraceContext traceContext, C0RR c0rr);

    @Override // X.AbstractC02260Kn
    public final void onTraceEnded(TraceContext traceContext, C0RR c0rr) {
        if (traceContext.A00 != 2) {
            logOnTraceEnd(traceContext, c0rr);
        }
    }

    public C0RT(String str) {
        super(str);
    }

    @Override // X.AbstractC02260Kn
    public final void onTraceStarted(TraceContext traceContext, C0RR c0rr) {
        A08(traceContext, c0rr);
    }

    public C0RT() {
        super(null);
    }
}
