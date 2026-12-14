package com.facebook.video.common.livestreaming.protocol;

import com.facebook.common.json.AutoGenJsonDeserializer;
import com.facebook.common.json.AutoGenJsonSerializer;
import com.fasterxml.jackson.annotation.JsonProperty;
import com.fasterxml.jackson.databind.annotation.JsonDeserialize;
import java.util.List;
import java.util.Map;
import kotlin.Metadata;
import kotlin.collections.EmptyList;
import kotlin.jvm.JvmField;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@AutoGenJsonSerializer
@JsonDeserialize(using = VideoBroadcastInitResponseDeserializer.class)
@Metadata
@AutoGenJsonDeserializer
/* loaded from: classes.dex */
public class VideoBroadcastInitResponse {

    @NotNull
    public static final Companion Companion = new Companion();

    @JsonProperty("actorId")
    @JvmField
    @Nullable
    public final String actorId;

    @JsonProperty("allowBFrame")
    @JvmField
    public final boolean allowBFrame;

    @JsonProperty("audienceRestrictionsEnabled")
    @JvmField
    @Nullable
    public final Boolean audienceRestrictionsEnabled;

    @JsonProperty("audioOnlyFormatBitRate")
    @JvmField
    public final int audioOnlyFormatBitRate;

    @JsonProperty("audioOnlyVideoStreamingConfig")
    @JvmField
    @Nullable
    public final VideoBroadcastVideoStreamingConfig audioOnlyVideoStreamingConfig;

    @JsonProperty("audioStreamingConfig")
    @JvmField
    @Nullable
    public final VideoBroadcastAudioStreamingConfig audioStreamingConfig;

    @JsonProperty("availableTabs")
    @JvmField
    @NotNull
    public final List<LiveWithSocialTab> availableTabs;

    @JsonProperty("broadcastId")
    @JvmField
    @NotNull
    public final String broadcastId;

    @JsonProperty("broadcastInterruptionLimitInSeconds")
    @JvmField
    public final int broadcastInterruptionLimitInSeconds;

    @JsonProperty("broadcasterUpdateLogIntervalInSeconds")
    @JvmField
    @Nullable
    public final Integer broadcasterUpdateLogIntervalInSeconds;

    @JsonProperty("canHostInviteGuestAudioOnly")
    @JvmField
    public final boolean canHostInviteGuestAudioOnly;

    @JsonProperty("canViewerAdminister")
    @JvmField
    public final boolean canViewerAdminister;

    @JsonProperty("canViewerSeeCommunityModerationTools")
    @JvmField
    public final boolean canViewerSeeCommunityModerationTools;

    @JsonProperty("defaultShareToGroupIds")
    @JvmField
    @Nullable
    public final List<String> defaultShareToGroupIds;

    @JsonProperty("disableSpeedTest")
    @JvmField
    @Nullable
    public final Boolean disableSpeedTest;

    @JsonProperty("fbLiveFallbackPublishUrl")
    @JvmField
    @Nullable
    public final String fbLiveFallbackPublishUrl;

    @JsonProperty("fbLivePublishUrl")
    @JvmField
    @Nullable
    public final String fbLivePublishUrl;

    @JsonProperty("fbLiveQuicPublishUrl")
    @JvmField
    @Nullable
    public final String fbLiveQuicPublishUrl;

    @JsonProperty("fbLiveTransportHeaderBase64")
    @JvmField
    @Nullable
    public final String fbLiveTransportHeaderBase64;

    @JsonProperty("hasProfessionalFeaturesForWatch")
    @JvmField
    public final boolean hasProfessionalFeaturesForWatch;

    @JsonProperty("iBPHybridModelConfig")
    @JvmField
    @Nullable
    public final String iBPHybridModelConfig;

    @JsonProperty("initialBitratePrediction")
    @JvmField
    @Nullable
    public Map<String, Double> initialBitratePrediction;

    @JsonProperty("isGamingVideo")
    @JvmField
    public final boolean isGamingVideo;

    @JsonProperty("isReceivingStarsEnabled")
    @JvmField
    @Nullable
    public final Boolean isReceivingStarsEnabled;

