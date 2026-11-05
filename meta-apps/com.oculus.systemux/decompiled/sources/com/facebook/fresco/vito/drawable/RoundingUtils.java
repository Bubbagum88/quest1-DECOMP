package com.facebook.fresco.vito.drawable;

import android.content.res.Resources;
import android.graphics.Bitmap;
import android.graphics.drawable.BitmapDrawable;
import android.graphics.drawable.ColorDrawable;
import android.graphics.drawable.Drawable;
import android.graphics.drawable.NinePatchDrawable;
import com.facebook.drawee.drawable.Rounded;
import com.facebook.drawee.drawable.RoundedBitmapDrawable;
import com.facebook.drawee.drawable.RoundedColorDrawable;
import com.facebook.drawee.drawable.RoundedNinePatchDrawable;
import com.facebook.fresco.vito.options.BorderOptions;
import com.facebook.fresco.vito.options.RoundingOptions;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: RoundingUtils.kt */
@Metadata
/* loaded from: classes.dex */
public final class RoundingUtils {

    @NotNull
    public static final RoundingUtils INSTANCE = new RoundingUtils();

    private RoundingUtils() {
    }

    @NotNull
    public final Drawable roundedDrawable(@NotNull Resources resources, @NotNull Bitmap bitmap, @Nullable BorderOptions borderOptions, @Nullable RoundingOptions roundingOptions) {
        Intrinsics.checkNotNullParameter(resources, "resources");
        Intrinsics.checkNotNullParameter(bitmap, "bitmap");
        if (borderOptions != null && borderOptions.width > 0.0f) {
            return roundedDrawableWithBorder(resources, bitmap, borderOptions, roundingOptions);
        }
        return roundedDrawableWithoutBorder(resources, bitmap, roundingOptions);
    }

    @NotNull
    public final Drawable roundedDrawable(@NotNull Resources resources, @NotNull Drawable drawable, @Nullable BorderOptions borderOptions, @Nullable RoundingOptions roundingOptions) {
        Intrinsics.checkNotNullParameter(resources, "resources");
        Intrinsics.checkNotNullParameter(drawable, "drawable");
        if (borderOptions != null && borderOptions.width > 0.0f) {
            return roundedDrawableWithBorder(resources, drawable, borderOptions, roundingOptions);
        }
        return roundedDrawableWithoutBorder(resources, drawable, roundingOptions);
    }

    private final Drawable roundedDrawableWithoutBorder(Resources resources, Bitmap bitmap, RoundingOptions roundingOptions) {
        if (roundingOptions == null) {
            return new BitmapDrawable(resources, bitmap);
        }
        return applyRounding(getRoundedDrawable(resources, bitmap), null, roundingOptions);
    }

    private final Drawable roundedDrawableWithBorder(Resources resources, Bitmap bitmap, BorderOptions borderOptions, RoundingOptions roundingOptions) {
        if (roundingOptions == null) {
            return squareDrawableWithBorder(getRoundedDrawable(resources, bitmap), borderOptions);
        }
        return applyRounding(getRoundedDrawable(resources, bitmap), borderOptions, roundingOptions);
    }

    private final Drawable roundedDrawableWithoutBorder(Resources resources, Drawable drawable, RoundingOptions roundingOptions) {
        return roundingOptions != null ? applyRounding(getRoundedDrawable(resources, drawable), null, roundingOptions) : drawable;
    }

    private final Drawable roundedDrawableWithBorder(Resources resources, Drawable drawable, BorderOptions borderOptions, RoundingOptions roundingOptions) {
        if (roundingOptions == null) {
            return squareDrawableWithBorder(getRoundedDrawable(resources, drawable), borderOptions);
        }
        return applyRounding(getRoundedDrawable(resources, drawable), borderOptions, roundingOptions);
    }

    private final <T extends Drawable & Rounded> T getRoundedDrawable(Resources resources, Drawable drawable) {
        if (drawable instanceof BitmapDrawable) {
            return (T) getRoundedDrawable(resources, ((BitmapDrawable) drawable).getBitmap());
        }
        if (drawable instanceof NinePatchDrawable) {
            return new RoundedNinePatchDrawable((NinePatchDrawable) drawable);
        }
        if (drawable instanceof ColorDrawable) {
            RoundedColorDrawable roundedColorDrawableFromColorDrawable = RoundedColorDrawable.fromColorDrawable((ColorDrawable) drawable);
            Intrinsics.checkNotNull(roundedColorDrawableFromColorDrawable, "null cannot be cast to non-null type T of com.facebook.fresco.vito.drawable.RoundingUtils.getRoundedDrawable");
            return roundedColorDrawableFromColorDrawable;
        }
        throw new UnsupportedOperationException("Rounding of the drawable type not supported: " + drawable);
    }

    private final <T extends Drawable & Rounded> Drawable applyRounding(T t, BorderOptions borderOptions, RoundingOptions roundingOptions) {
        if (!roundingOptions.isCircular()) {
            return roundedCornerDrawable(t, borderOptions, roundingOptions);
        }
        return circularDrawable(t, borderOptions);
    }

    private final <T extends Drawable & Rounded> Drawable squareDrawableWithBorder(T t, BorderOptions borderOptions) {
        return roundedCornerDrawable(t, borderOptions, null);
    }

    private final <T extends Drawable & Rounded> T getRoundedDrawable(Resources resources, Bitmap bitmap) {
        return new RoundedBitmapDrawable(resources, bitmap);
    }

    private final <T extends Drawable & Rounded> Drawable circularDrawable(T t, BorderOptions borderOptions) {
        t.setCircle(true);
        if (borderOptions != null) {
            applyBorders(t, borderOptions);
        }
        return t;
    }

    private final <T extends Drawable & Rounded> Drawable roundedCornerDrawable(T t, BorderOptions borderOptions, RoundingOptions roundingOptions) {
        if (borderOptions != null) {
            applyBorders(t, borderOptions);
        }
        if (roundingOptions != null) {
            float[] cornerRadii = roundingOptions.getCornerRadii();
            if (cornerRadii != null) {
                t.setRadii(cornerRadii);
            } else {
                t.setRadius(roundingOptions.getCornerRadius());
            }
        }
        return t;
    }

    private final <T extends Drawable & Rounded> void applyBorders(T t, BorderOptions borderOptions) {
        T t2 = t;
        t2.setBorder(borderOptions.color, borderOptions.width);
        t2.setPadding(borderOptions.padding);
    }
}
