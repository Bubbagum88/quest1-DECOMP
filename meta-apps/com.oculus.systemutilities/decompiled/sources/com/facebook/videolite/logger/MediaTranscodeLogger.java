package com.facebook.videolite.logger;

import com.facebook.fbuploader.EventLogger;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.videolite.transcoder.base.MediaTranscodeParams;
import java.util.HashMap;
import java.util.Map;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class MediaTranscodeLogger {
    public EventLogger mLogger;
    public long mStartedTime = 0;
    private Map<String, String> mParametersMap = new HashMap();

    public MediaTranscodeLogger(Map<String, String> map, @Nullable MediaTranscodeParams mediaTranscodeParams, EventLogger eventLogger) {
        if (map != null) {
            this.mParametersMap.putAll(map);
        }
        if (!this.mParametersMap.containsKey("media_type")) {
            this.mParametersMap.put("media_type", "video");
        }
        if (mediaTranscodeParams != null) {
            Map<String, String> map2 = this.mParametersMap;
            HashMap hashMap = new HashMap();
            if (mediaTranscodeParams.targetWidth != 0) {
                hashMap.put("target_width", Long.toString(mediaTranscodeParams.targetWidth));
            }
            if (mediaTranscodeParams.targetHeight != 0) {
                hashMap.put("target_height", Long.toString(mediaTranscodeParams.targetHeight));
            }
            if (mediaTranscodeParams.getBitRate() != 0) {
                hashMap.put("target_bit_rate", Long.toString(mediaTranscodeParams.getBitRate()));
            }
            hashMap.put("target_rotation_angle", Long.toString(mediaTranscodeParams.outputVideoRotationDegreesClockwise));
            map2.putAll(hashMap);
        }
        this.mLogger = eventLogger;
    }

    public final Map<String, String> getContextParams() {
        return new HashMap(this.mParametersMap);
    }

    public void logEvent(String str, long j) {
        logEvent(str, -1L, null);
    }

    private void logEvent(String str, long j, @Nullable Exception exc) {
        LoggingUtil.logEvent(this.mLogger, str, this.mParametersMap, null, j);
    }
}