    @JsonProperty("isViewerClippingEnabled")
    @JvmField
    public final boolean isViewerClippingEnabled;

    @JsonProperty("latencySensitive")
    @JvmField
    @Nullable
    public final Boolean latencySensitive;

    @JsonProperty("latencySetting")
    @JvmField
    @Nullable
    public final String latencySetting;

    @JsonProperty("latencyTargetType")
    @JvmField
    @Nullable
    public final String latencyTargetType;

    @JsonProperty("liveWithMaxParticipants")
    @JvmField
    public final int liveWithMaxParticipants;

    @JsonProperty("llDesiredLatencyMs")
    @JvmField
    @Nullable
    public final Integer llDesiredLatencyMs;

    @JsonProperty("maxBroadcastDurationSeconds")
    @JvmField
    public final long maxBroadcastDurationSeconds;

    @JsonProperty("minBroadcastDurationSeconds")
    @JvmField
    public final long minBroadcastDurationSeconds;

    @JsonProperty("minimumAgeAudienceRestrictions")
    @JvmField
    @Nullable
    public final List<Integer> minimumAgeAudienceRestrictions;

    @JsonProperty("networkLagResumeThreshold")
    @JvmField
    @Nullable
    public final Double networkLagResumeThreshold;

    @JsonProperty("networkLagStopThreshold")
    @JvmField
    @Nullable
    public final Double networkLagStopThreshold;

    @JsonProperty("passThroughEnabled")
    @JvmField
    public final boolean passThroughEnabled;

    @JsonProperty("profileIdIfViewerCanSeeStarsDefaultOnUpsell")
    @JvmField
    @Nullable
    public final String profileIdIfViewerCanSeeStarsDefaultOnUpsell;

    @JsonProperty("rawJsonConfig")
    @JvmField
    @Nullable
    public final String rawJsonConfig;

    @JsonProperty("resolutionMappingString")
    @JvmField
    @Nullable
    public final String resolutionMappingString;

    @JsonProperty("riskModel")
    @JvmField
    @Nullable
    public final String riskModel;

    @JsonProperty("rtcActorId")
    @JvmField
    @Nullable
    public final String rtcActorId;

    @JsonProperty("rtmpPublishHeaderBase64")
    @JvmField
    @Nullable
    public final String rtmpPublishHeaderBase64;

    @JsonProperty("rtmpPublishUrl")
    @JvmField
    @NotNull
    public final String rtmpPublishUrl;

    @JsonProperty("savedFeaturedLinksCount")
    @JvmField
    @Nullable
    public final Integer savedFeaturedLinksCount;

    @JsonProperty("speedTestMinimumBandwidthThreshold")
    @JvmField
    @Nullable
    public final Double speedTestMinimumBandwidthThreshold;

    @JsonProperty("streamNetworkConnectionRetryCount")
    @JvmField
    @Nullable
    public final Integer streamNetworkConnectionRetryCount;

    @JsonProperty("streamNetworkConnectionRetryDelayInSeconds")
    @JvmField
    @Nullable
    public final Integer streamNetworkConnectionRetryDelayInSeconds;

    @JsonProperty("streamNetworkMeasurementsIntervalInMs")
    @JvmField
    @Nullable
    public final Integer streamNetworkMeasurementsIntervalInMs;

    @JsonProperty("streamNetworkQueueCapacityInBytes")
    @JvmField
    @Nullable
    public final Integer streamNetworkQueueCapacityInBytes;

    @JsonProperty("streamNetworkQueuePercentageOfCapacityToDrop")
    @JvmField
    @Nullable
    public final Integer streamNetworkQueuePercentageOfCapacityToDrop;

    @JsonProperty("streamNetworkQueueVideoCapacityInSeconds")
    @JvmField
    @Nullable
    public final Integer streamNetworkQueueVideoCapacityInSeconds;

    @JsonProperty("streamNetworkSendCheckTimeoutMs")
    @JvmField
    @Nullable
    public final Integer streamNetworkSendCheckTimeoutMs;

    @JsonProperty("streamNetworkShouldProbeRttWithPings")
    @JvmField
    @Nullable
    public final Boolean streamNetworkShouldProbeRttWithPings;

