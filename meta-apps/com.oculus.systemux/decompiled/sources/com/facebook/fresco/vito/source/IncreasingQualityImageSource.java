package com.facebook.fresco.vito.source;

import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: IncreasingQualityImageSource.kt */
@Metadata
/* loaded from: classes.dex */
public final class IncreasingQualityImageSource implements ImageSource {

    @NotNull
    private final ImageSource highResSource;

    @NotNull
    private final ImageSource lowResSource;

    public boolean equals(@Nullable Object obj) {
        if (this == obj) {
            return true;
        }
        if (!(obj instanceof IncreasingQualityImageSource)) {
            return false;
        }
        IncreasingQualityImageSource increasingQualityImageSource = (IncreasingQualityImageSource) obj;
        return Intrinsics.areEqual(this.lowResSource, increasingQualityImageSource.lowResSource) && Intrinsics.areEqual(this.highResSource, increasingQualityImageSource.highResSource);
    }

    public int hashCode() {
        return (this.lowResSource.hashCode() * 31) + this.highResSource.hashCode();
    }

    @NotNull
    public String toString() {
        return "IncreasingQualityImageSource(lowResSource=" + this.lowResSource + ", highResSource=" + this.highResSource + ')';
    }

    @NotNull
    public final ImageSource getLowResSource() {
        return this.lowResSource;
    }

    @NotNull
    public final ImageSource getHighResSource() {
        return this.highResSource;
    }
}
