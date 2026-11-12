package com.oculus.ocui.view.drawable;

import X.AbstractC11420ej;
import X.AbstractC24981Gb;
import X.AbstractC47252Op;
import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.C12060fs;
import X.C14540ks;
import X.C1GY;
import X.C2J5;
import X.C2LS;
import X.C2TB;
import X.C30221cp;
import android.animation.ArgbEvaluator;
import android.animation.ValueAnimator;
import android.content.Context;
import android.graphics.Canvas;
import android.graphics.ColorFilter;
import android.graphics.LinearGradient;
import android.graphics.Paint;
import android.graphics.Rect;
import android.graphics.Shader;
import android.graphics.drawable.Animatable;
import android.graphics.drawable.Drawable;
import android.os.Handler;
import android.util.DisplayMetrics;
import android.util.TypedValue;
import android.view.animation.DecelerateInterpolator;
import android.view.animation.LinearInterpolator;
import com.oculus.ocui.view.drawable.ProgressGradientDrawable;
import com.oculus.store.R;
import java.util.ArrayList;

/* loaded from: classes.dex */
public abstract class ProgressGradientDrawable extends Drawable implements Animatable {
    public static final C2TB Companion = new C2TB();
    public static final int MAX_LEVEL = 10000;
    public final ValueAnimator animator;
    public boolean boundsChanged;
    public final int[] colors;
    public final Paint gradientPaint;
    public boolean isCompleted;
    public final ValueAnimator lightenAnimator;
    public float lightenProgress;
    public final Handler mainHandler;
    public final float maxLightenPercentage;
    public float progress;
    public final Paint solidPaint;
    public final Runnable startAnimatorRunnable;
    public final boolean useSolidFill;

    public ProgressGradientDrawable(Context context, int i, int[] iArr) {
        C12060fs.A0P(context, 0);
        C12060fs.A0P(iArr, 2);
        this.colors = iArr;
        ArgbEvaluator argbEvaluator = AbstractC47252Op.A00;
        this.gradientPaint = new Paint(1);
        Paint paint = new Paint(1);
        paint.setColor(i);
        this.solidPaint = paint;
        this.useSolidFill = AbstractC24981Gb.A00(C1GY.A04);
        C14540ks c14540ks = new C14540ks(this, 20);
        ValueAnimator valueAnimatorOfFloat = ValueAnimator.ofFloat(0.0f, 1.0f);
        valueAnimatorOfFloat.setDuration((long) A00(context, 3000.0f, R.attr._name_removed__res_0x7f040376));
        valueAnimatorOfFloat.setInterpolator(new LinearInterpolator());
        valueAnimatorOfFloat.setRepeatCount(-1);
        valueAnimatorOfFloat.addUpdateListener(new C30221cp(c14540ks, 2));
        this.animator = valueAnimatorOfFloat;
        this.mainHandler = AnonymousClass002.A0X();
        this.startAnimatorRunnable = new Runnable() { // from class: X.2Lb
            public static final String __redex_internal_original_name = "ProgressGradientDrawable$startAnimatorRunnable$1";

            @Override // java.lang.Runnable
            public final void run() {
                ProgressGradientDrawable progressGradientDrawable = this.A00;
                if (progressGradientDrawable.isVisible()) {
                    boolean zIsPaused = progressGradientDrawable.animator.isPaused();
                    ValueAnimator valueAnimator = progressGradientDrawable.animator;
                    if (zIsPaused) {
                        valueAnimator.resume();
                    } else {
                        valueAnimator.start();
                    }
                }
            }
        };
        this.boundsChanged = true;
        boolean zA00 = C2LS.A00(context);
        int i2 = R.attr._name_removed__res_0x7f040377;
        float f = 0.35f;
        if (zA00) {
            i2 = R.attr._name_removed__res_0x7f040378;
            f = 0.2f;
        }
        this.maxLightenPercentage = A00(context, f, i2);
        C14540ks c14540ks2 = new C14540ks(this, 21);
        ValueAnimator valueAnimatorOfFloat2 = ValueAnimator.ofFloat(0.0f, 1.0f);
        valueAnimatorOfFloat2.setDuration((long) A00(context, 200.0f, R.attr._name_removed__res_0x7f0402eb));
        valueAnimatorOfFloat2.setInterpolator(new DecelerateInterpolator());
        valueAnimatorOfFloat2.addUpdateListener(new C30221cp(c14540ks2, 3));
        this.lightenAnimator = valueAnimatorOfFloat2;
    }

