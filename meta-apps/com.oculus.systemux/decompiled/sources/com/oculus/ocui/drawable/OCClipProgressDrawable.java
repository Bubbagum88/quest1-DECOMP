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
/* loaded from: classes.dex */
public class OCClipProgressDrawable extends DrawableWrapper {
    private static final int FADE_IN_DURATION_IN_MILLIS = 100;
    private static final int MAX_LEVEL = 10000;
    private final Path mClipDrawPath;
    private final int mCornerRadius;
    private final Interpolator mInterpolator;
    private int mLastLevel;
    private boolean mUpdateDrawBounds;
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
            if (this.mCornerRadius > 0) {
                float f = bounds.bottom;
                int i = this.mCornerRadius;
                this.mClipDrawPath.addRoundRect(bounds.left, bounds.top, interpolation, f, i, i, Path.Direction.CW);
            } else {
                this.mClipDrawPath.addRect(bounds.left, bounds.top, interpolation, bounds.bottom, Path.Direction.CW);
            }
            this.mUpdateDrawBounds = false;
        }
        int iSave = canvas.save();
        canvas.clipPath(this.mClipDrawPath);
        getDrawable().draw(canvas);
        canvas.restoreToCount(iSave);
    }

    @Override // android.graphics.drawable.DrawableWrapper, android.graphics.drawable.Drawable
    protected boolean onLevelChange(int i) {
        super.onLevelChange(i);
        Drawable drawable = getDrawable();
        if (drawable instanceof TransitionDrawable) {
            TransitionDrawable transitionDrawable = (TransitionDrawable) drawable;
            if (this.mLastLevel == 0 && i == MAX_LEVEL) {
                transitionDrawable.startTransition(1);
            } else if (i == MAX_LEVEL) {
                transitionDrawable.startTransition(100);
            } else if (this.mLastLevel == MAX_LEVEL && i < MAX_LEVEL) {
                transitionDrawable.resetTransition();
            }
        }
        this.mLastLevel = i;
        this.mUpdateDrawBounds = true;
        invalidateSelf();
        return true;
    }

    @Override // android.graphics.drawable.DrawableWrapper, android.graphics.drawable.Drawable
    protected void onBoundsChange(Rect rect) {
        super.onBoundsChange(rect);
        this.mUpdateDrawBounds = true;
    }
}
