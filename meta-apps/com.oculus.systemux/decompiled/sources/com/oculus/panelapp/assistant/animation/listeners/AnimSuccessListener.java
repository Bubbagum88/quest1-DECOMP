package com.oculus.panelapp.assistant.animation.listeners;

import android.animation.Animator;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class AnimSuccessListener implements Animator.AnimatorListener {
    private boolean mCancelled;
    private Runnable mRunnable;

    @Override // android.animation.Animator.AnimatorListener
    public void onAnimationRepeat(Animator animator) {
    }

    @Override // android.animation.Animator.AnimatorListener
    public void onAnimationStart(Animator animator) {
    }

    public AnimSuccessListener(Runnable runnable) {
        this.mRunnable = runnable;
    }

    @Override // android.animation.Animator.AnimatorListener
    public void onAnimationEnd(Animator animator) {
        if (this.mCancelled) {
            return;
        }
        this.mRunnable.run();
    }

    @Override // android.animation.Animator.AnimatorListener
    public void onAnimationCancel(Animator animator) {
        this.mCancelled = true;
    }
}
