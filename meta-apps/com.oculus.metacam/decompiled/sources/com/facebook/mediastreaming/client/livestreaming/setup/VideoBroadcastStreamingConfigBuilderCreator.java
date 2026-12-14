package com.facebook.mediastreaming.client.livestreaming.setup;

import com.facebook.mediastreaming.client.livestreaming.config.LiveStreamingConfig;
import com.facebook.mediastreaming.opt.encoder.audio.AudioEncoderProfile;
import com.facebook.mediastreaming.opt.encoder.video.encoding.VideoEncoderProfile;
import com.facebook.video.common.livestreaming.protocol.VideoBroadcastAudioStreamingConfig;
import com.facebook.video.common.livestreaming.protocol.VideoBroadcastInitResponse;
import com.facebook.video.common.livestreaming.protocol.VideoBroadcastVideoStreamingConfig;
import java.util.Map;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;

@Metadata
/* loaded from: classes.dex */
public class VideoBroadcastStreamingConfigBuilderCreator {

    @NotNull
    public static final Companion Companion = new Companion();
    public final boolean isAudioOnly;
    public final boolean useRtmpPublishUrl;

    @Metadata
    public static final class Companion {
    }

    public VideoBroadcastStreamingConfigBuilderCreator(boolean z, boolean z2) {
        this.isAudioOnly = z;
        this.useRtmpPublishUrl = z2;
    }

