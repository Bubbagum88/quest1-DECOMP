package com.facebook.imagepipeline.common;

import com.facebook.common.util.HashCodeUtil;
import java.util.Arrays;
import kotlin.Metadata;
import kotlin.jvm.JvmField;
import kotlin.jvm.JvmOverloads;
import kotlin.jvm.JvmStatic;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import kotlin.jvm.internal.StringCompanionObject;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: ResizeOptions.kt */
@Metadata
/* loaded from: classes.dex */
public final class ResizeOptions {

    @NotNull
    public static final Companion Companion = new Companion(null);

    @JvmField
    public final int height;

    @JvmField
    public final float maxBitmapSize;

    @JvmField
    public final float roundUpFraction;

    @JvmField
    public final int width;

    @JvmStatic
    @Nullable
    public static final ResizeOptions forDimensions(int i, int i2) {
        return Companion.forDimensions(i, i2);
    }

    @JvmStatic
    @Nullable
    public static final ResizeOptions forSquareSize(int i) {
        return Companion.forSquareSize(i);
    }

    @JvmOverloads
    public ResizeOptions(int i, int i2, float f, float f2) {
        this.width = i;
        this.height = i2;
        this.maxBitmapSize = f;
        this.roundUpFraction = f2;
        if (!(this.width > 0)) {
            throw new IllegalStateException("Check failed.".toString());
        }
        if (!(this.height > 0)) {
            throw new IllegalStateException("Check failed.".toString());
        }
    }

    public /* synthetic */ ResizeOptions(int i, int i2, float f, float f2, int i3, DefaultConstructorMarker defaultConstructorMarker) {
        this(i, i2, (i3 & 4) != 0 ? 2048.0f : f, (i3 & 8) != 0 ? 0.6666667f : f2);
    }

    public int hashCode() {
        return HashCodeUtil.hashCode(this.width, this.height);
    }

    public boolean equals(@Nullable Object obj) {
        if (obj == this) {
            return true;
        }
        if (obj instanceof ResizeOptions) {
            ResizeOptions resizeOptions = (ResizeOptions) obj;
            if (this.width == resizeOptions.width && this.height == resizeOptions.height) {
                return true;
            }
        }
        return false;
    }

    @NotNull
    public String toString() {
        StringCompanionObject stringCompanionObject = StringCompanionObject.INSTANCE;
        Object[] objArr = {Integer.valueOf(this.width), Integer.valueOf(this.height)};
        String str = String.format(null, "%dx%d", Arrays.copyOf(objArr, objArr.length));
        Intrinsics.checkNotNullExpressionValue(str, "format(locale, format, *args)");
        return str;
    }

    /* compiled from: ResizeOptions.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }

        @JvmStatic
        @Nullable
        public final ResizeOptions forDimensions(int i, int i2) {
            if (i <= 0 || i2 <= 0) {
                return null;
            }
            return new ResizeOptions(i, i2, 0.0f, 0.0f, 12, null);
        }

        @JvmStatic
        @Nullable
        public final ResizeOptions forSquareSize(int i) {
            if (i <= 0) {
                return null;
            }
            return new ResizeOptions(i, i, 0.0f, 0.0f, 12, null);
        }
    }
}
