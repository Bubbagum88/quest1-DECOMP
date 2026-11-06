package com.oculus.ocui.view.drawable;

import X.AnonymousClass000;
import X.C12060fs;
import android.content.Context;
import android.graphics.Canvas;
import android.graphics.Paint;
import android.graphics.Path;
import android.graphics.Rect;
import android.graphics.RectF;

/* loaded from: classes.dex */
public final class OCAnimatedStepProgressDrawable extends ProgressGradientDrawable {
    public final Path clipPath;
    public final Context context;
    public final float cornerRadius;
    public final int numOfSteps;
    public int numOfStepsDisplayed;
    public final int spacing;
    public int stepWidth;
    public final RectF tempDrawBounds;
    public final RectF tempStepRect;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public OCAnimatedStepProgressDrawable(Context context, int i, int i2, int i3, int i4, int i5, int i6, float f) {
        super(context, i, new int[]{i2, i3, i4, i2});
        C12060fs.A0P(context, 0);
        this.context = context;
        this.spacing = i5;
        this.numOfSteps = i6;
        this.cornerRadius = f;
        this.tempStepRect = AnonymousClass000.A0H();
        this.clipPath = AnonymousClass000.A0F();
        this.tempDrawBounds = AnonymousClass000.A0H();
    }

    private final int getNumOfStepsToDisplay(int i) {
        int i2 = (this.numOfSteps * i) / 10000;
        if (i <= 0 || i2 != 0) {
            return i2;
        }
        return 1;
    }

    public final int getStepsToDisplay() {
        return getNumOfStepsToDisplay(getLevel());
    }

    @Override // com.oculus.ocui.view.drawable.ProgressGradientDrawable
    public void onBoundsChanged() {
        this.stepWidth = 0;
    }

    @Override // com.oculus.ocui.view.drawable.ProgressGradientDrawable
    public void onDrawWithGradient(Canvas canvas, Paint paint, float f, float f2) {
        int i;
        C12060fs.A0T(canvas, paint);
        Rect bounds = getBounds();
        C12060fs.A0L(bounds);
        if (this.stepWidth == 0) {
            int iWidth = bounds.width();
            if (iWidth <= 0 || (i = this.numOfSteps) <= 0) {
                return;
            } else {
                this.stepWidth = (iWidth - ((i - 1) * this.spacing)) / i;
            }
        }
        int numOfStepsToDisplay = getNumOfStepsToDisplay(getLevel());
        if (numOfStepsToDisplay > 0) {
            float fHeight = bounds.height();
            this.clipPath.reset();
            for (int i2 = 0; i2 < numOfStepsToDisplay; i2++) {
                this.tempStepRect.set((this.spacing + this.stepWidth) * i2, 0.0f, r0 + r8, fHeight);
                Path path = this.clipPath;
                RectF rectF = this.tempStepRect;
                float f3 = this.cornerRadius;
                path.addRoundRect(rectF, f3, f3, Path.Direction.CW);
            }
            int iSave = canvas.save();
            canvas.clipPath(this.clipPath);
            float fWidth = f * bounds.width();
            canvas.translate(-fWidth, 0.0f);
            this.tempDrawBounds.set(bounds.left + fWidth, bounds.top, bounds.right + fWidth, fHeight);
            RectF rectF2 = this.tempDrawBounds;
            float f4 = this.cornerRadius;
            canvas.drawRoundRect(rectF2, f4, f4, paint);
            canvas.restoreToCount(iSave);
            this.numOfStepsDisplayed = numOfStepsToDisplay;
        }
    }

    @Override // com.oculus.ocui.view.drawable.ProgressGradientDrawable, android.graphics.drawable.Drawable
    public boolean onLevelChange(int i) {
        super.onLevelChange(i);
        if (getNumOfStepsToDisplay(i) == this.numOfStepsDisplayed) {
            return false;
        }
        invalidateSelf();
        return true;
    }
}
