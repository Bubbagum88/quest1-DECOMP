package com.facebook.onecamera.modules.recording.video;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.onecamera.corecomponents.mobileconfig.MobileConfigComponent;
import com.facebook.onecamera.modules.recording.common.AudioVideoConfig;
import com.facebook.onecamera.modules.recording.common.RecordingTrackConfig;
import com.facebook.onecamera.modules.recording.common.RecordingTrackType;
import com.facebook.onecamera.modules.videoencoding.config.VideoEncoderConfig;
import java.util.Arrays;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class VideoRecordingTrackConfig implements RecordingTrackConfig {
    public int mDeviceOutputType;
    public int mOrientationHint;
    public boolean mRecordWithoutEffects;
    public VideoEncoderConfig mVideoEncoderConfig;
    public final VideoEncoderConfig.Builder mVideoEncoderConfigBuilder;

    public VideoRecordingTrackConfig(int i, int i2, int i3, AudioVideoConfig audioVideoConfig, int i4, MobileConfigComponent mobileConfigComponent) {
        Integer num;
        VideoEncoderConfig.Builder newBuilder = VideoEncoderConfig.newBuilder();
        this.mVideoEncoderConfigBuilder = newBuilder;
        this.mVideoEncoderConfig = VideoEncoderConfig.newBuilder().build();
        if (audioVideoConfig != null) {
            Integer num2 = audioVideoConfig.deviceOutputType;
            if (num2 != null) {
                this.mDeviceOutputType = num2.intValue();
            } else {
                this.mDeviceOutputType = 1;
            }
            Boolean bool = audioVideoConfig.recordWithoutEffects;
            if (bool != null) {
                this.mRecordWithoutEffects = bool.booleanValue();
            } else {
                this.mRecordWithoutEffects = false;
            }
        } else {
            this.mDeviceOutputType = 1;
            this.mRecordWithoutEffects = false;
        }
        String contextualConfigStringValue = mobileConfigComponent.getContextualConfigStringValue(1003);
        if (contextualConfigStringValue != null && !contextualConfigStringValue.isEmpty()) {
            newBuilder.mProfile = contextualConfigStringValue;
        }
        if (audioVideoConfig != null && (num = audioVideoConfig.customVideoFrameRate) != null) {
            newBuilder.mFrameRate = num.intValue();
        } else if (-1 != -1) {
            newBuilder.setFrameRate(-1);
        }
        newBuilder.mBitRate = Integer.valueOf(i);
        newBuilder.mWidth = i2;
        newBuilder.mHeight = i3;
        newBuilder.mIFrameIntervalS = i4;
        this.mVideoEncoderConfig = newBuilder.build();
    }

    public boolean equals(@Nullable Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj == null || getClass() != obj.getClass()) {
            return false;
        }
        VideoRecordingTrackConfig videoRecordingTrackConfig = (VideoRecordingTrackConfig) obj;
        return this.mOrientationHint == videoRecordingTrackConfig.mOrientationHint && this.mRecordWithoutEffects == videoRecordingTrackConfig.mRecordWithoutEffects && this.mVideoEncoderConfig.equals(videoRecordingTrackConfig.mVideoEncoderConfig) && this.mDeviceOutputType == videoRecordingTrackConfig.mDeviceOutputType;
    }

    @Override // com.facebook.onecamera.modules.recording.common.RecordingTrackConfig
    public RecordingTrackType getType() {
        return RecordingTrackType.VIDEO;
    }

    public int hashCode() {
        return Arrays.hashCode(new Object[]{this.mVideoEncoderConfig, Integer.valueOf(this.mOrientationHint), Boolean.valueOf(this.mRecordWithoutEffects), Integer.valueOf(this.mDeviceOutputType)});
    }
}
