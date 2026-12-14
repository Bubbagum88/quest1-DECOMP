package com.facebook.video.common.livestreaming.protocol;

import com.facebook.common.json.AutoGenJsonDeserializer;
import com.facebook.common.json.AutoGenJsonSerializer;
import com.facebook.kotlin.compilerplugins.dataclassgenerate.annotation.DataClassGenerate;
import com.facebook.kotlin.compilerplugins.dataclassgenerate.annotation.Mode;
import com.facebook.kotlin.compilerplugins.dataclassgenerate.superclass.DataClassSuper;
import com.fasterxml.jackson.annotation.JsonProperty;
import com.fasterxml.jackson.databind.annotation.JsonDeserialize;
import kotlin.Metadata;
import kotlin.jvm.JvmField;
import kotlin.jvm.internal.DefaultConstructorMarker;
import org.jetbrains.annotations.NotNull;

@AutoGenJsonSerializer
@JsonDeserialize(using = VideoBroadcastAudioStreamingConfigDeserializer.class)
@Metadata
@AutoGenJsonDeserializer
/* loaded from: classes.dex */
public final class VideoBroadcastAudioStreamingConfig {

    @JsonProperty("bitRate")
    @JvmField
    public final int bitRate;

    @JsonProperty("channels")
    @JvmField
    public final int channels;

    @JsonProperty("profile")
    @JvmField
    public final int profile;

    @JsonProperty("sampleRate")
    @JvmField
    public final int sampleRate;

    @JsonProperty("useAudioASC")
    @JvmField
    public final boolean useAudioASC;

    @Metadata
    @DataClassGenerate(equalsHashCode = Mode.OMIT, toString_uniqueJvmName = Mode.OMIT)
    public static final class Builder extends DataClassSuper {
        public int bitRate;
        public int channels;
        public int profile;
        public int sampleRate;
        public boolean useAudioASC;

        public Builder() {
            this.sampleRate = 0;
            this.bitRate = 0;
            this.channels = 0;
            this.profile = 0;
            this.useAudioASC = false;
        }

        public /* synthetic */ Builder(int i, int i2, int i3, int i4, boolean z, int i5, DefaultConstructorMarker defaultConstructorMarker) {
            i = (i5 & 1) != 0 ? 0 : i;
            i2 = (i5 & 2) != 0 ? 0 : i2;
            i3 = (i5 & 4) != 0 ? 0 : i3;
            i4 = (i5 & 8) != 0 ? 0 : i4;
            z = (i5 & 16) != 0 ? false : z;
            this.sampleRate = i;
            this.bitRate = i2;
            this.channels = i3;
            this.profile = i4;
            this.useAudioASC = z;
        }
    }

    public VideoBroadcastAudioStreamingConfig(@NotNull Builder builder) {
        this.sampleRate = builder.sampleRate;
        this.bitRate = builder.bitRate;
        this.channels = builder.channels;
        this.profile = builder.profile;
        this.useAudioASC = builder.useAudioASC;
    }
}
