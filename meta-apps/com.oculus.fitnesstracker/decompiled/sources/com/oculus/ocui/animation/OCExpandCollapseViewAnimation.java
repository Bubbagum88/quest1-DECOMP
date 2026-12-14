package com.oculus.ocui.animation;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass089;
import android.graphics.Rect;
import android.view.View;
import android.view.animation.AlphaAnimation;
import android.view.animation.Animation;
import android.view.animation.AnimationSet;
import android.view.animation.AnimationUtils;
import android.view.animation.ScaleAnimation;
import com.facebook.react.uimanager.BaseViewManager;
import com.oculus.fitnesstracker.R;

/* loaded from: classes2.dex */
public class OCExpandCollapseViewAnimation {
    public final View mAnchorView;
    public int mStartPivotX;
    public int mStartPivotY;
    public float mStartScaleX;
    public float mStartScaleY;
    public boolean mViewExpanded;
    public final View mViewToDisplay;

    private Animation getCollapseViewAnimation() {
        AnimationSet animationSet = new AnimationSet(true);
        animationSet.setDuration(this.mAnchorView.getContext().getResources().getInteger(R.integer.ocinteractions_medium_1_out));
        animationSet.setInterpolator(AnimationUtils.loadInterpolator(this.mAnchorView.getContext(), R.interpolator.ocinteraction_curve_interpolator));
        animationSet.addAnimation(new AlphaAnimation(1.0f, BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER));
        animationSet.addAnimation(new ScaleAnimation(1.0f, this.mStartScaleX, 1.0f, this.mStartScaleY, this.mStartPivotX, this.mStartPivotY));
        return animationSet;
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

    public void collapseView(final Runnable runnable) {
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

    public void expandView() {
        if (!this.mAnchorView.isLaidOut()) {
            throw AnonymousClass000.A0G("expandView() should be called after Anchor view is not laid out and typically on user interaction with anchor view to open up the content view");
        }
        if (this.mViewToDisplay.isLaidOut()) {
            expandViewAfterViewMeasured();
        } else {
            AnonymousClass089.A00(this.mViewToDisplay, new Runnable() { // from class: com.oculus.ocui.animation.OCExpandCollapseViewAnimation$$ExternalSyntheticLambda0
                @Override // java.lang.Runnable
                public final void run() {
                    OCExpandCollapseViewAnimation.this.expandViewAfterViewMeasured();
                }
            });
        }
    }

    public OCExpandCollapseViewAnimation(View view, View view2) {
        this.mAnchorView = view;
        this.mViewToDisplay = view2;
    }

    private Animation getExpandViewAnimation() {
        initAnimationConfig();
        AnimationSet animationSet = new AnimationSet(true);
        animationSet.setDuration(this.mAnchorView.getContext().getResources().getInteger(R.integer.ocinteractions_medium_1_in));
        animationSet.setInterpolator(AnimationUtils.loadInterpolator(this.mAnchorView.getContext(), R.interpolator.ocinteraction_curve_interpolator));
        animationSet.addAnimation(new AlphaAnimation(BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER, 1.0f));
        animationSet.addAnimation(new ScaleAnimation(this.mStartScaleX, 1.0f, this.mStartScaleY, 1.0f, this.mStartPivotX, this.mStartPivotY));
        return animationSet;
    }

    private void initAnimationConfig() {
        Rect A04 = AnonymousClass001.A04();
        Rect A042 = AnonymousClass001.A04();
        this.mAnchorView.getGlobalVisibleRect(A04);
        this.mViewToDisplay.getGlobalVisibleRect(A042);
        this.mStartScaleX = A04.width() / A042.width();
        this.mStartScaleY = A04.height() / A042.height();
        this.mStartPivotX = A04.centerX();
        this.mStartPivotY = A04.centerY();
    }
}
