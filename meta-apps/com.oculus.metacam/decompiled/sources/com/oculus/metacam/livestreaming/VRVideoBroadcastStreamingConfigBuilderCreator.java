package com.oculus.metacam.livestreaming;

import com.facebook.mediastreaming.client.livestreaming.config.LiveStreamingConfig;
import com.facebook.mediastreaming.client.livestreaming.setup.VideoBroadcastStreamingConfigBuilderCreator;
import com.facebook.video.common.livestreaming.config.LiveStreamerConfig;
import com.facebook.video.common.livestreaming.protocol.VideoBroadcastInitResponse;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata
/* loaded from: classes.dex */
public final class VRVideoBroadcastStreamingConfigBuilderCreator extends VideoBroadcastStreamingConfigBuilderCreator {
    public VRVideoBroadcastStreamingConfigBuilderCreator(@Nullable LiveStreamerConfig liveStreamerConfig) {
        super(false, false);
    }

    @Override // com.facebook.mediastreaming.client.livestreaming.setup.VideoBroadcastStreamingConfigBuilderCreator
    @NotNull
    public LiveStreamingConfig.Builder apply(@NotNull VideoBroadcastInitResponse videoBroadcastInitResponse, int i) {
        Intrinsics.$WrCheckParameter_V1_4(videoBroadcastInitResponse, 0);
        LiveStreamingConfig.Builder apply = super.apply(videoBroadcastInitResponse, i);
        apply.setABRMaxBitrateOn4G(3000000);
        apply.setABRMaxBitrateOnWifi(3500000);
        apply.setABRMaxBitrate(1000000);
        return apply;
    }
}
