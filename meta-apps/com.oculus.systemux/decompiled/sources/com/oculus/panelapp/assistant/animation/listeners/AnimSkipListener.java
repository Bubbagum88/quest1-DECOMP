package com.oculus.panelapp.assistant.animation.listeners;

import android.animation.Animator;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class AnimSkipListener implements Animator.AnimatorListener {
    private SkipEvaluator mSkipEvaluator;

    public interface SkipEvaluator {
        boolean onEvaluateSkip();
    }

    @Override // android.animation.Animator.AnimatorListener
    public void onAnimationCancel(Animator animator) {
    }

    @Override // android.animation.Animator.AnimatorListener
    public void onAnimationEnd(Animator animator) {
    }

    @Override // android.animation.Animator.AnimatorListener
    public void onAnimationRepeat(Animator animator) {
    }

    public AnimSkipListener(SkipEvaluator skipEvaluator) {
        this.mSkipEvaluator = skipEvaluator;
    }

    @Override // android.animation.Animator.AnimatorListener
    public void onAnimationStart(Animator animator) {
        if (this.mSkipEvaluator.onEvaluateSkip()) {
            animator.cancel();
        }
    }
}
