package com.oculus.ocui.view.drawable;

import X.AnonymousClass000;
import android.graphics.Canvas;
import android.graphics.Rect;
import android.graphics.drawable.Drawable;
import android.graphics.drawable.DrawableWrapper;

/* loaded from: classes.dex */
public class OCStepProgressDrawable extends DrawableWrapper {
    public static final int MAX_LEVEL = 10000;
    public final int mNumOfSteps;
    public int mNumOfStepsDisplayed;
    public boolean mRectDirty;
    public final int mSpacing;
    public final Rect mStepBounds;
    public final Drawable mStepDrawable;
    public final boolean mUseLevel;

    public OCStepProgressDrawable(Drawable drawable, int i, int i2, boolean z) {
        super(drawable);
        this.mStepBounds = AnonymousClass000.A0G();
        this.mNumOfStepsDisplayed = 0;
        this.mRectDirty = true;
        this.mStepDrawable = drawable;
        this.mSpacing = i;
        this.mNumOfSteps = i2;
        this.mUseLevel = z;
    }

    private int getNumOfStepsToDisplay(int i) {
        return (i * this.mNumOfSteps) / 10000;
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
        int level = this.mUseLevel ? (getLevel() * this.mNumOfSteps) / 10000 : this.mNumOfSteps;
        for (int i3 = 0; i3 < level; i3++) {
            int iWidth2 = (this.mStepBounds.width() + this.mSpacing) * i3;
            int iSave = canvas.save();
            canvas.translate(iWidth2, 0.0f);
            canvas.clipRect(this.mStepBounds);
            this.mStepDrawable.draw(canvas);
            canvas.restoreToCount(iSave);
        }
        this.mNumOfStepsDisplayed = level;
    }

    @Override // android.graphics.drawable.DrawableWrapper, android.graphics.drawable.Drawable
    public Drawable.ConstantState getConstantState() {
        return null;
    }

    @Override // android.graphics.drawable.DrawableWrapper, android.graphics.drawable.Drawable
    public int getOpacity() {
        return -3;
    }

    @Override // android.graphics.drawable.DrawableWrapper, android.graphics.drawable.Drawable
    public void onBoundsChange(Rect rect) {
        this.mRectDirty = true;
    }

    @Override // android.graphics.drawable.DrawableWrapper, android.graphics.drawable.Drawable
    public boolean onLevelChange(int i) {
        super.onLevelChange(i);
        if ((i * this.mNumOfSteps) / 10000 == this.mNumOfStepsDisplayed) {
            return false;
        }
        invalidateSelf();
        return true;
    }

    public int getNumOfStepsToDisplay() {
        return (getLevel() * this.mNumOfSteps) / 10000;
    }
}
