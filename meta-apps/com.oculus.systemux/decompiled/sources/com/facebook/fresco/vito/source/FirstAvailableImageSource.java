package com.facebook.fresco.vito.source;

import java.util.Arrays;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: FirstAvailableImageSource.kt */
@Metadata
/* loaded from: classes.dex */
public final class FirstAvailableImageSource implements ImageSource {

    @NotNull
    private final ImageSource[] imageSources;

    public boolean equals(@Nullable Object obj) {
        if (this == obj) {
            return true;
        }
        return (obj instanceof FirstAvailableImageSource) && Intrinsics.areEqual(this.imageSources, ((FirstAvailableImageSource) obj).imageSources);
    }

    public int hashCode() {
        return Arrays.hashCode(this.imageSources);
    }

    @NotNull
    public String toString() {
        return "FirstAvailableImageSource(imageSources=" + Arrays.toString(this.imageSources) + ')';
    }

    @NotNull
    public final ImageSource[] getImageSources() {
        return this.imageSources;
    }
}
