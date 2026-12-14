package com.facebook.optic.camera2;

import android.annotation.TargetApi;
import com.facebook.optic.features.Capabilities;
import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;

@TargetApi(InbandTelemetryBweEstimate.PRIME)
/* loaded from: classes.dex */
public final class CameraExtensionCapabilities extends Capabilities {

    @Retention(RetentionPolicy.SOURCE)
    public @interface SizeType {
    }
}
