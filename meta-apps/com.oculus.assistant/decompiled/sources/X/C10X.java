package X;

import com.facebook.proxygen.RequestStats;
import com.facebook.proxygen.SamplePolicy;
import com.facebook.proxygen.TraceEventHandler;
import com.facebook.redex.IDxProviderShape3S0200000_1;

/* renamed from: X.10X, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C10X {
    public C10Y A00;
    public C10W A01;
    public C08J A02 = new IDxProviderShape3S0200000_1(this, 0, new SamplePolicy() { // from class: X.10a
        @Override // com.facebook.proxygen.SamplePolicy
        public final boolean isSampled() {
            return false;
        }
    });

    /* JADX WARN: Type inference failed for: r0v1, types: [X.10Y] */
    /* JADX WARN: Type inference failed for: r0v2, types: [X.10W] */
    public C10X() {
        final TraceEventHandler traceEventHandler = new TraceEventHandler() { // from class: X.10Z
            @Override // com.facebook.proxygen.TraceEventHandler
            public final void decorateStatistics(RequestStats requestStats, long j) {
            }
        };
        this.A00 = new Object() { // from class: X.10Y
        };
        this.A01 = new Object() { // from class: X.10W
        };
    }
}
