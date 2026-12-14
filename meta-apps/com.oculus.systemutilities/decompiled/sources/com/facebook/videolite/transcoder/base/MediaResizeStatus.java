package com.facebook.videolite.transcoder.base;

import com.facebook.infer.annotation.Nullsafe;
import java.util.Arrays;
import javax.annotation.Nullable;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class MediaResizeStatus {
    public boolean isPassThroughTranscoderUsed;

    @Nullable
    public String videoTranscodeInnerException;

    @Nullable
    public String videoTranscodeInnerExceptionCallStack;

    @Nullable
    public String videoTranscodeInnerExceptionCause;
    public boolean isAudioTrackPresent = false;
    public boolean isInitComplete = false;
    public boolean codecMuxerAudioTrackIndexIsSet = false;
    public boolean codecMuxerVideoTrackIndexIsSet = false;
    public boolean gotAudioDataBuffer = false;
    public boolean gotVideoDataBuffer = false;
    public boolean isAudioVideoTrackReset = false;
    public boolean isMuxerStarted = false;
    public long startTimeUs = -1;
    public long endTimeUs = -1;
    public long adjustedEndTimeUs = -1;
    public long syncStartTimeUs = -1;
    public long firstVideoSampleTimeUs = -1;
    public long lastVideoSampleTimeUs = -1;
    public long firstAudioSampleTimeUs = -1;
    public long lastAudioSampleTimeUs = -1;
    public long numVideoSamplesMuxed = -1;
    public long numAudioSamplesMuxed = -1;
    public long numAudioSamplesErrored = -1;
    public long lastVideoSampleMuxedUs = -1;
    public long lastAudioSampleMuxedUs = -1;
    public long numVideoSamplesErrored = -1;
    public boolean isEncoderCompleted = false;
    public long bytesInTranscodeFile = -1;

    @Nullable
    public String encoderName = null;

    @Nullable
    public String decoderName = null;

    @Nullable
    public String profileName = null;
    public int targetBitRate = 0;
    public boolean isNonIncrementalTimestamp = false;
    public long timestampDifference = 0;
    public boolean isMediaCompositionInput = false;
    public long framePtsUs = -1;
    public long numOfRetriesToSucceedEncoder = 0;

    public final String toString() {
        JSONObject jSONObject = new JSONObject();
        try {
            jSONObject.put("isAudioTrackPresent", this.isAudioTrackPresent);
            jSONObject.put("isInitComplete", this.isInitComplete);
            jSONObject.put("codecMuxerAudioTrackIndexIsSet", this.codecMuxerAudioTrackIndexIsSet);
            jSONObject.put("codecMuxerVideoTrackIndexIsSet", this.codecMuxerVideoTrackIndexIsSet);
            jSONObject.put("gotAudioDataBuffer", this.gotAudioDataBuffer);
            jSONObject.put("gotVideoDataBuffer", this.gotVideoDataBuffer);
            jSONObject.put("isAudioVideoTrackReset", this.isAudioVideoTrackReset);
            jSONObject.put("startTimeUs", this.startTimeUs);
            jSONObject.put("endTimeUs", this.endTimeUs);
            jSONObject.put("adjustedEndTimeUs", this.adjustedEndTimeUs);
            jSONObject.put("syncStartTimeUs", this.syncStartTimeUs);
            jSONObject.put("firstVideoSampleTimeUs", this.firstVideoSampleTimeUs);
            jSONObject.put("lastVideoSampleTimeUs", this.lastVideoSampleTimeUs);
            jSONObject.put("firstAudioSampleTimeUs", this.firstAudioSampleTimeUs);
            jSONObject.put("lastAudioSampleTimeUs", this.lastAudioSampleTimeUs);
            jSONObject.put("numVideoSamplesMuxed", this.numVideoSamplesMuxed);
            jSONObject.put("numAudioSamplesMuxed", this.numAudioSamplesMuxed);
            jSONObject.put("numAudioSamplesErrored", this.numAudioSamplesErrored);
            jSONObject.put("lastVideoSampleMuxedUs", this.lastVideoSampleMuxedUs);
            jSONObject.put("lastAudioSampleMuxedUs", this.lastAudioSampleMuxedUs);
            jSONObject.put("numVideoSamplesErrored", this.numVideoSamplesErrored);
            jSONObject.put("isEncoderCompleted", this.isEncoderCompleted);
            jSONObject.put("bytesInTranscodeFile", this.bytesInTranscodeFile);
            jSONObject.putOpt("encoderName", this.encoderName);
            jSONObject.putOpt("decoderName", this.decoderName);
            jSONObject.putOpt("profileName", this.profileName);
            jSONObject.put("targetBitRate", this.targetBitRate);
            jSONObject.put("isNonIncrementalTimestamp", this.isNonIncrementalTimestamp);
            jSONObject.put("timestampDifference", this.timestampDifference);
            jSONObject.putOpt("videoTranscodeInnerException", this.videoTranscodeInnerException);
            jSONObject.putOpt("videoTranscodeInnerExceptionCause", this.videoTranscodeInnerExceptionCause);
            jSONObject.putOpt("videoTranscodeInnerExceptionCallStack", this.videoTranscodeInnerExceptionCallStack);
            jSONObject.put("isPassThroughTranscoderUsed", this.isPassThroughTranscoderUsed);
            jSONObject.put("isMediaCompositionInput", this.isMediaCompositionInput);
            jSONObject.put("framePtsUs", this.framePtsUs);
            jSONObject.put("numOfRetriesToSucceedEncoder", this.numOfRetriesToSucceedEncoder);
        } catch (JSONException unused) {
        }
        return jSONObject.toString();
    }

    public final boolean equals(@Nullable Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj != null && getClass() == obj.getClass()) {
            MediaResizeStatus mediaResizeStatus = (MediaResizeStatus) obj;
            if (this.isAudioTrackPresent == mediaResizeStatus.isAudioTrackPresent && this.isInitComplete == mediaResizeStatus.isInitComplete && this.codecMuxerAudioTrackIndexIsSet == mediaResizeStatus.codecMuxerAudioTrackIndexIsSet && this.codecMuxerVideoTrackIndexIsSet == mediaResizeStatus.codecMuxerVideoTrackIndexIsSet && this.gotAudioDataBuffer == mediaResizeStatus.gotAudioDataBuffer && this.gotVideoDataBuffer == mediaResizeStatus.gotVideoDataBuffer && this.isAudioVideoTrackReset == mediaResizeStatus.isAudioVideoTrackReset && this.isMediaCompositionInput == mediaResizeStatus.isMediaCompositionInput && this.isMuxerStarted == mediaResizeStatus.isMuxerStarted && this.startTimeUs == mediaResizeStatus.startTimeUs && this.endTimeUs == mediaResizeStatus.endTimeUs && this.adjustedEndTimeUs == mediaResizeStatus.adjustedEndTimeUs && this.syncStartTimeUs == mediaResizeStatus.syncStartTimeUs && this.firstVideoSampleTimeUs == mediaResizeStatus.firstVideoSampleTimeUs && this.lastVideoSampleTimeUs == mediaResizeStatus.lastVideoSampleTimeUs && this.firstAudioSampleTimeUs == mediaResizeStatus.firstAudioSampleTimeUs && this.lastAudioSampleTimeUs == mediaResizeStatus.lastAudioSampleTimeUs && this.numVideoSamplesMuxed == mediaResizeStatus.numVideoSamplesMuxed && this.numAudioSamplesMuxed == mediaResizeStatus.numAudioSamplesMuxed && this.numAudioSamplesErrored == mediaResizeStatus.numAudioSamplesErrored && this.lastVideoSampleMuxedUs == mediaResizeStatus.lastVideoSampleMuxedUs && this.numVideoSamplesErrored == mediaResizeStatus.numVideoSamplesErrored && this.isEncoderCompleted == mediaResizeStatus.isEncoderCompleted && this.bytesInTranscodeFile == mediaResizeStatus.bytesInTranscodeFile && this.targetBitRate == mediaResizeStatus.targetBitRate && this.isNonIncrementalTimestamp == mediaResizeStatus.isNonIncrementalTimestamp && this.timestampDifference == mediaResizeStatus.timestampDifference && this.isPassThroughTranscoderUsed == mediaResizeStatus.isPassThroughTranscoderUsed && equals(this.encoderName, mediaResizeStatus.encoderName) && equals(this.decoderName, mediaResizeStatus.decoderName) && equals(this.profileName, mediaResizeStatus.profileName) && equals(this.videoTranscodeInnerException, mediaResizeStatus.videoTranscodeInnerException) && equals(this.videoTranscodeInnerExceptionCause, mediaResizeStatus.videoTranscodeInnerExceptionCause) && equals(this.videoTranscodeInnerExceptionCallStack, mediaResizeStatus.videoTranscodeInnerExceptionCallStack) && this.framePtsUs == mediaResizeStatus.framePtsUs && this.numOfRetriesToSucceedEncoder == mediaResizeStatus.numOfRetriesToSucceedEncoder) {
                return true;
            }
        }
        return false;
    }

    public final int hashCode() {
        return Arrays.hashCode(new Object[]{Boolean.valueOf(this.isAudioTrackPresent), Boolean.valueOf(this.isInitComplete), Boolean.valueOf(this.codecMuxerAudioTrackIndexIsSet), Boolean.valueOf(this.codecMuxerVideoTrackIndexIsSet), Boolean.valueOf(this.gotAudioDataBuffer), Boolean.valueOf(this.gotVideoDataBuffer), Boolean.valueOf(this.isAudioVideoTrackReset), Boolean.valueOf(this.isMediaCompositionInput), Boolean.valueOf(this.isMuxerStarted), Long.valueOf(this.startTimeUs), Long.valueOf(this.endTimeUs), Long.valueOf(this.adjustedEndTimeUs), Long.valueOf(this.syncStartTimeUs), Long.valueOf(this.firstVideoSampleTimeUs), Long.valueOf(this.lastVideoSampleTimeUs), Long.valueOf(this.firstAudioSampleTimeUs), Long.valueOf(this.lastAudioSampleTimeUs), Long.valueOf(this.numVideoSamplesMuxed), Long.valueOf(this.numAudioSamplesMuxed), Long.valueOf(this.numAudioSamplesErrored), Long.valueOf(this.lastVideoSampleMuxedUs), Long.valueOf(this.numVideoSamplesErrored), Boolean.valueOf(this.isEncoderCompleted), Long.valueOf(this.bytesInTranscodeFile), this.encoderName, this.decoderName, this.profileName, Integer.valueOf(this.targetBitRate), Boolean.valueOf(this.isNonIncrementalTimestamp), Long.valueOf(this.timestampDifference), this.videoTranscodeInnerException, this.videoTranscodeInnerExceptionCause, this.videoTranscodeInnerExceptionCallStack, Boolean.valueOf(this.isPassThroughTranscoderUsed), Long.valueOf(this.framePtsUs), Long.valueOf(this.numOfRetriesToSucceedEncoder)});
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
}