    @JsonProperty("streamNetworkSpeedTestPayloadChunkSizeInBytes")
    @JvmField
    @Nullable
    public final Integer streamNetworkSpeedTestPayloadChunkSizeInBytes;

    @JsonProperty("streamNetworkSpeedTestPayloadSizeInBytes")
    @JvmField
    @Nullable
    public final Integer streamNetworkSpeedTestPayloadSizeInBytes;

    @JsonProperty("streamNetworkSpeedTestPayloadTimeoutInSeconds")
    @JvmField
    @Nullable
    public final Integer streamNetworkSpeedTestPayloadTimeoutInSeconds;

    @JsonProperty("streamNetworkUseSslFactory")
    @JvmField
    @Nullable
    public final Boolean streamNetworkUseSslFactory;

    @JsonProperty("streamThroughputDecayConstant")
    @JvmField
    @Nullable
    public final Double streamThroughputDecayConstant;

    @JsonProperty("streamVideoAdaptiveBitrateConfig")
    @JvmField
    @Nullable
    public final String streamVideoAdaptiveBitrateConfig;

    @JsonProperty("use1RTTConnectionSetup")
    @JvmField
    @Nullable
    public final Boolean use1RTTConnectionSetup;

    @JsonProperty("videoId")
    @JvmField
    @NotNull
    public final String videoId;

    @JsonProperty("videoQualityModel")
    @JvmField
    @Nullable
    public final String videoQualityModel;

    @JsonProperty("videoStreamingConfig")
    @JvmField
    @Nullable
    public final VideoBroadcastVideoStreamingConfig videoStreamingConfig;

    @JsonProperty("liveOnlineEventConfig")
    @JvmField
    @Nullable
    public final VideoBroadcastLiveOnlineEventConfig liveOnlineEventConfig = null;

    @JsonProperty("liveTraceConfig")
    @JvmField
    @Nullable
    public final VideoBroadcastLiveTraceConfig liveTraceConfig = null;

    @JsonProperty("videoBroadcastEndscreenConfig")
    @JvmField
    @Nullable
    public final VideoBroadcastEndscreenConfig videoBroadcastEndscreenConfig = null;

    @JsonProperty("videoBroadcastLiveWithConfig")
    @JvmField
    @Nullable
    public final VideoBroadcastLiveWithConfig videoBroadcastLiveWithConfig = null;

    @Metadata
    public static class Builder {

        @Nullable
        public String actorId;
        public boolean allowBFrame;

        @Nullable
        public Boolean audienceRestrictionsEnabled;
        public int audioOnlyFormatBitRate;

        @Nullable
        public VideoBroadcastVideoStreamingConfig audioOnlyVideoStreamingConfig;

        @Nullable
        public VideoBroadcastAudioStreamingConfig audioStreamingConfig;
        public int broadcastInterruptionLimitInSeconds;

        @Nullable
        public Integer broadcasterUpdateLogIntervalInSeconds;
        public boolean canHostInviteGuestAudioOnly;
        public boolean canViewerAdminister;
        public boolean canViewerSeeCommunityModerationTools;

        @Nullable
        public List<String> defaultShareToGroupIds;

        @Nullable
        public Boolean disableSpeedTest;

        @Nullable
        public String fbLiveFallbackPublishUrl;

        @Nullable
        public String fbLivePublishUrl;

        @Nullable
        public String fbLiveQuicPublishUrl;

        @Nullable
        public String fbLiveTransportHeaderBase64;
        public boolean hasProfessionalFeaturesForWatch;

        @Nullable
        public String iBPHybridModelConfig;

        @Nullable
        public Map<String, Double> initialBitratePrediction;
        public boolean isGamingVideo;

        @Nullable
        public Boolean isRecievingStarsEnabled;
        public boolean isViewerClippingEnabled;

        @Nullable
        public Boolean latencySensitive;

        @Nullable
        public String latencySetting;

        @Nullable
        public String latencyTargetType;

        @Nullable
        public VideoBroadcastLiveOnlineEventConfig liveOnlineEventConfig;

        @Nullable
        public VideoBroadcastLiveTraceConfig liveTraceConfig;

