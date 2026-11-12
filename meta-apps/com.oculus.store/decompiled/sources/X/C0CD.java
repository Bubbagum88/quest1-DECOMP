package X;

import com.facebook.traffic.knob.InbandTelemetryBweEstimate;

/* renamed from: X.0CD, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0CD implements InterfaceC02940Cr {
    public final InbandTelemetryBweEstimate A00;

    public C0CD(InbandTelemetryBweEstimate inbandTelemetryBweEstimate) {
        this.A00 = inbandTelemetryBweEstimate;
    }

    public static C0CD A00() {
        return new C0CD(new InbandTelemetryBweEstimate(new InbandTelemetryBweEstimate.Builder()));
    }

    @Override // X.InterfaceC02940Cr
    public final /* synthetic */ C02680Bq A67() {
        return null;
    }

    @Override // X.InterfaceC02940Cr
    public final long A70(String str, int i, long j) {
        return -1L;
    }

    @Override // X.InterfaceC02940Cr
    public final long A71(int i) {
        return -1L;
    }

    @Override // X.InterfaceC02940Cr
    public final long A72(String str, int i) {
        return -1L;
    }

    public final boolean equals(Object obj) {
        if (obj == null || !AnonymousClass003.A1I(this, obj)) {
            return false;
        }
        return this.A00.equals(((C0CD) obj).A00);
    }

    public final int hashCode() {
        return this.A00.hashCode();
    }
}
