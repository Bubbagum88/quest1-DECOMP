package com.oculus.ocui;

import android.annotation.TargetApi;
import android.graphics.Canvas;
import android.graphics.Paint;
import android.graphics.drawable.Drawable;
import android.text.style.ImageSpan;
import androidx.annotation.IntRange;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;

@TargetApi(29)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class PaddedImageSpan extends ImageSpan {
    public final int mPaddingLeft;
    public final int mPaddingRight;

    @Override // android.text.style.DynamicDrawableSpan, android.text.style.ReplacementSpan
    public void draw(Canvas canvas, CharSequence charSequence, @IntRange(from = 0) int i, @IntRange(from = 0) int i2, float f, int i3, int i4, int i5, Paint paint) {
        super.draw(canvas, charSequence, i, i2, f + this.mPaddingLeft, i3, i4, i5, paint);
    }

    public PaddedImageSpan(Drawable drawable, int i, int i2, int i3) {
        super(drawable, i);
        this.mPaddingLeft = i2;
        this.mPaddingRight = i3;
    }

    @Override // android.text.style.DynamicDrawableSpan, android.text.style.ReplacementSpan
    public int getSize(Paint paint, CharSequence charSequence, @IntRange(from = 0) int i, @IntRange(from = 0) int i2, @Nullable Paint.FontMetricsInt fontMetricsInt) {
        return super.getSize(paint, charSequence, i, i2, fontMetricsInt) + this.mPaddingLeft + this.mPaddingRight;
    }

    public PaddedImageSpan(Drawable drawable) {
        this(drawable, 2, 0, 0);
    }
}
