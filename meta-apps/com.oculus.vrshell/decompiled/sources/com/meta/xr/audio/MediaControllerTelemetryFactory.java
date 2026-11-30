package com.meta.xr.audio;

import android.media.session.MediaController;
import com.oculus.os.UnifiedTelemetryLogger;

/* loaded from: classes.dex */
public class MediaControllerTelemetryFactory {
    final UnifiedTelemetryLogger mUnifiedTelemetryLogger;

    public MediaControllerTelemetryFactory(UnifiedTelemetryLogger unifiedTelemetryLogger) {
        this.mUnifiedTelemetryLogger = unifiedTelemetryLogger;
    }

    MediaControllerTelemetry createMediaControllerTelemetry(MediaController mediaController) {
        return new MediaControllerTelemetry(this.mUnifiedTelemetryLogger, mediaController);
    }
}
