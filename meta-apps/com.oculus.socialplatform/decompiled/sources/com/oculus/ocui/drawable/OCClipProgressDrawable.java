package com.oculus.ocui.drawable;

import android.graphics.Canvas;
import android.graphics.Path;
import android.graphics.Rect;
import android.graphics.drawable.Drawable;
import android.graphics.drawable.DrawableWrapper;
import android.graphics.drawable.TransitionDrawable;
import android.view.animation.Interpolator;
import android.view.animation.LinearInterpolator;
import android.view.animation.PathInterpolator;
import androidx.annotation.Nullable;
import androidx.annotation.Px;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class OCClipProgressDrawable extends DrawableWrapper {
    public static final int FADE_IN_DURATION_IN_MILLIS = 100;
    public static final int MAX_LEVEL = 10000;
    public final Path mClipDrawPath;
    public final int mCornerRadius;
    public final Interpolator mInterpolator;
    public int mLastLevel;
    public boolean mUpdateDrawBounds;
    public static final Interpolator LINEAR_PROGRESS_INTERPOLATOR = new LinearInterpolator();
    public static final Interpolator RIGHT_HANGING_PROGRESS_INTERPOLATOR = new PathInterpolator(0.41f, 0.84f, 0.61f, 0.92f);

    @Override // android.graphics.drawable.DrawableWrapper, android.graphics.drawable.Drawable
    @Nullable
    public Drawable.ConstantState getConstantState() {
        return null;
    }

    @Override // android.graphics.drawable.DrawableWrapper, android.graphics.drawable.Drawable
    public int getOpacity() {
        return -3;
    }

    public OCClipProgressDrawable(Drawable drawable, @Nullable Interpolator interpolator, @Px int i) {
        super(drawable);
        this.mClipDrawPath = new Path();
        this.mLastLevel = 0;
        this.mUpdateDrawBounds = true;
        this.mInterpolator = interpolator == null ? LINEAR_PROGRESS_INTERPOLATOR : interpolator;
        this.mCornerRadius = i;
    }

    @Override // android.graphics.drawable.DrawableWrapper, android.graphics.drawable.Drawable
    public void draw(Canvas canvas) {
        if (getDrawable() == null || getLevel() <= 0) {
            return;
        }
        Rect bounds = getBounds();
        if (this.mUpdateDrawBounds) {
            int interpolation = bounds.left + ((int) (this.mInterpolator.getInterpolation(getLevel() / 10000.0f) * bounds.width()));
            this.mClipDrawPath.reset();
            int i = this.mCornerRadius;
            Path path = this.mClipDrawPath;
            float f = bounds.left;
            float f2 = bounds.top;
            float f3 = interpolation;
            float f4 = bounds.bottom;
            if (i > 0) {
                float f5 = i;
                path.addRoundRect(f, f2, f3, f4, f5, f5, Path.Direction.CW);
            } else {
                path.addRect(f, f2, f3, f4, Path.Direction.CW);
            }
            this.mUpdateDrawBounds = false;
        }
        int save = canvas.save();
        canvas.clipPath(this.mClipDrawPath);
        getDrawable().draw(canvas);
        canvas.restoreToCount(save);
    }

    @Override // android.graphics.drawable.DrawableWrapper, android.graphics.drawable.Drawable
    public void onBoundsChange(Rect rect) {
        super.onBoundsChange(rect);
        this.mUpdateDrawBounds = true;
    }

    @Override // android.graphics.drawable.DrawableWrapper, android.graphics.drawable.Drawable
    public boolean onLevelChange(int i) {
        super.onLevelChange(i);
        Drawable drawable = getDrawable();
        if (drawable instanceof TransitionDrawable) {
            TransitionDrawable transitionDrawable = (TransitionDrawable) drawable;
            int i2 = this.mLastLevel;
            if (i2 == 0 && i == 10000) {
                transitionDrawable.startTransition(1);
            } else if (i == 10000) {
                transitionDrawable.startTransition(100);
            } else if (i2 == 10000 && i < 10000) {
                transitionDrawable.resetTransition();
            }
        }
        this.mLastLevel = i;
        this.mUpdateDrawBounds = true;
        invalidateSelf();
        return true;
    }
}
