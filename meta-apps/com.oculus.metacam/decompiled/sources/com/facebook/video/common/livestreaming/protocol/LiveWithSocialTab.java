package com.facebook.video.common.livestreaming.protocol;

import com.facebook.common.json.AutoGenJsonDeserializer;
import com.facebook.common.json.AutoGenJsonSerializer;
import com.fasterxml.jackson.annotation.JsonProperty;
import com.fasterxml.jackson.databind.annotation.JsonDeserialize;
import kotlin.Metadata;
import kotlin.jvm.JvmField;
import org.jetbrains.annotations.NotNull;

@AutoGenJsonSerializer
@JsonDeserialize(using = LiveWithSocialTabDeserializer.class)
@Metadata
@AutoGenJsonDeserializer
/* loaded from: classes.dex */
public final class LiveWithSocialTab {

    @JsonProperty("'id")
    @JvmField
    @NotNull
    public final String id;

    @JsonProperty("title")
    @JvmField
    @NotNull
    public final String title;
}
