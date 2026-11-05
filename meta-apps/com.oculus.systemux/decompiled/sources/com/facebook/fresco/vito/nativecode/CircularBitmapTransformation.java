package com.facebook.fresco.vito.nativecode;

import android.graphics.Bitmap;
import com.facebook.imagepipeline.nativecode.NativeRoundingFilter;
import com.facebook.imagepipeline.transformation.BitmapTransformation;
import com.facebook.imagepipeline.transformation.CircularTransformation;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: CircularBitmapTransformation.kt */
@Metadata
/* loaded from: classes.dex */
public final class CircularBitmapTransformation implements BitmapTransformation, CircularTransformation {
    private final boolean isAntiAliased;
    private final boolean useFastNativeRounding;

    /* JADX WARN: Illegal instructions before constructor call */
    public CircularBitmapTransformation() {
        boolean z = false;
        this(z, z, 3, null);
    }

    public boolean equals(@Nullable Object obj) {
        if (this == obj) {
            return true;
        }
        if (!(obj instanceof CircularBitmapTransformation)) {
            return false;
        }
        CircularBitmapTransformation circularBitmapTransformation = (CircularBitmapTransformation) obj;
        return this.isAntiAliased == circularBitmapTransformation.isAntiAliased && this.useFastNativeRounding == circularBitmapTransformation.useFastNativeRounding;
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r0v1, types: [int] */
    /* JADX WARN: Type inference failed for: r0v4 */
    /* JADX WARN: Type inference failed for: r0v5 */
    public int hashCode() {
        boolean z = this.isAntiAliased;
        ?? r0 = z;
        if (z) {
            r0 = 1;
        }
        int i = r0 * 31;
        boolean z2 = this.useFastNativeRounding;
        return i + (z2 ? 1 : z2 ? 1 : 0);
    }

    @Override // com.facebook.imagepipeline.transformation.BitmapTransformation
    public boolean modifiesTransparency() {
        return true;
    }

    @NotNull
    public String toString() {
        return "CircularBitmapTransformation(isAntiAliased=" + this.isAntiAliased + ", useFastNativeRounding=" + this.useFastNativeRounding + ')';
    }

    public CircularBitmapTransformation(boolean z, boolean z2) {
        this.isAntiAliased = z;
        this.useFastNativeRounding = z2;
    }

    public /* synthetic */ CircularBitmapTransformation(boolean z, boolean z2, int i, DefaultConstructorMarker defaultConstructorMarker) {
        this((i & 1) != 0 ? true : z, (i & 2) != 0 ? false : z2);
    }

    @Override // com.facebook.imagepipeline.transformation.BitmapTransformation
    public void transform(@NotNull Bitmap bitmap) {
        Intrinsics.checkNotNullParameter(bitmap, "bitmap");
        if (this.useFastNativeRounding) {
            NativeRoundingFilter.toCircleFast(bitmap, this.isAntiAliased);
        } else {
            NativeRoundingFilter.toCircle(bitmap, this.isAntiAliased);
        }
    }
}
