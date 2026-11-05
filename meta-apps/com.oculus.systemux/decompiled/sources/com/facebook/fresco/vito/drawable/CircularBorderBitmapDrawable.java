package com.facebook.fresco.vito.drawable;

import android.content.res.Resources;
import android.graphics.Bitmap;
import android.graphics.Canvas;
import android.graphics.Paint;
import android.graphics.Rect;
import android.graphics.drawable.BitmapDrawable;
import com.facebook.drawee.drawable.DrawableUtils;
import com.facebook.fresco.vito.options.BorderOptions;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: CircularBorderBitmapDrawable.kt */
@Metadata
/* loaded from: classes.dex */
public final class CircularBorderBitmapDrawable extends BitmapDrawable {
    private int _alpha;

    @Nullable
    private BorderOptions borderOptions;

    @NotNull
    private final Paint borderPaint;
    private int radius;

    public CircularBorderBitmapDrawable(@Nullable Resources resources, @Nullable Bitmap bitmap, @Nullable BorderOptions borderOptions) {
        super(resources, bitmap);
        this.borderOptions = borderOptions;
        this.borderPaint = new Paint(1);
        this._alpha = 255;
        this.borderPaint.setStyle(Paint.Style.STROKE);
        ensureBorderPaint();
    }

    @Override // android.graphics.drawable.BitmapDrawable, android.graphics.drawable.Drawable
    public void draw(@NotNull Canvas canvas) {
        Intrinsics.checkNotNullParameter(canvas, "canvas");
        if (this.radius == 0) {
            return;
        }
        BorderOptions borderOptions = this.borderOptions;
        if (borderOptions == null || borderOptions.padding < 0.0f || borderOptions.width < 0.0f) {
            super.draw(canvas);
            return;
        }
        float f = borderOptions.scaleDownInsideBorders ? borderOptions.width + borderOptions.padding : borderOptions.padding;
        if (f > this.radius) {
            return;
        }
        float fExactCenterX = getBounds().exactCenterX();
        float fExactCenterY = getBounds().exactCenterY();
        if (f > 0.0f) {
            int i = this.radius;
            float f2 = (i - f) / i;
            canvas.save();
            canvas.scale(f2, f2, fExactCenterX, fExactCenterY);
            super.draw(canvas);
            canvas.restore();
        } else {
            super.draw(canvas);
        }
        if (borderOptions.width > 0.0f) {
            canvas.drawCircle(fExactCenterX, fExactCenterY, this.radius - (borderOptions.width / 2), this.borderPaint);
        }
    }

    @Override // android.graphics.drawable.BitmapDrawable, android.graphics.drawable.Drawable
    protected void onBoundsChange(@NotNull Rect bounds) {
        Intrinsics.checkNotNullParameter(bounds, "bounds");
        super.onBoundsChange(bounds);
        this.radius = Math.min(bounds.width(), bounds.height()) / 2;
    }

    @Override // android.graphics.drawable.BitmapDrawable, android.graphics.drawable.Drawable
    public void setAlpha(int i) {
        super.setAlpha(i);
        this._alpha = i;
        ensureBorderPaint();
    }

    private final void ensureBorderPaint() {
        BorderOptions borderOptions = this.borderOptions;
        if (borderOptions != null) {
            this.borderPaint.setStrokeWidth(borderOptions.width);
            this.borderPaint.setColor(DrawableUtils.multiplyColorAlpha(borderOptions.color, this._alpha));
        }
    }
}
