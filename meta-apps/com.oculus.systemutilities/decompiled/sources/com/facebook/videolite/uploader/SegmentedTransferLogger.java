package com.facebook.videolite.uploader;

import com.facebook.fbuploader.EventLogger;
import com.facebook.fbuploader.UploadFailureException;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.videolite.logger.LoggingUtil;
import java.util.HashMap;
import java.util.Map;
import javax.annotation.Nullable;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class SegmentedTransferLogger {
    private final EventLogger mLogger;
    private final Map<String, String> mParametersMap = new HashMap();
    private Map<Segment, Long> mSegmentStartTimes;

    public SegmentedTransferLogger(Map<String, String> map, EventLogger eventLogger) {
        if (map != null) {
            this.mParametersMap.putAll(map);
        }
        this.mLogger = eventLogger;
        this.mSegmentStartTimes = new HashMap();
    }

    public final synchronized void logTransferStart(Segment segment, @Nullable JSONObject jSONObject) {
        this.mSegmentStartTimes.put(segment, Long.valueOf(this.mLogger.now()));
        logEvent("media_upload_chunk_transfer_start", -1L, segment, null, jSONObject);
    }

    public final synchronized void logTransferFinish$2d058a5e(Segment segment, @Nullable JSONObject jSONObject) {
        logEvent("media_upload_chunk_transfer_success", LoggingUtil.getElapsedTime(this.mLogger, getSegmentStartTime(segment)), segment, null, jSONObject);
    }

    public final synchronized void logTransferFail(Segment segment, Exception exc) {
        JSONObject jSONObject;
        long segmentStartTime = getSegmentStartTime(segment);
        JSONObject jSONObject2 = null;
        if (exc instanceof UploadFailureException) {
            UploadFailureException uploadFailureException = (UploadFailureException) exc;
            try {
                JSONObject jSONObject3 = new JSONObject();
                try {
                    jSONObject3.put("transfered_bytes", Long.toString(uploadFailureException.mBytesTransferred));
                    jSONObject = jSONObject3;
                } catch (JSONException unused) {
                    jSONObject2 = jSONObject3;
                }
            } catch (JSONException unused2) {
            }
            logEvent("media_upload_chunk_transfer_failure", LoggingUtil.getElapsedTime(this.mLogger, segmentStartTime), segment, exc, jSONObject);
        }
        jSONObject = jSONObject2;
        logEvent("media_upload_chunk_transfer_failure", LoggingUtil.getElapsedTime(this.mLogger, segmentStartTime), segment, exc, jSONObject);
    }

    private void logEvent(String str, long j, Segment segment, @Nullable Exception exc, @Nullable JSONObject jSONObject) {
        HashMap hashMap = new HashMap();
        hashMap.putAll(this.mParametersMap);
        appendSegmentInfo(segment, hashMap);
        if (jSONObject != null) {
            hashMap.put("debug", jSONObject.toString());
        }
        LoggingUtil.logEvent(this.mLogger, str, hashMap, exc, j);
    }

    private long getSegmentStartTime(Segment segment) {
        Long l = this.mSegmentStartTimes.get(segment);
        if (l != null) {
            return l.longValue();
        }
        return 0L;
    }

    private static void appendSegmentInfo(Segment segment, Map<String, String> map) {
        map.put("segment_type", segment.mSegmentType.name().toLowerCase());
        map.put("segment_id", Integer.toString(segment.mSegmentId));
        if (segment.mFileSize != -1) {
            map.put("chunk_size", Long.toString(segment.mFileSize));
        } else if (segment.mEstimatedFileSize != -1) {
            map.put("estimated_chunk_size", Long.toString(segment.mEstimatedFileSize));
        }
    }
}
