package com.facebook.video.heroplayer.tigon;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import com.facebook.video.heroplayer.tigon.common.TigonVideoServiceHelper;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class TigonVideoServiceHelperImpl implements TigonVideoServiceHelper {
    @Override // com.facebook.video.heroplayer.tigon.common.TigonVideoServiceHelper
    public final String getDebugStringForFallbackWarning() {
        return "dummy";
    }

    @Override // com.facebook.video.heroplayer.tigon.common.TigonVideoServiceHelper
    public final InbandTelemetryBweEstimate getInbandTelemetryBweEstimate$5a380a09() {
        return new InbandTelemetryBweEstimate.Builder().build();
    }
}