        @Nullable
        public Integer llDesiredLatencyMs;
        public long maxBroadcastDurationSeconds;
        public long minBroadcastDurationSeconds;

        @Nullable
        public List<Integer> minimumAgeAudienceRestrictions;

        @Nullable
        public Double networkLagResumeThreshold;

        @Nullable
        public Double networkLagStopThreshold;
        public boolean passThroughEnabled;

        @Nullable
        public String profileIdIfViewerCanSeeStarsDefaultOnUpsell;

        @Nullable
        public String rawJsonConfig;

        @Nullable
        public String resolutionMappingString;

        @Nullable
        public String riskModel;

        @Nullable
        public String rtcActorId;

        @Nullable
        public String rtmpPublishHeaderBase64;

        @Nullable
        public Integer savedFeaturedLinksCount;

        @Nullable
        public Double speedTestMinimumBandwidthThreshold;

        @Nullable
        public Integer streamNetworkConnectionRetryCount;

        @Nullable
        public Integer streamNetworkConnectionRetryDelayInSeconds;

        @Nullable
        public Integer streamNetworkMeasurementsIntervalInMs;

        @Nullable
        public Integer streamNetworkQueueCapacityInBytes;

        @Nullable
        public Integer streamNetworkQueuePercentageOfCapacityToDrop;

        @Nullable
        public Integer streamNetworkQueueVideoCapacityInSeconds;

        @Nullable
        public Integer streamNetworkSendCheckTimeoutMs;

        @Nullable
        public Boolean streamNetworkShouldProbeRttWithPings;

        @Nullable
        public Integer streamNetworkSpeedTestPayloadChunkSizeInBytes;

        @Nullable
        public Integer streamNetworkSpeedTestPayloadSizeInBytes;

        @Nullable
        public Integer streamNetworkSpeedTestPayloadTimeoutInSeconds;

        @Nullable
        public Boolean streamNetworkUseSslFactory;

        @Nullable
        public Double streamThroughputDecayConstant;

        @Nullable
        public String streamVideoAdaptiveBitrateConfig;

        @Nullable
        public Boolean use1RTTConnectionSetup;

        @Nullable
        public VideoBroadcastEndscreenConfig videoBroadcastEndscreenConfig;

        @Nullable
        public VideoBroadcastLiveWithConfig videoBroadcastLiveWithConfig;

        @Nullable
        public String videoQualityModel;

        @Nullable
        public VideoBroadcastVideoStreamingConfig videoStreamingConfig;

        @NotNull
        public String rtmpPublishUrl = "";

        @NotNull
        public String videoId = "";

        @NotNull
        public String broadcastId = "";
        public int liveWithMaxParticipants = 2;

        @NotNull
        public List<LiveWithSocialTab> availableTabs = EmptyList.INSTANCE;
    }

    @Metadata
    public static final class Companion {
    }

