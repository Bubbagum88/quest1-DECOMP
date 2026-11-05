package com.oculus.ocui.drawable;

import android.graphics.Canvas;
import android.graphics.Rect;
import android.graphics.drawable.Drawable;
import android.graphics.drawable.DrawableWrapper;
import androidx.annotation.Nullable;
import androidx.annotation.Px;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class OCStepProgressDrawable extends DrawableWrapper {
    private static final int MAX_LEVEL = 10000;
    private final int mNumOfSteps;
    private int mNumOfStepsDisplayed;
    private boolean mRectDirty;
    private final int mSpacing;
    private final Rect mStepBounds;
    private final Drawable mStepDrawable;
    private final boolean mUseLevel;

    @Override // android.graphics.drawable.DrawableWrapper, android.graphics.drawable.Drawable
    @Nullable
    public Drawable.ConstantState getConstantState() {
        return null;
    }

    @Override // android.graphics.drawable.DrawableWrapper, android.graphics.drawable.Drawable
    public int getOpacity() {
        return -3;
    }

    public OCStepProgressDrawable(Drawable drawable, @Px int i, int i2, boolean z) {
        super(drawable);
        this.mStepBounds = new Rect();
        this.mNumOfStepsDisplayed = 0;
        this.mRectDirty = true;
        this.mStepDrawable = drawable;
        this.mSpacing = i;
        this.mNumOfSteps = i2;
        this.mUseLevel = z;
    }

    @Override // android.graphics.drawable.DrawableWrapper, android.graphics.drawable.Drawable
    public void draw(Canvas canvas) {
        Rect bounds = getBounds();
        if (this.mRectDirty) {
            int iWidth = bounds.width();
            int i = this.mNumOfSteps;
            int i2 = (iWidth - ((i - 1) * this.mSpacing)) / i;
            Rect rect = this.mStepBounds;
            rect.top = 0;
            rect.left = 0;
            rect.right = i2;
            rect.bottom = bounds.height();
            this.mStepDrawable.setBounds(this.mStepBounds);
            this.mRectDirty = false;
        }
        int numOfStepsToDisplay = this.mUseLevel ? getNumOfStepsToDisplay(getLevel()) : this.mNumOfSteps;
        for (int i3 = 0; i3 < numOfStepsToDisplay; i3++) {
            int iWidth2 = (this.mStepBounds.width() + this.mSpacing) * i3;
            int iSave = canvas.save();
            canvas.translate(iWidth2, 0.0f);
            canvas.clipRect(this.mStepBounds);
            this.mStepDrawable.draw(canvas);
            canvas.restoreToCount(iSave);
        }
        this.mNumOfStepsDisplayed = numOfStepsToDisplay;
    }

    @Override // android.graphics.drawable.DrawableWrapper, android.graphics.drawable.Drawable
    protected boolean onLevelChange(int i) {
        super.onLevelChange(i);
        if (getNumOfStepsToDisplay(i) == this.mNumOfStepsDisplayed) {
            return false;
        }
        invalidateSelf();
        return true;
    }

    private int getNumOfStepsToDisplay(int i) {
        return (i * this.mNumOfSteps) / MAX_LEVEL;
    }

    @Override // android.graphics.drawable.DrawableWrapper, android.graphics.drawable.Drawable
    protected void onBoundsChange(Rect rect) {
        this.mRectDirty = true;
    }
}
