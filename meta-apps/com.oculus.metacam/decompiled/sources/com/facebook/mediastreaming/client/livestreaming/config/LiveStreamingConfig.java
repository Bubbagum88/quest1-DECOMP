package com.facebook.mediastreaming.client.livestreaming.config;

import com.facebook.jni.HybridClassBase;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.soloader.SoLoader;
import java.util.Map;

@DoNotStrip
/* loaded from: classes.dex */
public class LiveStreamingConfig extends HybridClassBase {

    @DoNotStrip
    public static class Builder extends HybridClassBase {
        private native void initHybrid(long j);

        private native void setBooleanParam(int i, boolean z);

        private native void setDoubleParam(int i, double d);

        private native void setEnumParam(int i, int i2);

        private native void setFloatParam(int i, float f);

        private native void setInitialBitratePredictionsInternal(Map<String, Double> map);

        private native void setIntParam(int i, int i2);

        private native void setLongParam(int i, long j);

        private native void setStringParam(int i, String str);

        public native LiveStreamingConfig build();

        static {
            SoLoader.loadLibrary("mediastreaming-config");
        }

        public Builder(long j) {
            initHybrid(j);
        }

        public Builder setABRMaxBitrate(int i) {
            setIntParam(51, i);
            return this;
        }

        public Builder setABRMaxBitrateOn4G(int i) {
            setIntParam(43, i);
            return this;
        }

        public Builder setABRMaxBitrateOnWifi(int i) {
            setIntParam(45, i);
            return this;
        }

        public Builder setAudioBitRate(int i) {
            setIntParam(38, i);
            return this;
        }

        public Builder setAudioChannels(int i) {
            setIntParam(53, i);
            return this;
        }

        public Builder setAudioEncoderProfile(int i) {
            setIntParam(17, i);
            return this;
        }

        public Builder setAudioSampleRate(int i) {
            setIntParam(7, i);
            return this;
        }

        public Builder setConnectionRetryCount(int i) {
            setIntParam(10, i);
            return this;
        }

        public Builder setConnectionRetryDelayInSeconds(int i) {
            setIntParam(14, i);
            return this;
        }

        public Builder setConnectionToken(String str) {
            setStringParam(8, str);
            return this;
        }

        public Builder setInitialBitratePredictions(Map<String, Double> map) {
            setInitialBitratePredictionsInternal(map);
            return this;
        }

        public Builder setLatencySensitive(boolean z) {
            setBooleanParam(31, z);
            return this;
        }

        public Builder setLiveTraceEnabled(boolean z) {
            setBooleanParam(11, z);
            return this;
        }

        public Builder setLiveTraceSampleIntervalInSeconds(int i) {
            setIntParam(52, i);
            return this;
        }

        public Builder setLiveTraceSamplingSource(int i) {
            setIntParam(0, i);
            return this;
        }

        public Builder setMeasurementsIntervalInMs(int i) {
            setIntParam(19, i);
            return this;
        }

        public Builder setPercentageOfCapacityToDrop(int i) {
            setIntParam(15, i);
            return this;
        }

        public Builder setPublishFallbackURL(String str) {
            setStringParam(12, str);
            return this;
        }

        public Builder setPublishQuicURL(String str) {
            setStringParam(3, str);
            return this;
        }

        public Builder setPublishURL(String str) {
            setStringParam(6, str);
            return this;
        }

        public Builder setQueueCapacityInBytes(int i) {
            setIntParam(35, i);
            return this;
        }

        public Builder setQueueVideoCapacityInSeconds(int i) {
            setIntParam(25, i);
            return this;
        }

        public Builder setSendCheckTimeoutMsec(int i) {
            setIntParam(39, i);
            return this;
        }

        public Builder setShouldProbeRTTWithPings(boolean z) {
            setBooleanParam(32, z);
            return this;
        }

        public Builder setSpeedTestMinimumBandwidthThreshold(double d) {
            setDoubleParam(1, d);
            return this;
        }

        public Builder setSpeedTestPayloadChunkSize(int i) {
            setIntParam(22, i);
            return this;
        }

        public Builder setSpeedTestPayloadSize(int i) {
            setIntParam(8, i);
            return this;
        }

        public Builder setUse1RTTConnectionSetup(boolean z) {
            setBooleanParam(34, z);
            return this;
        }

        public Builder setUseSSLFactory(boolean z) {
            setBooleanParam(26, z);
            return this;
        }

        public Builder setVideoAllowBFrames(boolean z) {
            setBooleanParam(19, z);
            return this;
        }

        public Builder setVideoBitrate(int i) {
            setIntParam(13, i);
            return this;
        }

        public Builder setVideoEncoderProfile(int i) {
            setEnumParam(0, i);
            return this;
        }

        public Builder setVideoFps(int i) {
            setIntParam(47, i);
            return this;
        }

        public Builder setVideoHeight(int i) {
            setIntParam(3, i);
            return this;
        }

        public Builder setVideoKeyframeInterval(float f) {
            setFloatParam(0, f);
            return this;
        }

        public Builder setVideoWidth(int i) {
            setIntParam(4, i);
            return this;
        }
    }

    static {
        SoLoader.loadLibrary("mediastreaming-config");
    }

    @DoNotStrip
    public LiveStreamingConfig() {
    }
}
