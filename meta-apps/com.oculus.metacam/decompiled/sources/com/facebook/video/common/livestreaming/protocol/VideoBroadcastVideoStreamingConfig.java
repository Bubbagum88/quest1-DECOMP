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
import org.jetbrains.annotations.Nullable;

@AutoGenJsonSerializer
@JsonDeserialize(using = VideoBroadcastVideoStreamingConfigDeserializer.class)
@Metadata
@AutoGenJsonDeserializer
/* loaded from: classes.dex */
public final class VideoBroadcastVideoStreamingConfig {

    @JsonProperty("bitRate")
    @JvmField
    public final int bitRate;

    @JsonProperty("frameRate")
    @JvmField
    public final int frameRate;

    @JsonProperty("height")
    @JvmField
    public final int height;

    @JsonProperty("iFrameInterval")
    @JvmField
    public final float iFrameInterval;

    @JsonProperty("videoProfile")
    @JvmField
    @Nullable
    public final String videoProfile;

    @JsonProperty("width")
    @JvmField
    public final int width;

    @Metadata
    @DataClassGenerate(equalsHashCode = Mode.OMIT, toString_uniqueJvmName = Mode.OMIT)
    public static final class Builder extends DataClassSuper {
        public int bitRate;
        public int frameRate;
        public int height;
        public float iFrameInterval;

        @Nullable
        public String videoProfile;
        public int width;

        public Builder() {
            this(0, 0, 0, 0, null, 0.0f, 63, null);
        }

        public /* synthetic */ Builder(int i, int i2, int i3, int i4, String str, float f, int i5, DefaultConstructorMarker defaultConstructorMarker) {
            i = (i5 & 1) != 0 ? 0 : i;
            i2 = (i5 & 2) != 0 ? 0 : i2;
            i3 = (i5 & 4) != 0 ? 0 : i3;
            int i6 = (i5 & 8) == 0 ? i4 : 0;
            str = (i5 & 16) != 0 ? null : str;
            f = (i5 & 32) != 0 ? 0.0f : f;
            this.width = i;
            this.height = i2;
            this.bitRate = i3;
            this.frameRate = i6;
            this.videoProfile = str;
            this.iFrameInterval = f;
        }
    }

    public VideoBroadcastVideoStreamingConfig(@NotNull Builder builder) {
        this.width = builder.width;
        this.height = builder.height;
        this.bitRate = builder.bitRate;
        this.frameRate = builder.frameRate;
        this.videoProfile = builder.videoProfile;
        this.iFrameInterval = builder.iFrameInterval;
    }
}
