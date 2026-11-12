package X;

import com.facebook.traffic.knob.InbandTelemetryBweEstimate;

/* renamed from: X.16t, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C232816t {
    public final long A00;
    public final long A01;
    public final long A02;

    public C232816t(long j, long j2, long j3) {
        this.A02 = j;
        this.A01 = j2;
        this.A00 = j3;
    }

    public final String toString() {
        StringBuilder sbA0o = AnonymousClass000.A0o("{single=(");
        sbA0o.append(this.A02);
        sbA0o.append(InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1);
        sbA0o.append(this.A01);
        sbA0o.append("), batch=(");
        sbA0o.append(0L);
        sbA0o.append(InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1);
        sbA0o.append(this.A00);
        return AnonymousClass000.A0i(")}", sbA0o);
    }
}
