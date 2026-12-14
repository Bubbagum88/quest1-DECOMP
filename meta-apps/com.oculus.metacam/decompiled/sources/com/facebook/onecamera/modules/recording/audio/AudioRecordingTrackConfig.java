package com.facebook.onecamera.modules.recording.audio;

import com.facebook.cameracore.audio.common.AudioRecorderConfig;
import com.facebook.cameracore.audio.common.AudioUtils;
import com.facebook.cameracore.audio.encoder.AudioEncoderConfig;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.onecamera.corecomponents.mobileconfig.MobileConfigComponent;
import com.facebook.onecamera.modules.recording.common.AudioVideoConfig;
import com.facebook.onecamera.modules.recording.common.RecordingTrackConfig;
import com.facebook.onecamera.modules.recording.common.RecordingTrackType;
import java.util.Arrays;
import java.util.HashMap;
import java.util.Map;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class AudioRecordingTrackConfig implements RecordingTrackConfig {
    public AudioEncoderConfig mAudioEncoderConfig;
    public AudioRecorderConfig mAudioRecorderConfig;

    public AudioRecordingTrackConfig(@Nullable AudioVideoConfig audioVideoConfig, @Nullable MobileConfigComponent mobileConfigComponent, @Nullable Integer num, @Nullable Integer num2, @Nullable Integer num3, @Nullable Integer num4, @Nullable Integer num5) {
        Integer num6;
        AudioRecorderConfig.Builder builder = new AudioRecorderConfig.Builder();
        if (audioVideoConfig != null && (num6 = audioVideoConfig.audioSampleRateHz) != null) {
            builder.mSampleRateHz = num6.intValue();
        } else if (num != null) {
            builder.setSampleRateHz(num.intValue());
        }
        if (num2 != null) {
            builder.mEncoding = num2.intValue();
        }
        if (num3 != null) {
            builder.mChannelType = AudioUtils.getChannelType(num3.intValue());
        }
        if (num5 != null) {
            builder.mReadBufferSizeInBytes = num5.intValue();
        }
        AudioRecorderConfig audioRecorderConfig = new AudioRecorderConfig(builder);
        this.mAudioRecorderConfig = audioRecorderConfig;
        AudioEncoderConfig.Builder builder2 = new AudioEncoderConfig.Builder();
        builder2.mBufferSize = audioRecorderConfig.readBufferSizeInBytes;
        builder2.mSampleRate = audioRecorderConfig.sampleRateHz;
        builder2.mPcmEncoding = audioRecorderConfig.encoding;
        builder2.mChannelCount = Integer.bitCount(audioRecorderConfig.channelType);
        if (mobileConfigComponent != null) {
            builder2.mEndOfStreamDequeueOutputBufferTimeoutUs = (int) mobileConfigComponent.getFeatureIntValue(4);
            builder2.mMaxTryAgainLaterRetries = (int) mobileConfigComponent.getFeatureIntValue(5);
        }
        if (num4 != null) {
            builder2.mDequeueInputBufferTimeoutMs = num4.intValue();
        }
        this.mAudioEncoderConfig = new AudioEncoderConfig(builder2);
    }

    public boolean equals(@Nullable Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj == null || getClass() != obj.getClass()) {
            return false;
        }
        AudioRecordingTrackConfig audioRecordingTrackConfig = (AudioRecordingTrackConfig) obj;
        return this.mAudioRecorderConfig.equals(audioRecordingTrackConfig.mAudioRecorderConfig) && this.mAudioEncoderConfig.equals(audioRecordingTrackConfig.mAudioEncoderConfig);
    }

    @Override // com.facebook.onecamera.modules.recording.common.RecordingTrackConfig
    public RecordingTrackType getType() {
        return RecordingTrackType.AUDIO;
    }

    public int hashCode() {
        return Arrays.hashCode(new Object[]{this.mAudioRecorderConfig, this.mAudioEncoderConfig});
    }

    public Map<String, String> toKeyValue() {
        AudioEncoderConfig audioEncoderConfig = this.mAudioEncoderConfig;
        HashMap hashMap = new HashMap();
        hashMap.put("AudioEncoderConfig.bitRate", String.valueOf(audioEncoderConfig.bitRate));
        hashMap.put("AudioEncoderConfig.sampleRate", String.valueOf(audioEncoderConfig.sampleRate));
        hashMap.put("AudioEncoderConfig.channelCount", String.valueOf(audioEncoderConfig.channelCount));
        hashMap.put("AudioEncoderConfig.bufferSize", String.valueOf(audioEncoderConfig.bufferSize));
        hashMap.put("AudioEncoderConfig.pcmEncoding", String.valueOf(audioEncoderConfig.pcmEncoding));
        hashMap.put("AudioEncoderConfig.dequeueInputBufferTimeoutMs", String.valueOf(audioEncoderConfig.dequeueInputBufferTimeoutMs));
        hashMap.put("AudioEncoderConfig.endOfStreamDequeueOutputBufferTimeoutUs", String.valueOf(audioEncoderConfig.endOfStreamDequeueOutputBufferTimeoutUs));
        hashMap.put("AudioEncoderConfig.maxTryAgainLaterRetries", String.valueOf(audioEncoderConfig.maxTryAgainLaterRetries));
        AudioRecorderConfig audioRecorderConfig = this.mAudioRecorderConfig;
        HashMap hashMap2 = new HashMap();
        hashMap2.put("AudioRecorderConfig.channelType", String.valueOf(audioRecorderConfig.channelType));
        hashMap2.put("AudioRecorderConfig.encoding", String.valueOf(audioRecorderConfig.encoding));
        hashMap2.put("AudioRecorderConfig.sampleRateHz", String.valueOf(audioRecorderConfig.sampleRateHz));
        hashMap2.put("AudioRecorderConfig.readBufferSizeInBytes", String.valueOf(audioRecorderConfig.readBufferSizeInBytes));
        HashMap hashMap3 = new HashMap(hashMap.size() + hashMap2.size());
        hashMap3.putAll(hashMap2);
        hashMap3.putAll(hashMap);
        return hashMap3;
    }
}
