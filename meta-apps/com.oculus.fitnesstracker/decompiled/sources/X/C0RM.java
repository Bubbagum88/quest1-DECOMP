package X;

import com.facebook.profilo.core.ProvidersRegistry;
import com.facebook.profilo.core.TraceEvents;

/* renamed from: X.0RM, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0RM extends AbstractC02260Kn {
    public C0LX A00;
    public final int A01;
    public final String A02;
    public volatile int A03;

    public C0RM(String str) {
        super(null);
        this.A01 = ProvidersRegistry.A00.A02(str);
        this.A02 = str;
    }

    @Override // X.AbstractC02260Kn
    public final boolean A07() {
        return true;
    }

    @Override // X.AbstractC02260Kn
    public final void disable() {
    }

    @Override // X.AbstractC02260Kn
    public final void enable() {
    }

    @Override // X.AbstractC02260Kn
    public final int getSupportedProviders() {
        return this.A01;
    }

    @Override // X.AbstractC02260Kn
    public final int getTracingProviders() {
        return this.A01 & TraceEvents.sProviders;
    }
}