    @NotNull
    public LiveStreamingConfig.Builder apply(@NotNull VideoBroadcastInitResponse videoBroadcastInitResponse, int i) {
        Map<String, Double> map;
        String str;
        Intrinsics.$WrCheckParameter_V1_4(videoBroadcastInitResponse, 0);
        LiveStreamingConfig.Builder builder = new LiveStreamingConfig.Builder(Long.parseLong(videoBroadcastInitResponse.broadcastId));
        boolean z = this.isAudioOnly;
        VideoBroadcastVideoStreamingConfig videoBroadcastVideoStreamingConfig = z ? videoBroadcastInitResponse.audioOnlyVideoStreamingConfig : videoBroadcastInitResponse.videoStreamingConfig;
        if (videoBroadcastVideoStreamingConfig != null) {
            VideoEncoderProfile fromString = VideoEncoderProfile.Companion.fromString(videoBroadcastVideoStreamingConfig.videoProfile);
            builder.setVideoWidth(videoBroadcastVideoStreamingConfig.width);
            builder.setVideoHeight(videoBroadcastVideoStreamingConfig.height);
            builder.setVideoBitrate(videoBroadcastVideoStreamingConfig.bitRate);
            builder.setVideoFps(videoBroadcastVideoStreamingConfig.frameRate);
            builder.setVideoEncoderProfile(fromString.toInt());
        }
        builder.setVideoKeyframeInterval(2.0f);
        VideoBroadcastAudioStreamingConfig videoBroadcastAudioStreamingConfig = videoBroadcastInitResponse.audioStreamingConfig;
        if (videoBroadcastAudioStreamingConfig != null) {
            AudioEncoderProfile fromInt = AudioEncoderProfile.Companion.fromInt(videoBroadcastAudioStreamingConfig.profile);
            builder.setAudioBitRate(z ? videoBroadcastInitResponse.audioOnlyFormatBitRate : videoBroadcastAudioStreamingConfig.bitRate);
            builder.setAudioSampleRate(videoBroadcastAudioStreamingConfig.sampleRate);
            builder.setAudioChannels(videoBroadcastAudioStreamingConfig.channels);
            builder.setAudioEncoderProfile(fromInt.toInt());
        }
        applyLiveTraceConfig(videoBroadcastInitResponse, builder);
        boolean z2 = this.useRtmpPublishUrl;
        if (!z2 && (str = videoBroadcastInitResponse.fbLivePublishUrl) != null) {
            builder.setPublishURL(str);
        } else if (z2) {
            builder.setPublishURL(videoBroadcastInitResponse.rtmpPublishUrl);
        }
        String str2 = videoBroadcastInitResponse.fbLiveQuicPublishUrl;
        if (str2 != null) {
            builder.setPublishQuicURL(str2);
        }
        String str3 = videoBroadcastInitResponse.fbLiveFallbackPublishUrl;
        if (str3 != null) {
            builder.setPublishFallbackURL(str3);
        }
        String str4 = videoBroadcastInitResponse.fbLiveTransportHeaderBase64;
        if (str4 != null) {
            builder.setConnectionToken(str4);
        }
        builder.setVideoAllowBFrames(videoBroadcastInitResponse.allowBFrame);
        Integer num = videoBroadcastInitResponse.streamNetworkSendCheckTimeoutMs;
        if (num != null) {
            builder.setSendCheckTimeoutMsec(num.intValue());
        }
        Integer num2 = videoBroadcastInitResponse.streamNetworkQueueCapacityInBytes;
        if (num2 != null) {
            builder.setQueueCapacityInBytes(num2.intValue());
        }
        Integer num3 = videoBroadcastInitResponse.streamNetworkQueueVideoCapacityInSeconds;
        if (num3 != null) {
            builder.setQueueVideoCapacityInSeconds(num3.intValue());
        }
        Integer num4 = videoBroadcastInitResponse.streamNetworkQueuePercentageOfCapacityToDrop;
        if (num4 != null) {
            builder.setPercentageOfCapacityToDrop(num4.intValue());
        }
        Integer num5 = videoBroadcastInitResponse.streamNetworkConnectionRetryCount;
        if (num5 != null) {
            builder.setConnectionRetryCount(num5.intValue());
        }
        Integer num6 = videoBroadcastInitResponse.streamNetworkConnectionRetryDelayInSeconds;
        if (num6 != null) {
            builder.setConnectionRetryDelayInSeconds(num6.intValue());
        }
        Integer num7 = videoBroadcastInitResponse.streamNetworkMeasurementsIntervalInMs;
        if (num7 != null) {
            builder.setMeasurementsIntervalInMs(num7.intValue());
        }
        Boolean bool = videoBroadcastInitResponse.streamNetworkShouldProbeRttWithPings;
        if (bool != null) {
            builder.setShouldProbeRTTWithPings(bool.booleanValue());
        }
        Boolean bool2 = videoBroadcastInitResponse.streamNetworkUseSslFactory;
        if (bool2 != null) {
            builder.setUseSSLFactory(bool2.booleanValue());
        }
        Integer num8 = videoBroadcastInitResponse.streamNetworkSpeedTestPayloadSizeInBytes;
        if (num8 != null) {
            builder.setSpeedTestPayloadSize(num8.intValue());
        }
        Integer num9 = videoBroadcastInitResponse.streamNetworkSpeedTestPayloadChunkSizeInBytes;
        if (num9 != null) {
            builder.setSpeedTestPayloadChunkSize(num9.intValue());
        }
        Double d = videoBroadcastInitResponse.speedTestMinimumBandwidthThreshold;
        if (d != null) {
            builder.setSpeedTestMinimumBandwidthThreshold(d.doubleValue());
        }
        Boolean bool3 = videoBroadcastInitResponse.use1RTTConnectionSetup;
        if (bool3 != null) {
            builder.setUse1RTTConnectionSetup(bool3.booleanValue());
        }
        Boolean bool4 = videoBroadcastInitResponse.latencySensitive;
        if (bool4 != null) {
            builder.setLatencySensitive(bool4.booleanValue());
        }
        if (i >= 0 && (map = videoBroadcastInitResponse.initialBitratePrediction) != null) {
            map.put("google_android_bwe_kbps", Double.valueOf(i));
        }
        Map<String, Double> map2 = videoBroadcastInitResponse.initialBitratePrediction;
        if (map2 != null && (!map2.isEmpty())) {
            builder.setInitialBitratePredictions(map2);
        }
        return builder;
    }

    private final void applyLiveTraceConfig(VideoBroadcastInitResponse videoBroadcastInitResponse, LiveStreamingConfig.Builder builder) {
        if (0 != 0) {
            throw new NullPointerException("enabled");
        }
    }
}
