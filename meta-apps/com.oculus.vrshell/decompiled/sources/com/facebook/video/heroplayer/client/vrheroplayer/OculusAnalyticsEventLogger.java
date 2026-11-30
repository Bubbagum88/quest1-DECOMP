package com.facebook.video.heroplayer.client.vrheroplayer;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.video.heroplayer.analytics.AppAnalyticsEventLogger;
import com.oculus.qplclient.QplClient;
import com.oculus.video.analytics.FalcoEventLogger;
import com.oculus.video.analytics.VideoPlayerAnalyticsContextProvider;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
final class OculusAnalyticsEventLogger implements AppAnalyticsEventLogger {
    private final FalcoEventLogger mFalcoEventLogger;
    private final long mSessionId;
    private final VideoPlayerAnalyticsContextProvider mVideoPlayerAnalyticsContextProvider;
    private final int markerId = 68229102;

    public OculusAnalyticsEventLogger(long j, VideoPlayerAnalyticsContextProvider videoPlayerAnalyticsContextProvider, FalcoEventLogger falcoEventLogger) {
        this.mSessionId = j;
        this.mVideoPlayerAnalyticsContextProvider = videoPlayerAnalyticsContextProvider;
        this.mFalcoEventLogger = falcoEventLogger;
    }

    /* JADX WARN: Removed duplicated region for block: B:18:0x0035  */
    @Override // com.facebook.video.heroplayer.analytics.AppAnalyticsEventLogger
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void logEvent(java.lang.String r9, java.util.Map<java.lang.String, java.lang.Object> r10) {
        /*
            Method dump skipped, instructions count: 1292
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.video.heroplayer.client.vrheroplayer.OculusAnalyticsEventLogger.logEvent(java.lang.String, java.util.Map):void");
    }

    private void markerAnnotateWithMap(int i, Map<String, String> map) {
        for (Map.Entry<String, String> entry : map.entrySet()) {
            QplClient.getInstance().markerAnnotation(68229102, entry.getKey(), entry.getValue());
        }
    }
}
