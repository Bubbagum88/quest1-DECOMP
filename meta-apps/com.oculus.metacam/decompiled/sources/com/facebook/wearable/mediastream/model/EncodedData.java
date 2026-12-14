package com.facebook.wearable.mediastream.model;

import com.facebook.kotlin.compilerplugins.dataclassgenerate.annotation.DataClassGenerate;
import com.facebook.kotlin.compilerplugins.dataclassgenerate.annotation.Mode;
import com.facebook.kotlin.compilerplugins.dataclassgenerate.superclass.DataClassSuper;
import java.nio.ByteBuffer;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata
@DataClassGenerate(equalsHashCode = Mode.KEEP, toString_uniqueJvmName = Mode.KEEP)
/* loaded from: classes.dex */
public abstract class EncodedData extends DataClassSuper {

    @NotNull
    public final ByteBuffer encodedData;
    public final boolean isKeyFrame;
    public final long presentationTimeMs;

    @NotNull
    public abstract ByteBuffer getEncodedData();

    public abstract long getPresentationTimeMs();

    public abstract boolean isKeyFrame();
}
