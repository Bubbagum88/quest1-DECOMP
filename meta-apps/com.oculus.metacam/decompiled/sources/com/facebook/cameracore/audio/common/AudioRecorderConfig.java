package com.facebook.cameracore.audio.common;

import com.facebook.infer.annotation.Nullsafe;
import java.util.Arrays;
import java.util.Locale;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class AudioRecorderConfig {
    public final int channelType;
    public final int encoding;
    public final int readBufferSizeInBytes;
    public final int sampleRateHz;

    public static class Builder {
        public int mSampleRateHz = 44100;
        public int mChannelType = 16;
        public int mEncoding = 2;
        public int mReadBufferSizeInBytes = 4096;

        public Builder setSampleRateHz(int i) {
            this.mSampleRateHz = i;
            return this;
        }
    }

    public AudioRecorderConfig(Builder builder) {
        this.sampleRateHz = builder.mSampleRateHz;
        this.channelType = builder.mChannelType;
        this.encoding = builder.mEncoding;
        this.readBufferSizeInBytes = builder.mReadBufferSizeInBytes;
    }

    public boolean equals(@Nullable Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj == null || getClass() != obj.getClass()) {
            return false;
        }
        AudioRecorderConfig audioRecorderConfig = (AudioRecorderConfig) obj;
        return this.sampleRateHz == audioRecorderConfig.sampleRateHz && this.channelType == audioRecorderConfig.channelType && this.encoding == audioRecorderConfig.encoding && this.readBufferSizeInBytes == audioRecorderConfig.readBufferSizeInBytes;
    }

    public int hashCode() {
        return Arrays.hashCode(new Object[]{Integer.valueOf(this.sampleRateHz), Integer.valueOf(this.channelType), Integer.valueOf(this.encoding), Integer.valueOf(this.readBufferSizeInBytes)});
    }

    public String toString() {
        String str;
        String str2;
        Locale locale = (Locale) null;
        Object[] objArr = new Object[4];
        objArr[0] = Integer.valueOf(this.sampleRateHz);
        int i = this.channelType;
        if (i == 12) {
            str = "CHANNEL_IN_STEREO";
        } else if (i != 16) {
            str = "Wrong enum " + i;
        } else {
            str = "CHANNEL_IN_MONO";
        }
        objArr[1] = str;
        int i2 = this.encoding;
        if (i2 == 2) {
            str2 = "ENCODING_PCM_16BIT";
        } else if (i2 == 3) {
            str2 = "ENCODING_PCM_8BIT";
        } else if (i2 != 4) {
            str2 = "Wrong enum " + i2;
        } else {
            str2 = "ENCODING_PCM_FLOAT";
        }
        objArr[2] = str2;
        objArr[3] = Integer.valueOf(this.readBufferSizeInBytes);
        return String.format(locale, "AudioRecorderConfig{sampleRateHz=%d, channelType=%s, encoding=%s, readBufferSizeInBytes=%d}", objArr);
    }
}
