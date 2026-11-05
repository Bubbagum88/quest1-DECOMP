package com.oculus.panelapp.assistant.animation;

import android.animation.Animator;
import android.animation.ValueAnimator;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public abstract class ContinueValueAnimator<T> implements Animator.AnimatorListener, ValueAnimator.AnimatorUpdateListener {
    private ValueAnimator mAnimator;
    private T mInitialValue;
    private int mTargetWidth;

    @Override // android.animation.Animator.AnimatorListener
    public void onAnimationCancel(Animator animator) {
    }

    @Override // android.animation.Animator.AnimatorListener
    public void onAnimationEnd(Animator animator) {
    }

    @Override // android.animation.Animator.AnimatorListener
    public void onAnimationRepeat(Animator animator) {
    }

    public abstract T onSetInitialValue(Animator animator);

    public abstract void onUpdateValue(float f);

    public ContinueValueAnimator() {
        this(ValueAnimator.ofFloat(0.0f, 1.0f));
    }

    public ContinueValueAnimator(ValueAnimator valueAnimator) {
        this.mAnimator = valueAnimator;
        this.mAnimator.addListener(this);
        this.mAnimator.addUpdateListener(this);
    }

    public T getInitialValue() {
        return this.mInitialValue;
    }

    public ValueAnimator getAnimator() {
        return this.mAnimator;
    }

    @Override // android.animation.Animator.AnimatorListener
    @Initializer
    public void onAnimationStart(Animator animator) {
        this.mInitialValue = onSetInitialValue(animator);
    }

    @Override // android.animation.ValueAnimator.AnimatorUpdateListener
    public void onAnimationUpdate(ValueAnimator valueAnimator) {
        onUpdateValue(valueAnimator.getAnimatedFraction());
    }
}
