package com.facebook.video.common.livestreaming.protocol;

import com.facebook.common.json.AutoGenJsonDeserializer;
import com.facebook.common.json.AutoGenJsonSerializer;
import com.fasterxml.jackson.annotation.JsonProperty;
import com.fasterxml.jackson.databind.annotation.JsonDeserialize;
import java.util.List;
import kotlin.Metadata;
import kotlin.jvm.JvmField;
import org.jetbrains.annotations.NotNull;

@AutoGenJsonSerializer
@JsonDeserialize(using = VideoBroadcastLiveOnlineEventConfigDeserializer.class)
@Metadata
@AutoGenJsonDeserializer
/* loaded from: classes.dex */
public final class VideoBroadcastLiveOnlineEventConfig {

    @JsonProperty("creationEntryPoint")
    @JvmField
    @NotNull
    public final List<String> creationEntryPoint;
}
