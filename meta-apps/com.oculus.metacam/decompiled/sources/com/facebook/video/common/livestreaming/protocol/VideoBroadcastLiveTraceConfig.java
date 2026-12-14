package com.facebook.video.common.livestreaming.protocol;

import com.facebook.common.json.AutoGenJsonDeserializer;
import com.facebook.common.json.AutoGenJsonSerializer;
import com.fasterxml.jackson.annotation.JsonProperty;
import com.fasterxml.jackson.databind.annotation.JsonDeserialize;
import kotlin.Metadata;
import kotlin.jvm.JvmField;

@AutoGenJsonSerializer
@JsonDeserialize(using = VideoBroadcastLiveTraceConfigDeserializer.class)
@Metadata
@AutoGenJsonDeserializer
/* loaded from: classes.dex */
public final class VideoBroadcastLiveTraceConfig {

    @JsonProperty("enabled")
    @JvmField
    public final boolean enabled;

    @JsonProperty("sampleIntervalInSeconds")
    @JvmField
    public final int sampleIntervalInSeconds;

    @JsonProperty("samplingSource")
    @JvmField
    public final int samplingSource;
}
