package com.facebook.fresco.vito.options;

import androidx.annotation.ColorInt;
import kotlin.Metadata;
import kotlin.jvm.JvmField;
import kotlin.jvm.JvmOverloads;
import kotlin.jvm.JvmStatic;
import kotlin.jvm.internal.DefaultConstructorMarker;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: BorderOptions.kt */
@Metadata
/* loaded from: classes.dex */
public final class BorderOptions {

    @NotNull
    public static final Companion Companion = new Companion(null);

    @ColorInt
    @JvmField
    public final int color;

    @JvmField
    public final float padding;

    @JvmField
    public final boolean scaleDownInsideBorders;

    @JvmField
    public final float width;

    public boolean equals(@Nullable Object obj) {
        if (this == obj) {
            return true;
        }
        if (!(obj instanceof BorderOptions)) {
            return false;
        }
        BorderOptions borderOptions = (BorderOptions) obj;
        return this.color == borderOptions.color && Float.compare(this.width, borderOptions.width) == 0 && Float.compare(this.padding, borderOptions.padding) == 0 && this.scaleDownInsideBorders == borderOptions.scaleDownInsideBorders;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public int hashCode() {
        int iHashCode = ((((Integer.valueOf(this.color).hashCode() * 31) + Float.valueOf(this.width).hashCode()) * 31) + Float.valueOf(this.padding).hashCode()) * 31;
        boolean z = this.scaleDownInsideBorders;
        int i = z;
        if (z != 0) {
            i = 1;
        }
        return iHashCode + i;
    }

    @NotNull
    public String toString() {
        return "BorderOptions(color=" + this.color + ", width=" + this.width + ", padding=" + this.padding + ", scaleDownInsideBorders=" + this.scaleDownInsideBorders + ')';
    }

    public BorderOptions(@ColorInt int i, float f, float f2, boolean z) {
        this.color = i;
        this.width = f;
        this.padding = f2;
        this.scaleDownInsideBorders = z;
    }

    /* compiled from: BorderOptions.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }

        public static /* synthetic */ BorderOptions create$default(Companion companion, int i, float f, float f2, boolean z, int i2, Object obj) {
            if ((i2 & 4) != 0) {
                f2 = 0.0f;
            }
            if ((i2 & 8) != 0) {
                z = false;
            }
            return companion.create(i, f, f2, z);
        }

        @JvmStatic
        @JvmOverloads
        @NotNull
        public final BorderOptions create(@ColorInt int i, float f, float f2, boolean z) {
            return new BorderOptions(i, f, f2, z);
        }
    }
}