    public VideoBroadcastInitResponse(@NotNull Builder builder) {
        this.rtmpPublishUrl = builder.rtmpPublishUrl;
        this.videoId = builder.videoId;
        this.broadcastId = builder.broadcastId;
        this.minBroadcastDurationSeconds = builder.minBroadcastDurationSeconds;
        this.maxBroadcastDurationSeconds = builder.maxBroadcastDurationSeconds;
        this.videoStreamingConfig = builder.videoStreamingConfig;
        this.audioOnlyVideoStreamingConfig = builder.audioOnlyVideoStreamingConfig;
        this.audioStreamingConfig = builder.audioStreamingConfig;
        this.rawJsonConfig = builder.rawJsonConfig;
        this.broadcastInterruptionLimitInSeconds = builder.broadcastInterruptionLimitInSeconds;
        this.audioOnlyFormatBitRate = builder.audioOnlyFormatBitRate;
        this.passThroughEnabled = builder.passThroughEnabled;
        this.allowBFrame = builder.allowBFrame;
        this.streamNetworkQueueCapacityInBytes = builder.streamNetworkQueueCapacityInBytes;
        this.streamNetworkQueueVideoCapacityInSeconds = builder.streamNetworkQueueVideoCapacityInSeconds;
        this.streamNetworkQueuePercentageOfCapacityToDrop = builder.streamNetworkQueuePercentageOfCapacityToDrop;
        this.streamNetworkSendCheckTimeoutMs = builder.streamNetworkSendCheckTimeoutMs;
        this.streamNetworkConnectionRetryCount = builder.streamNetworkConnectionRetryCount;
        this.streamNetworkConnectionRetryDelayInSeconds = builder.streamNetworkConnectionRetryDelayInSeconds;
        this.streamNetworkMeasurementsIntervalInMs = builder.streamNetworkMeasurementsIntervalInMs;
        this.streamNetworkShouldProbeRttWithPings = builder.streamNetworkShouldProbeRttWithPings;
        this.streamThroughputDecayConstant = builder.streamThroughputDecayConstant;
        this.streamNetworkSpeedTestPayloadChunkSizeInBytes = builder.streamNetworkSpeedTestPayloadChunkSizeInBytes;
        this.streamNetworkSpeedTestPayloadSizeInBytes = builder.streamNetworkSpeedTestPayloadSizeInBytes;
        this.streamNetworkSpeedTestPayloadTimeoutInSeconds = builder.streamNetworkSpeedTestPayloadTimeoutInSeconds;
        this.speedTestMinimumBandwidthThreshold = builder.speedTestMinimumBandwidthThreshold;
        this.disableSpeedTest = builder.disableSpeedTest;
        this.use1RTTConnectionSetup = builder.use1RTTConnectionSetup;
        this.networkLagStopThreshold = builder.networkLagStopThreshold;
        this.networkLagResumeThreshold = builder.networkLagResumeThreshold;
        this.streamVideoAdaptiveBitrateConfig = builder.streamVideoAdaptiveBitrateConfig;
        this.fbLivePublishUrl = builder.fbLivePublishUrl;
        this.fbLiveQuicPublishUrl = builder.fbLiveQuicPublishUrl;
        this.fbLiveFallbackPublishUrl = builder.fbLiveFallbackPublishUrl;
        this.rtmpPublishHeaderBase64 = builder.rtmpPublishHeaderBase64;
        this.fbLiveTransportHeaderBase64 = builder.fbLiveTransportHeaderBase64;
        this.streamNetworkUseSslFactory = builder.streamNetworkUseSslFactory;
        this.broadcasterUpdateLogIntervalInSeconds = builder.broadcasterUpdateLogIntervalInSeconds;
        this.llDesiredLatencyMs = builder.llDesiredLatencyMs;
        this.isReceivingStarsEnabled = builder.isRecievingStarsEnabled;
        this.audienceRestrictionsEnabled = builder.audienceRestrictionsEnabled;
        this.minimumAgeAudienceRestrictions = builder.minimumAgeAudienceRestrictions;
        this.latencySensitive = builder.latencySensitive;
        this.savedFeaturedLinksCount = builder.savedFeaturedLinksCount;
        this.initialBitratePrediction = builder.initialBitratePrediction;
        this.liveWithMaxParticipants = builder.liveWithMaxParticipants;
        this.actorId = builder.actorId;
        this.canViewerAdminister = builder.canViewerAdminister;
        this.hasProfessionalFeaturesForWatch = builder.hasProfessionalFeaturesForWatch;
        this.canViewerSeeCommunityModerationTools = builder.canViewerSeeCommunityModerationTools;
        this.videoQualityModel = builder.videoQualityModel;
        this.defaultShareToGroupIds = builder.defaultShareToGroupIds;
        this.resolutionMappingString = builder.resolutionMappingString;
        this.isGamingVideo = builder.isGamingVideo;
        this.isViewerClippingEnabled = builder.isViewerClippingEnabled;
        this.canHostInviteGuestAudioOnly = builder.canHostInviteGuestAudioOnly;
        this.availableTabs = builder.availableTabs;
        this.iBPHybridModelConfig = builder.iBPHybridModelConfig;
        this.rtcActorId = builder.rtcActorId;
        this.riskModel = builder.riskModel;
        this.latencySetting = builder.latencySetting;
        this.latencyTargetType = builder.latencyTargetType;
        this.profileIdIfViewerCanSeeStarsDefaultOnUpsell = builder.profileIdIfViewerCanSeeStarsDefaultOnUpsell;
    }
}
