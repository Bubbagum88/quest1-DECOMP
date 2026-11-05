package com.oculus.tablet.utils.backtotop;

import android.animation.ValueAnimator;
import android.content.Context;
import android.util.DisplayMetrics;
import android.util.Log;
import android.view.MotionEvent;
import android.view.View;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCRecyclerView;
import com.oculus.vrshell.panels.DensityUtils;

/* loaded from: classes.dex */
public class BackToTopButtonManager {
    private static final int APP_COUNT_LARGE_LIMIT = 120;
    private static final int APP_COUNT_MEDIUM_LIMIT = 75;
    private static final int APP_COUNT_SMALL_LIMIT = 50;
    private static final int BACK_TO_TOP_ANIMATION_DURATION_LARGE = 2000;
    private static final int BACK_TO_TOP_ANIMATION_DURATION_MEDIUM = 1500;
    private static final int BACK_TO_TOP_ANIMATION_DURATION_SMALL = 1000;
    private static final int BACK_TO_TOP_ANIMATION_DURATION_SMALL_MEDIUM = 1200;
    private static final int BACK_TO_TOP_BUTTON_ANIMATION_DURATION = 200;
    private static final int BACK_TO_TOP_BUTTON_LAYOUT_MAX_HEIGHT_DP = 53;
    private static final int BACK_TO_TOP_BUTTON_LAYOUT_MIN_HEIGHT_DP = 1;
    private static String TAG = LoggingUtil.tag(BackToTopButtonManager.class);
    private ValueAnimator mAnimator;
    private BackToTopButtonProvider mBinding;
    private Context mContext;
    private boolean mIsVisible;
    private ValueAnimator mScrollAnimator;
    private ScrollCallback mScrollCallback;
    private int mScrollToTopPreviousValue;

    private int getScrollTime(int i) {
        if (i >= 120) {
            return BACK_TO_TOP_ANIMATION_DURATION_LARGE;
        }
        if (i >= 75) {
            return BACK_TO_TOP_ANIMATION_DURATION_MEDIUM;
        }
        if (i >= 50) {
            return BACK_TO_TOP_ANIMATION_DURATION_SMALL_MEDIUM;
        }
        return 1000;
    }

    public BackToTopButtonManager(Context context) {
        this.mContext = context;
    }

