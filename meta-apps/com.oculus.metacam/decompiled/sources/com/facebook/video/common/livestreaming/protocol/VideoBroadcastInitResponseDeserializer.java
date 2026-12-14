package com.facebook.video.common.livestreaming.protocol;

import com.facebook.common.json.FbJsonDeserializer;
import com.facebook.common.json.FbJsonField;
import com.fasterxml.jackson.core.type.TypeReference;
import com.google.common.base.Throwables;
import java.util.HashMap;
import java.util.Map;

/* loaded from: classes.dex */
public class VideoBroadcastInitResponseDeserializer extends FbJsonDeserializer {
    public static Map<String, FbJsonField> sSchema;

    public VideoBroadcastInitResponseDeserializer() {
        this.mClass = VideoBroadcastInitResponse.class;
    }

    @Override // com.facebook.common.json.FbJsonDeserializer
    public FbJsonField getField(String str) {
        FbJsonField jsonField;
        synchronized (VideoBroadcastInitResponseDeserializer.class) {
            Map<String, FbJsonField> map = sSchema;
            if (map == null) {
                sSchema = new HashMap();
            } else {
                FbJsonField fbJsonField = map.get(str);
                if (fbJsonField != null) {
                    return fbJsonField;
                }
            }
            try {
                switch (str) {
                    case "rtmpPublishUrl":
                        jsonField = FbJsonField.jsonField(VideoBroadcastInitResponse.class.getDeclaredField("rtmpPublishUrl"), (Class<?>) null, (TypeReference<?>) null);
                        break;
                    case "videoId":
                        jsonField = FbJsonField.jsonField(VideoBroadcastInitResponse.class.getDeclaredField("videoId"), (Class<?>) null, (TypeReference<?>) null);
                        break;
                    case "broadcastId":
                        jsonField = FbJsonField.jsonField(VideoBroadcastInitResponse.class.getDeclaredField("broadcastId"), (Class<?>) null, (TypeReference<?>) null);
                        break;
                    case "minBroadcastDurationSeconds":
                        jsonField = FbJsonField.jsonField(VideoBroadcastInitResponse.class.getDeclaredField("minBroadcastDurationSeconds"), (Class<?>) null, (TypeReference<?>) null);
                        break;
                    case "maxBroadcastDurationSeconds":
                        jsonField = FbJsonField.jsonField(VideoBroadcastInitResponse.class.getDeclaredField("maxBroadcastDurationSeconds"), (Class<?>) null, (TypeReference<?>) null);
                        break;
                    case "videoStreamingConfig":
                        jsonField = FbJsonField.jsonField(VideoBroadcastInitResponse.class.getDeclaredField("videoStreamingConfig"), (Class<?>) null, (TypeReference<?>) null);
                        break;
                    case "audioOnlyVideoStreamingConfig":
                        jsonField = FbJsonField.jsonField(VideoBroadcastInitResponse.class.getDeclaredField("audioOnlyVideoStreamingConfig"), (Class<?>) null, (TypeReference<?>) null);
                        break;
                    case "audioStreamingConfig":
                        jsonField = FbJsonField.jsonField(VideoBroadcastInitResponse.class.getDeclaredField("audioStreamingConfig"), (Class<?>) null, (TypeReference<?>) null);
                        break;
                    case "liveOnlineEventConfig":
                        jsonField = FbJsonField.jsonField(VideoBroadcastInitResponse.class.getDeclaredField("liveOnlineEventConfig"), (Class<?>) null, (TypeReference<?>) null);
                        break;
                    case "rawJsonConfig":
                        jsonField = FbJsonField.jsonField(VideoBroadcastInitResponse.class.getDeclaredField("rawJsonConfig"), (Class<?>) null, (TypeReference<?>) null);
                        break;
                    case "broadcastInterruptionLimitInSeconds":
                        jsonField = FbJsonField.jsonField(VideoBroadcastInitResponse.class.getDeclaredField("broadcastInterruptionLimitInSeconds"), (Class<?>) null, (TypeReference<?>) null);
                        break;
                    case "audioOnlyFormatBitRate":
                        jsonField = FbJsonField.jsonField(VideoBroadcastInitResponse.class.getDeclaredField("audioOnlyFormatBitRate"), (Class<?>) null, (TypeReference<?>) null);
                        break;
                    case "passThroughEnabled":
                        jsonField = FbJsonField.jsonField(VideoBroadcastInitResponse.class.getDeclaredField("passThroughEnabled"), (Class<?>) null, (TypeReference<?>) null);
                        break;
                    case "liveTraceConfig":
                        jsonField = FbJsonField.jsonField(VideoBroadcastInitResponse.class.getDeclaredField("liveTraceConfig"), (Class<?>) null, (TypeReference<?>) null);
                        break;
                    case "allowBFrame":
                        jsonField = FbJsonField.jsonField(VideoBroadcastInitResponse.class.getDeclaredField("allowBFrame"), (Class<?>) null, (TypeReference<?>) null);
                        break;
                    case "streamNetworkQueueCapacityInBytes":
                        jsonField = FbJsonField.jsonField(VideoBroadcastInitResponse.class.getDeclaredField("streamNetworkQueueCapacityInBytes"), (Class<?>) null, (TypeReference<?>) null);
                        break;
                    case "streamNetworkQueueVideoCapacityInSeconds":
                        jsonField = FbJsonField.jsonField(VideoBroadcastInitResponse.class.getDeclaredField("streamNetworkQueueVideoCapacityInSeconds"), (Class<?>) null, (TypeReference<?>) null);
                        break;
                    case "streamNetworkQueuePercentageOfCapacityToDrop":
                        jsonField = FbJsonField.jsonField(VideoBroadcastInitResponse.class.getDeclaredField("streamNetworkQueuePercentageOfCapacityToDrop"), (Class<?>) null, (TypeReference<?>) null);
                        break;
                    case "streamNetworkSendCheckTimeoutMs":
                        jsonField = FbJsonField.jsonField(VideoBroadcastInitResponse.class.getDeclaredField("streamNetworkSendCheckTimeoutMs"), (Class<?>) null, (TypeReference<?>) null);
                        break;
                    case "streamNetworkConnectionRetryCount":
                        jsonField = FbJsonField.jsonField(VideoBroadcastInitResponse.class.getDeclaredField("streamNetworkConnectionRetryCount"), (Class<?>) null, (TypeReference<?>) null);
                        break;
                    case "streamNetworkConnectionRetryDelayInSeconds":
                        jsonField = FbJsonField.jsonField(VideoBroadcastInitResponse.class.getDeclaredField("streamNetworkConnectionRetryDelayInSeconds"), (Class<?>) null, (TypeReference<?>) null);
                        break;
                    case "streamNetworkMeasurementsIntervalInMs":
                        jsonField = FbJsonField.jsonField(VideoBroadcastInitResponse.class.getDeclaredField("streamNetworkMeasurementsIntervalInMs"), (Class<?>) null, (TypeReference<?>) null);
                        break;
                    case "streamNetworkShouldProbeRttWithPings":
                        jsonField = FbJsonField.jsonField(VideoBroadcastInitResponse.class.getDeclaredField("streamNetworkShouldProbeRttWithPings"), (Class<?>) null, (TypeReference<?>) null);
                        break;
                    case "streamThroughputDecayConstant":
                        jsonField = FbJsonField.jsonField(VideoBroadcastInitResponse.class.getDeclaredField("streamThroughputDecayConstant"), (Class<?>) null, (TypeReference<?>) null);
                        break;
                    case "streamNetworkSpeedTestPayloadChunkSizeInBytes":
                        jsonField = FbJsonField.jsonField(VideoBroadcastInitResponse.class.getDeclaredField("streamNetworkSpeedTestPayloadChunkSizeInBytes"), (Class<?>) null, (TypeReference<?>) null);
                        break;
                    case "streamNetworkSpeedTestPayloadSizeInBytes":
                        jsonField = FbJsonField.jsonField(VideoBroadcastInitResponse.class.getDeclaredField("streamNetworkSpeedTestPayloadSizeInBytes"), (Class<?>) null, (TypeReference<?>) null);
                        break;
                    case "streamNetworkSpeedTestPayloadTimeoutInSeconds":
                        jsonField = FbJsonField.jsonField(VideoBroadcastInitResponse.class.getDeclaredField("streamNetworkSpeedTestPayloadTimeoutInSeconds"), (Class<?>) null, (TypeReference<?>) null);
                        break;
                    case "speedTestMinimumBandwidthThreshold":
                        jsonField = FbJsonField.jsonField(VideoBroadcastInitResponse.class.getDeclaredField("speedTestMinimumBandwidthThreshold"), (Class<?>) null, (TypeReference<?>) null);
                        break;
                    case "disableSpeedTest":
                        jsonField = FbJsonField.jsonField(VideoBroadcastInitResponse.class.getDeclaredField("disableSpeedTest"), (Class<?>) null, (TypeReference<?>) null);
                        break;
                    case "use1RTTConnectionSetup":
                        jsonField = FbJsonField.jsonField(VideoBroadcastInitResponse.class.getDeclaredField("use1RTTConnectionSetup"), (Class<?>) null, (TypeReference<?>) null);
                        break;
                    case "networkLagStopThreshold":
                        jsonField = FbJsonField.jsonField(VideoBroadcastInitResponse.class.getDeclaredField("networkLagStopThreshold"), (Class<?>) null, (TypeReference<?>) null);
                        break;
                    case "networkLagResumeThreshold":
                        jsonField = FbJsonField.jsonField(VideoBroadcastInitResponse.class.getDeclaredField("networkLagResumeThreshold"), (Class<?>) null, (TypeReference<?>) null);
                        break;
                    case "streamVideoAdaptiveBitrateConfig":
                        jsonField = FbJsonField.jsonField(VideoBroadcastInitResponse.class.getDeclaredField("streamVideoAdaptiveBitrateConfig"), (Class<?>) null, (TypeReference<?>) null);
                        break;
                    case "fbLivePublishUrl":
                        jsonField = FbJsonField.jsonField(VideoBroadcastInitResponse.class.getDeclaredField("fbLivePublishUrl"), (Class<?>) null, (TypeReference<?>) null);
                        break;
                    case "fbLiveQuicPublishUrl":
                        jsonField = FbJsonField.jsonField(VideoBroadcastInitResponse.class.getDeclaredField("fbLiveQuicPublishUrl"), (Class<?>) null, (TypeReference<?>) null);
                        break;
                    case "fbLiveFallbackPublishUrl":
                        jsonField = FbJsonField.jsonField(VideoBroadcastInitResponse.class.getDeclaredField("fbLiveFallbackPublishUrl"), (Class<?>) null, (TypeReference<?>) null);
                        break;
                    case "rtmpPublishHeaderBase64":
                        jsonField = FbJsonField.jsonField(VideoBroadcastInitResponse.class.getDeclaredField("rtmpPublishHeaderBase64"), (Class<?>) null, (TypeReference<?>) null);
                        break;
                    case "fbLiveTransportHeaderBase64":
                        jsonField = FbJsonField.jsonField(VideoBroadcastInitResponse.class.getDeclaredField("fbLiveTransportHeaderBase64"), (Class<?>) null, (TypeReference<?>) null);
                        break;
                    case "streamNetworkUseSslFactory":
                        jsonField = FbJsonField.jsonField(VideoBroadcastInitResponse.class.getDeclaredField("streamNetworkUseSslFactory"), (Class<?>) null, (TypeReference<?>) null);
                        break;
                    case "broadcasterUpdateLogIntervalInSeconds":
                        jsonField = FbJsonField.jsonField(VideoBroadcastInitResponse.class.getDeclaredField("broadcasterUpdateLogIntervalInSeconds"), (Class<?>) null, (TypeReference<?>) null);
                        break;
                    case "llDesiredLatencyMs":
                        jsonField = FbJsonField.jsonField(VideoBroadcastInitResponse.class.getDeclaredField("llDesiredLatencyMs"), (Class<?>) null, (TypeReference<?>) null);
                        break;
                    case "isReceivingStarsEnabled":
                        jsonField = FbJsonField.jsonField(VideoBroadcastInitResponse.class.getDeclaredField("isReceivingStarsEnabled"), (Class<?>) null, (TypeReference<?>) null);
                        break;
                    case "audienceRestrictionsEnabled":
                        jsonField = FbJsonField.jsonField(VideoBroadcastInitResponse.class.getDeclaredField("audienceRestrictionsEnabled"), (Class<?>) null, (TypeReference<?>) null);
                        break;
                    case "minimumAgeAudienceRestrictions":
                        jsonField = FbJsonField.jsonField(VideoBroadcastInitResponse.class.getDeclaredField("minimumAgeAudienceRestrictions"), (Class<?>) Integer.class, (TypeReference<?>) null);
                        break;
                    case "latencySensitive":
                        jsonField = FbJsonField.jsonField(VideoBroadcastInitResponse.class.getDeclaredField("latencySensitive"), (Class<?>) null, (TypeReference<?>) null);
                        break;
                    case "videoBroadcastEndscreenConfig":
                        jsonField = FbJsonField.jsonField(VideoBroadcastInitResponse.class.getDeclaredField("videoBroadcastEndscreenConfig"), (Class<?>) null, (TypeReference<?>) null);
                        break;
                    case "savedFeaturedLinksCount":
                        jsonField = FbJsonField.jsonField(VideoBroadcastInitResponse.class.getDeclaredField("savedFeaturedLinksCount"), (Class<?>) null, (TypeReference<?>) null);
                        break;
                    case "initialBitratePrediction":
                        jsonField = FbJsonField.jsonField(VideoBroadcastInitResponse.class.getDeclaredField("initialBitratePrediction"), (Class<?>) null, (TypeReference<?>) null);
                        break;
                    case "liveWithMaxParticipants":
                        jsonField = FbJsonField.jsonField(VideoBroadcastInitResponse.class.getDeclaredField("liveWithMaxParticipants"), (Class<?>) null, (TypeReference<?>) null);
                        break;
                    case "actorId":
                        jsonField = FbJsonField.jsonField(VideoBroadcastInitResponse.class.getDeclaredField("actorId"), (Class<?>) null, (TypeReference<?>) null);
                        break;
                    case "canViewerAdminister":
                        jsonField = FbJsonField.jsonField(VideoBroadcastInitResponse.class.getDeclaredField("canViewerAdminister"), (Class<?>) null, (TypeReference<?>) null);
                        break;
                    case "hasProfessionalFeaturesForWatch":
                        jsonField = FbJsonField.jsonField(VideoBroadcastInitResponse.class.getDeclaredField("hasProfessionalFeaturesForWatch"), (Class<?>) null, (TypeReference<?>) null);
                        break;
                    case "canViewerSeeCommunityModerationTools":
                        jsonField = FbJsonField.jsonField(VideoBroadcastInitResponse.class.getDeclaredField("canViewerSeeCommunityModerationTools"), (Class<?>) null, (TypeReference<?>) null);
                        break;
                    case "videoQualityModel":
                        jsonField = FbJsonField.jsonField(VideoBroadcastInitResponse.class.getDeclaredField("videoQualityModel"), (Class<?>) null, (TypeReference<?>) null);
                        break;
                    case "defaultShareToGroupIds":
                        jsonField = FbJsonField.jsonField(VideoBroadcastInitResponse.class.getDeclaredField("defaultShareToGroupIds"), (Class<?>) String.class, (TypeReference<?>) null);
                        break;
                    case "resolutionMappingString":
                        jsonField = FbJsonField.jsonField(VideoBroadcastInitResponse.class.getDeclaredField("resolutionMappingString"), (Class<?>) null, (TypeReference<?>) null);
                        break;
                    case "isGamingVideo":
                        jsonField = FbJsonField.jsonField(VideoBroadcastInitResponse.class.getDeclaredField("isGamingVideo"), (Class<?>) null, (TypeReference<?>) null);
                        break;
                    case "isViewerClippingEnabled":
                        jsonField = FbJsonField.jsonField(VideoBroadcastInitResponse.class.getDeclaredField("isViewerClippingEnabled"), (Class<?>) null, (TypeReference<?>) null);
                        break;
                    case "canHostInviteGuestAudioOnly":
                        jsonField = FbJsonField.jsonField(VideoBroadcastInitResponse.class.getDeclaredField("canHostInviteGuestAudioOnly"), (Class<?>) null, (TypeReference<?>) null);
                        break;
                    case "availableTabs":
                        jsonField = FbJsonField.jsonField(VideoBroadcastInitResponse.class.getDeclaredField("availableTabs"), (Class<?>) LiveWithSocialTab.class, (TypeReference<?>) null);
                        break;
                    case "iBPHybridModelConfig":
                        jsonField = FbJsonField.jsonField(VideoBroadcastInitResponse.class.getDeclaredField("iBPHybridModelConfig"), (Class<?>) null, (TypeReference<?>) null);
                        break;
                    case "rtcActorId":
                        jsonField = FbJsonField.jsonField(VideoBroadcastInitResponse.class.getDeclaredField("rtcActorId"), (Class<?>) null, (TypeReference<?>) null);
                        break;
                    case "riskModel":
                        jsonField = FbJsonField.jsonField(VideoBroadcastInitResponse.class.getDeclaredField("riskModel"), (Class<?>) null, (TypeReference<?>) null);
                        break;
                    case "latencySetting":
                        jsonField = FbJsonField.jsonField(VideoBroadcastInitResponse.class.getDeclaredField("latencySetting"), (Class<?>) null, (TypeReference<?>) null);
                        break;
                    case "latencyTargetType":
                        jsonField = FbJsonField.jsonField(VideoBroadcastInitResponse.class.getDeclaredField("latencyTargetType"), (Class<?>) null, (TypeReference<?>) null);
                        break;
                    case "profileIdIfViewerCanSeeStarsDefaultOnUpsell":
                        jsonField = FbJsonField.jsonField(VideoBroadcastInitResponse.class.getDeclaredField("profileIdIfViewerCanSeeStarsDefaultOnUpsell"), (Class<?>) null, (TypeReference<?>) null);
                        break;
                    case "videoBroadcastLiveWithConfig":
                        jsonField = FbJsonField.jsonField(VideoBroadcastInitResponse.class.getDeclaredField("videoBroadcastLiveWithConfig"), (Class<?>) null, (TypeReference<?>) null);
                        break;
                    default:
                        return super.getField(str);
                }
                sSchema.put(str, jsonField);
                return jsonField;
            } catch (Exception e) {
                Throwables.propagate(e);
                throw new RuntimeException("Redex: Unreachable code after no-return invoke");
            }
        }
    }
}
