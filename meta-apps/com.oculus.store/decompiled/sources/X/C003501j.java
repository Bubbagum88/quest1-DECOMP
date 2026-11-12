package X;

/* renamed from: X.01j, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C003501j implements AnonymousClass010 {
    @Override // X.AnonymousClass010
    public final float A8P(C003101f c003101f, float f, int i) {
        C12060fs.A0P(c003101f, 2);
        int i2 = c003101f.desiredBuffer;
        int i3 = i - i2;
        if (!AnonymousClass002.A1R(Math.abs(i3), c003101f.desiredBufferAcceptableErrorMs)) {
            if (i3 >= c003101f.adjustSpeedTopThresholdMs || i2 - i >= c003101f.adjustSpeedBottomThresholdMs) {
                return i > i2 ? ((float) c003101f.streamLatencyMaxSpeedDelta) + 1.0f : 1.0f - ((float) c003101f.streamLatencyMinSpeedDelta);
            }
            if (!c003101f.simpleSpeedControllerStopAtDesiredBuffer || ((f <= 1.0f || i > i2) && (f >= 1.0f || i < i2))) {
                return f;
            }
        }
        return 1.0f;
    }
}
