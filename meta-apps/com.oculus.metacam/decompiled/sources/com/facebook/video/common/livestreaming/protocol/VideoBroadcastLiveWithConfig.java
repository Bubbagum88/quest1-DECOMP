package com.facebook.video.common.livestreaming.protocol;

import com.facebook.common.json.AutoGenJsonDeserializer;
import com.facebook.common.json.AutoGenJsonSerializer;
import com.fasterxml.jackson.annotation.JsonProperty;
import com.fasterxml.jackson.databind.annotation.JsonDeserialize;
import kotlin.Metadata;
import kotlin.jvm.JvmField;

@AutoGenJsonSerializer
@JsonDeserialize(using = VideoBroadcastLiveWithConfigDeserializer.class)
@Metadata
@AutoGenJsonDeserializer
/* loaded from: classes.dex */
public final class VideoBroadcastLiveWithConfig {

    @JsonProperty("isCenterCropOutputFrameEnabled")
    @JvmField
    public final boolean isCenterCropOutputFrameEnabled;

    @JsonProperty("isMuteModerationEnabled")
    @JvmField
    public final boolean isMuteModerationEnabled;

    @JsonProperty("isUseRtmpDimensionsForLiveswapEnabled")
    @JvmField
    public final boolean isUseRtmpDimensionsForLiveSwapEnabled;
}