    public static final float A00(Context context, float f, int i) {
        C2J5 c2j5 = C2J5.A00;
        TypedValue typedValue = new TypedValue();
        context.getTheme().resolveAttribute(i, typedValue, true);
        if (typedValue.type != 5) {
            return f;
        }
        Integer numValueOf = Integer.valueOf(typedValue.data);
        DisplayMetrics displayMetricsA0Y = AnonymousClass002.A0Y(context);
        C12060fs.A0L(displayMetricsA0Y);
        return AnonymousClass001.A01(c2j5.ABF(numValueOf, displayMetricsA0Y));
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void applyLightenEffectToGradient() {
        Rect bounds = getBounds();
        C12060fs.A0L(bounds);
        float f = this.maxLightenPercentage * this.lightenProgress;
        ArgbEvaluator argbEvaluator = AbstractC47252Op.A00;
        Paint paint = this.gradientPaint;
        int[] iArrA0P = this.colors;
        float f2 = bounds.left;
        float f3 = bounds.top;
        float f4 = bounds.right;
        float f5 = bounds.bottom;
        C12060fs.A0T(paint, iArrA0P);
        if (f > 0.0f) {
            ArrayList arrayListA0u = AnonymousClass000.A0u(iArrA0P.length);
            for (int i : iArrA0P) {
                Object objEvaluate = AbstractC47252Op.A00.evaluate(f, Integer.valueOf(i), -1);
                C12060fs.A0Y(objEvaluate, "null cannot be cast to non-null type kotlin.Int");
                arrayListA0u.add(objEvaluate);
            }
            iArrA0P = AbstractC11420ej.A0P(arrayListA0u);
        }
        paint.setShader(new LinearGradient(f2, f3, f4, f5, iArrA0P, AbstractC47252Op.A01, Shader.TileMode.REPEAT));
    }

    private final void recreateGradientIfBoundsChanged() {
        if (this.boundsChanged) {
            this.boundsChanged = false;
            Rect bounds = getBounds();
            C12060fs.A0L(bounds);
            Paint paint = this.gradientPaint;
            int[] iArr = this.colors;
            float f = bounds.left;
            float f2 = bounds.top;
            float f3 = bounds.right;
            float f4 = bounds.bottom;
            ArgbEvaluator argbEvaluator = AbstractC47252Op.A00;
            C12060fs.A0P(paint, 0);
            C12060fs.A0P(iArr, 1);
            paint.setShader(new LinearGradient(f, f2, f3, f4, iArr, AbstractC47252Op.A01, Shader.TileMode.REPEAT));
        }
    }

    public final void dispose() {
        this.mainHandler.removeCallbacksAndMessages(null);
        this.animator.cancel();
        this.animator.removeAllUpdateListeners();
        this.lightenAnimator.cancel();
        this.lightenAnimator.removeAllUpdateListeners();
    }

    @Override // android.graphics.drawable.Drawable
    public void draw(Canvas canvas) {
        C12060fs.A0P(canvas, 0);
        if (this.useSolidFill) {
            onDrawWithGradient(canvas, this.solidPaint, 0.0f, 0.0f);
        } else {
            recreateGradientIfBoundsChanged();
            onDrawWithGradient(canvas, this.gradientPaint, this.progress, this.lightenProgress);
        }
    }

    public final int[] getColors() {
        return this.colors;
    }

    public final int[] getColorsArray() {
        return this.colors;
    }

    public final Paint getGradientPaint() {
        return this.gradientPaint;
    }

    public final float getLightenProgress() {
        return this.lightenProgress;
    }

    @Override // android.graphics.drawable.Drawable
    public int getOpacity() {
        return -3;
    }

    public final float getProgress() {
        return this.progress;
    }

    public final boolean isCompleted() {
        return this.isCompleted;
    }

    @Override // android.graphics.drawable.Animatable
    public boolean isRunning() {
        return this.animator.isRunning() || this.lightenAnimator.isRunning();
    }

    @Override // android.graphics.drawable.Drawable
    public void onBoundsChange(Rect rect) {
        C12060fs.A0P(rect, 0);
        super.onBoundsChange(rect);
        this.boundsChanged = true;
        onBoundsChanged();
    }

    public void onBoundsChanged() {
    }

    public abstract void onDrawWithGradient(Canvas canvas, Paint paint, float f, float f2);

    @Override // android.graphics.drawable.Drawable
    public boolean onLevelChange(int i) {
        super.onLevelChange(i);
        if (this.useSolidFill) {
            this.isCompleted = i >= 10000;
        } else if (i >= 10000) {
            if (!this.isCompleted) {
                this.isCompleted = true;
                this.mainHandler.post(new Runnable() { // from class: X.2Ly
                    public static final String __redex_internal_original_name = "ProgressGradientDrawable$onLevelChange$1";

                    @Override // java.lang.Runnable
                    public final void run() {
                        ProgressGradientDrawable progressGradientDrawable = this.A00;
                        progressGradientDrawable.animator.pause();
                        progressGradientDrawable.lightenAnimator.start();
                    }
                });
                return true;
            }
        } else if (this.isCompleted) {
            this.isCompleted = false;
            this.lightenProgress = 0.0f;
            this.mainHandler.post(new Runnable() { // from class: X.2La
                public static final String __redex_internal_original_name = "ProgressGradientDrawable$onLevelChange$2";

                @Override // java.lang.Runnable
                public final void run() {
                    ProgressGradientDrawable progressGradientDrawable = this.A00;
                    if (progressGradientDrawable.animator.isPaused() && progressGradientDrawable.isVisible()) {
                        progressGradientDrawable.animator.resume();
                    }
                    progressGradientDrawable.lightenAnimator.cancel();
                }
            });
            recreateGradientIfBoundsChanged();
            return true;
        }
        return true;
    }

    @Override // android.graphics.drawable.Drawable
    public void setAlpha(int i) {
        this.gradientPaint.setAlpha(i);
        this.solidPaint.setAlpha(i);
    }

    @Override // android.graphics.drawable.Drawable
    public void setColorFilter(ColorFilter colorFilter) {
        this.gradientPaint.setColorFilter(colorFilter);
        this.solidPaint.setColorFilter(colorFilter);
    }

    @Override // android.graphics.drawable.Drawable
    public boolean setVisible(boolean z, boolean z2) {
        boolean visible = super.setVisible(z, z2);
        if (z) {
            start();
            return visible;
        }
        stop();
        return visible;
    }

    @Override // android.graphics.drawable.Animatable
    public void start() {
        if (!this.useSolidFill) {
            this.mainHandler.removeCallbacks(this.startAnimatorRunnable);
            this.mainHandler.post(this.startAnimatorRunnable);
        }
        invalidateSelf();
    }

    @Override // android.graphics.drawable.Animatable
    public void stop() {
        this.mainHandler.removeCallbacks(this.startAnimatorRunnable);
        this.animator.pause();
        invalidateSelf();
    }
}
