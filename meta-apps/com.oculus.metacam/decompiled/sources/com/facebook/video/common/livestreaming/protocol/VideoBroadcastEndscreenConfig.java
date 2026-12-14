package com.facebook.video.common.livestreaming.protocol;

import com.facebook.common.json.AutoGenJsonDeserializer;
import com.facebook.common.json.AutoGenJsonSerializer;
import com.fasterxml.jackson.annotation.JsonProperty;
import com.fasterxml.jackson.databind.annotation.JsonDeserialize;
import kotlin.Metadata;
import kotlin.jvm.JvmField;

@AutoGenJsonSerializer
@JsonDeserialize(using = VideoBroadcastEndscreenConfigDeserializer.class)
@Metadata
@AutoGenJsonDeserializer
/* loaded from: classes.dex */
public final class VideoBroadcastEndscreenConfig {

    @JsonProperty("bottomSheetEndscreenEnabled")
    @JvmField
    public final boolean bottomSheetEndscreenEnabled;

    @JsonProperty("wasLiveDeletionEnabled")
    @JvmField
    public final boolean wasLiveDeletionEnabled;
}
