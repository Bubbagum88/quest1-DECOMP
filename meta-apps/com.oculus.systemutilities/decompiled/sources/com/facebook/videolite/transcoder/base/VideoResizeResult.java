package com.facebook.videolite.transcoder.base;

import com.facebook.infer.annotation.Nullsafe;
import java.io.File;
import java.util.Arrays;
import javax.annotation.Nullable;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class VideoResizeResult {
    public final double frameDropPercent;
    public final long framePts;
    public final boolean mIsLastSegment;
    public final int mOutputIndex;
    public final TrackType mTrackType;

    @Nullable
    public final MediaDemuxerStats mediaDemuxerStats;
    public final MediaResizeStatus mediaResizeStatus = new MediaResizeStatus();
    public final long originalFileSize;
    public final File outputFile;
    public final long outputFileSize;
    public final long sourceBitRate;
    public final int sourceFrameRate;
    public final int sourceHeight;
    public final int sourceWidth;
    public final long targetBitRate;
    public final int targetFrameRate;
    public final int targetHeight;
    public final int targetRotationDegreesClockwise;
    public final int targetWidth;
    public final long videoTime;

    public VideoResizeResult(JSONObject jSONObject) throws JSONException {
        this.outputFile = new File(jSONObject.getString("outputFilePath"));
        this.originalFileSize = Long.parseLong(jSONObject.getString("originalFileSize"));
        this.outputFileSize = Long.parseLong(jSONObject.getString("outputFileSize"));
        this.sourceWidth = Integer.parseInt(jSONObject.getString("sourceWidth"));
        this.sourceHeight = Integer.parseInt(jSONObject.getString("sourceHeight"));
        this.sourceBitRate = Long.parseLong(jSONObject.getString("sourceBitRate"));
        this.sourceFrameRate = Integer.parseInt(jSONObject.getString("sourceFrameRate"));
        this.targetWidth = Integer.parseInt(jSONObject.getString("targetWidth"));
        this.targetHeight = Integer.parseInt(jSONObject.getString("targetHeight"));
        this.targetBitRate = Long.parseLong(jSONObject.getString("targetBitRate"));
        this.targetFrameRate = Integer.parseInt(jSONObject.getString("targetFrameRate"));
        this.targetRotationDegreesClockwise = Integer.parseInt(jSONObject.getString("targetRotationDegreesClockwise"));
        this.videoTime = Long.parseLong(jSONObject.getString("videoTime"));
        this.frameDropPercent = Double.parseDouble(jSONObject.getString("frameDropPercent"));
        this.mIsLastSegment = Boolean.parseBoolean(jSONObject.getString("mIsLastSegment"));
        this.mTrackType = TrackType.getTrackType(Integer.parseInt(jSONObject.getString("mTrackType")));
        this.mediaDemuxerStats = jSONObject.has("mediaDemuxerStats") ? new MediaDemuxerStats(jSONObject.getJSONObject("mediaDemuxerStats")) : null;
        this.mOutputIndex = Integer.parseInt(jSONObject.getString("outputIndex"));
        this.framePts = Long.parseLong(jSONObject.getString("framePts"));
    }

    public final boolean equals(@Nullable Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj != null && getClass() == obj.getClass()) {
            VideoResizeResult videoResizeResult = (VideoResizeResult) obj;
            if (this.originalFileSize == videoResizeResult.originalFileSize && this.outputFileSize == videoResizeResult.outputFileSize && this.sourceWidth == videoResizeResult.sourceWidth && this.sourceHeight == videoResizeResult.sourceHeight && this.sourceBitRate == videoResizeResult.sourceBitRate && this.sourceFrameRate == videoResizeResult.sourceFrameRate && this.targetWidth == videoResizeResult.targetWidth && this.targetHeight == videoResizeResult.targetHeight && this.targetBitRate == videoResizeResult.targetBitRate && this.targetFrameRate == videoResizeResult.targetFrameRate && this.targetRotationDegreesClockwise == videoResizeResult.targetRotationDegreesClockwise && this.videoTime == videoResizeResult.videoTime && Double.compare(videoResizeResult.frameDropPercent, this.frameDropPercent) == 0 && this.mIsLastSegment == videoResizeResult.mIsLastSegment && this.mTrackType.mValue == videoResizeResult.mTrackType.mValue && equals(this.outputFile, videoResizeResult.outputFile) && equals(this.mediaResizeStatus, videoResizeResult.mediaResizeStatus) && equals(this.mediaDemuxerStats, videoResizeResult.mediaDemuxerStats) && this.framePts == videoResizeResult.framePts) {
                return true;
            }
        }
        return false;
    }

    public final int hashCode() {
        return Arrays.hashCode(new Object[]{this.outputFile, Long.valueOf(this.originalFileSize), Long.valueOf(this.outputFileSize), Integer.valueOf(this.sourceWidth), Integer.valueOf(this.sourceHeight), Long.valueOf(this.sourceBitRate), Integer.valueOf(this.sourceFrameRate), Integer.valueOf(this.targetWidth), Integer.valueOf(this.targetHeight), Long.valueOf(this.targetBitRate), Integer.valueOf(this.targetFrameRate), Integer.valueOf(this.targetRotationDegreesClockwise), Long.valueOf(this.videoTime), Double.valueOf(this.frameDropPercent), Boolean.valueOf(this.mIsLastSegment), Integer.valueOf(this.mTrackType.mValue), this.mediaResizeStatus, this.mediaDemuxerStats, Long.valueOf(this.framePts)});
    }

    private static boolean equals(@Nullable Object obj, @Nullable Object obj2) {
        if (obj == null && obj2 == null) {
            return true;
        }
        if (obj == null || obj2 == null) {
            return false;
        }
        return obj.equals(obj2);
    }

    public final String toString() {
        return "VideoResizeResult{outputFile=" + this.outputFile + ", originalFileSize=" + this.originalFileSize + ", outputFileSize=" + this.outputFileSize + ", sourceWidth=" + this.sourceWidth + ", sourceHeight=" + this.sourceHeight + ", sourceBitRate=" + this.sourceBitRate + ", sourceFrameRate=" + this.sourceFrameRate + ", targetWidth=" + this.targetWidth + ", targetHeight=" + this.targetHeight + ", targetRotationDegreesClockwise=" + this.targetRotationDegreesClockwise + ", targetBitRate=" + this.targetBitRate + ", targetFrameRate=" + this.targetFrameRate + ", videoTime=" + this.videoTime + ", frameDropPercent=" + this.frameDropPercent + ", mediaResizeStatus=" + this.mediaResizeStatus + ", mIsLastSegment=" + this.mIsLastSegment + ", mTrackType=" + this.mTrackType + ", mediaDemuxerStats=" + this.mediaDemuxerStats + ", mOutputIndex=" + this.mOutputIndex + ", framePts=" + this.framePts + '}';
    }
}