    public void initialize(BackToTopButtonProvider backToTopButtonProvider, ScrollCallback scrollCallback, final BackToTopButtonActionCallback backToTopButtonActionCallback) {
        this.mBinding = backToTopButtonProvider;
        this.mScrollCallback = scrollCallback;
        OCButton backToTopButton = this.mBinding.getBackToTopButton();
        this.mBinding.setLayoutHeight(DensityUtils.dipToPixelsInt(1.0f, this.mContext.getResources().getDisplayMetrics()));
        this.mBinding.setVisibility(false);
        backToTopButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.tablet.utils.backtotop.-$$Lambda$BackToTopButtonManager$DVPEc3Henj4169QC_lf24JXby4M
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initialize$0$BackToTopButtonManager(backToTopButtonActionCallback, view);
            }
        });
        if (backToTopButtonActionCallback != null) {
            backToTopButton.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.tablet.utils.backtotop.-$$Lambda$BackToTopButtonManager$37fmc7zVKCX98YrYTdxZqMUeQ6k
                @Override // android.view.View.OnHoverListener
                public final boolean onHover(View view, MotionEvent motionEvent) {
                    return BackToTopButtonManager.lambda$initialize$1(backToTopButtonActionCallback, view, motionEvent);
                }
            });
        }
    }

    public /* synthetic */ void lambda$initialize$0$BackToTopButtonManager(BackToTopButtonActionCallback backToTopButtonActionCallback, View view) {
        if (backToTopButtonActionCallback != null) {
            backToTopButtonActionCallback.onClick();
        }
        this.mScrollCallback.smoothScrollToPosition(0);
    }

    static /* synthetic */ boolean lambda$initialize$1(BackToTopButtonActionCallback backToTopButtonActionCallback, View view, MotionEvent motionEvent) {
        int actionMasked = motionEvent.getActionMasked();
        if (actionMasked == 9) {
            backToTopButtonActionCallback.onHoverEnter();
            return false;
        }
        if (actionMasked != 10) {
            return false;
        }
        backToTopButtonActionCallback.onHoverExit();
        return false;
    }

    public void doActionBasedOnPosition(int i) {
        if (i > 0) {
            show();
        } else {
            hide();
        }
    }

    private void show() {
        if (this.mIsVisible) {
            return;
        }
        this.mIsVisible = true;
        DisplayMetrics displayMetrics = this.mContext.getResources().getDisplayMetrics();
        animate(DensityUtils.dipToPixelsInt(1.0f, displayMetrics), DensityUtils.dipToPixelsInt(53.0f, displayMetrics), true);
    }

    private void hide() {
        if (this.mIsVisible) {
            this.mIsVisible = false;
            DisplayMetrics displayMetrics = this.mContext.getResources().getDisplayMetrics();
            animate(DensityUtils.dipToPixelsInt(53.0f, displayMetrics), DensityUtils.dipToPixelsInt(1.0f, displayMetrics), false);
        }
    }

    private void animate(int i, final int i2, final boolean z) {
        int currentPlayTime;
        ValueAnimator valueAnimator = this.mAnimator;
        if (valueAnimator == null || !valueAnimator.isRunning()) {
            currentPlayTime = 200;
        } else {
            i = ((Integer) this.mAnimator.getAnimatedValue()).intValue();
            currentPlayTime = (int) this.mAnimator.getCurrentPlayTime();
            this.mAnimator.end();
        }
        if (z) {
            this.mBinding.setVisibility(true);
        }
        this.mAnimator = ValueAnimator.ofInt(i, i2);
        this.mAnimator.addUpdateListener(new ValueAnimator.AnimatorUpdateListener() { // from class: com.oculus.tablet.utils.backtotop.-$$Lambda$BackToTopButtonManager$d0bMIi_bbcNauXuMiUFDpHZ5f_M
            @Override // android.animation.ValueAnimator.AnimatorUpdateListener
            public final void onAnimationUpdate(ValueAnimator valueAnimator2) {
                this.f$0.lambda$animate$2$BackToTopButtonManager(z, i2, valueAnimator2);
            }
        });
        this.mAnimator.setDuration(currentPlayTime);
        this.mAnimator.start();
    }

    public /* synthetic */ void lambda$animate$2$BackToTopButtonManager(boolean z, int i, ValueAnimator valueAnimator) {
        int iIntValue = ((Integer) valueAnimator.getAnimatedValue()).intValue();
        if (this.mBinding.getLayoutHeight() != iIntValue) {
            this.mBinding.setLayoutHeight(iIntValue);
            this.mBinding.requestLayout();
        }
        if (z || iIntValue != i) {
            return;
        }
        this.mBinding.setVisibility(false);
    }

    public void animateScrollToTop(final OCRecyclerView oCRecyclerView) {
        this.mScrollToTopPreviousValue = (int) (oCRecyclerView.computeVerticalScrollOffset() * 1.5f);
        Log.d(TAG, String.format("Start Scrolling list YPos: %d", Integer.valueOf(this.mScrollToTopPreviousValue)));
        ValueAnimator valueAnimator = this.mScrollAnimator;
        if (valueAnimator == null || !valueAnimator.isRunning()) {
            this.mScrollAnimator = ValueAnimator.ofInt(this.mScrollToTopPreviousValue, 0);
            this.mScrollAnimator.addUpdateListener(new ValueAnimator.AnimatorUpdateListener() { // from class: com.oculus.tablet.utils.backtotop.-$$Lambda$BackToTopButtonManager$lGlTksU8slpd6sADJugorVMRlYI
                @Override // android.animation.ValueAnimator.AnimatorUpdateListener
                public final void onAnimationUpdate(ValueAnimator valueAnimator2) {
                    this.f$0.lambda$animateScrollToTop$3$BackToTopButtonManager(oCRecyclerView, valueAnimator2);
                }
            });
            this.mScrollAnimator.setDuration(getScrollTime(oCRecyclerView.getAdapter().getItemCount()));
            this.mScrollAnimator.start();
        }
    }

    public /* synthetic */ void lambda$animateScrollToTop$3$BackToTopButtonManager(OCRecyclerView oCRecyclerView, ValueAnimator valueAnimator) {
        int iIntValue = ((Integer) valueAnimator.getAnimatedValue()).intValue();
        oCRecyclerView.scrollBy(0, iIntValue - this.mScrollToTopPreviousValue);
        this.mScrollToTopPreviousValue = iIntValue;
    }

    public boolean isScrollToTopAnimationRunning() {
        ValueAnimator valueAnimator = this.mScrollAnimator;
        return valueAnimator != null && valueAnimator.isRunning();
    }

    public void maybeStopScrollToTopAnimation() {
        if (isScrollToTopAnimationRunning()) {
            this.mScrollAnimator.cancel();
            this.mScrollAnimator = null;
        }
    }
}
