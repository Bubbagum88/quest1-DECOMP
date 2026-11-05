package com.oculus.ocui.animation;

import android.graphics.Rect;
import android.view.View;
import android.view.animation.AlphaAnimation;
import android.view.animation.Animation;
import android.view.animation.AnimationSet;
import android.view.animation.AnimationUtils;
import android.view.animation.ScaleAnimation;
import androidx.annotation.Nullable;
import androidx.core.view.OneShotPreDrawListener;
import androidx.core.view.ViewCompat;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.ocui.R;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class OCExpandCollapseViewAnimation {
    private final View mAnchorView;
    private int mStartPivotX;
    private int mStartPivotY;
    private float mStartScaleX;
    private float mStartScaleY;
    private boolean mViewExpanded;
    private final View mViewToDisplay;

    public OCExpandCollapseViewAnimation(View view, View view2) {
        this.mAnchorView = view;
        this.mViewToDisplay = view2;
    }

    public void expandView() {
        if (!ViewCompat.isLaidOut(this.mAnchorView)) {
            throw new IllegalStateException("expandView() should be called after Anchor view is not laid out and typically on user interaction with anchor view to open up the content view");
        }
        if (!ViewCompat.isLaidOut(this.mViewToDisplay)) {
            OneShotPreDrawListener.add(this.mViewToDisplay, new Runnable() { // from class: com.oculus.ocui.animation.-$$Lambda$OCExpandCollapseViewAnimation$NPyTVWv9HCf44fdiJp7v3euekxo
                @Override // java.lang.Runnable
                public final void run() {
                    this.f$0.expandViewAfterViewMeasured();
                }
            });
        } else {
            expandViewAfterViewMeasured();
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void expandViewAfterViewMeasured() {
        if (this.mViewExpanded) {
            return;
        }
        Animation expandViewAnimation = getExpandViewAnimation();
        this.mViewToDisplay.setVisibility(0);
        this.mViewToDisplay.startAnimation(expandViewAnimation);
        this.mViewExpanded = true;
    }

    public void collapseView(@Nullable final Runnable runnable) {
        if (this.mViewExpanded) {
            Animation collapseViewAnimation = getCollapseViewAnimation();
            this.mViewToDisplay.startAnimation(collapseViewAnimation);
            collapseViewAnimation.setAnimationListener(new Animation.AnimationListener() { // from class: com.oculus.ocui.animation.OCExpandCollapseViewAnimation.1
                @Override // android.view.animation.Animation.AnimationListener
                public void onAnimationRepeat(Animation animation) {
                }

                @Override // android.view.animation.Animation.AnimationListener
                public void onAnimationStart(Animation animation) {
                }

                @Override // android.view.animation.Animation.AnimationListener
                public void onAnimationEnd(Animation animation) {
                    OCExpandCollapseViewAnimation.this.mViewToDisplay.setVisibility(8);
                    Runnable runnable2 = runnable;
                    if (runnable2 != null) {
                        runnable2.run();
                    }
                }
            });
            this.mViewExpanded = false;
        }
    }

    private void initAnimationConfig() {
        Rect rect = new Rect();
        Rect rect2 = new Rect();
        this.mAnchorView.getGlobalVisibleRect(rect);
        this.mViewToDisplay.getGlobalVisibleRect(rect2);
        this.mStartScaleX = rect.width() / rect2.width();
        this.mStartScaleY = rect.height() / rect2.height();
        this.mStartPivotX = rect.centerX();
        this.mStartPivotY = rect.centerY();
    }

    private Animation getExpandViewAnimation() {
        initAnimationConfig();
        AnimationSet animationSet = new AnimationSet(true);
        animationSet.setDuration(this.mAnchorView.getContext().getResources().getInteger(R.integer.ocinteractions_medium_1_in));
        animationSet.setInterpolator(AnimationUtils.loadInterpolator(this.mAnchorView.getContext(), R.interpolator.ocinteraction_curve_interpolator));
        animationSet.addAnimation(new AlphaAnimation(0.0f, 1.0f));
        animationSet.addAnimation(new ScaleAnimation(this.mStartScaleX, 1.0f, this.mStartScaleY, 1.0f, this.mStartPivotX, this.mStartPivotY));
        return animationSet;
    }

    private Animation getCollapseViewAnimation() {
        AnimationSet animationSet = new AnimationSet(true);
        animationSet.setDuration(this.mAnchorView.getContext().getResources().getInteger(R.integer.ocinteractions_medium_1_out));
        animationSet.setInterpolator(AnimationUtils.loadInterpolator(this.mAnchorView.getContext(), R.interpolator.ocinteraction_curve_interpolator));
        animationSet.addAnimation(new AlphaAnimation(1.0f, 0.0f));
        animationSet.addAnimation(new ScaleAnimation(1.0f, this.mStartScaleX, 1.0f, this.mStartScaleY, this.mStartPivotX, this.mStartPivotY));
        return animationSet;
    }
}
