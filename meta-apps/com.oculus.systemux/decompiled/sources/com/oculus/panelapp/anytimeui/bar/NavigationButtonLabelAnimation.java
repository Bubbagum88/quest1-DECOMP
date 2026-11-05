package com.oculus.panelapp.anytimeui.bar;

import android.animation.ValueAnimator;
import android.os.Handler;
import android.util.DisplayMetrics;
import android.view.MotionEvent;
import android.view.View;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTextView;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import com.oculus.panelapp.anytimeui.AnytimeUIAndroidPanelApp;
import com.oculus.tablet.logging.ClickEventButtonId;
import com.oculus.vrshell.panels.DensityUtils;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class NavigationButtonLabelAnimation {
    private static final int ANIMATION_DURATION = 150;
    private static final String BUTTON_ID_KEY = "button_id";
    private static final float END_ALPHA_SELECTED = 1.0f;
    private static final float END_ALPHA_UNSELECTED = 0.6f;
    private static final float END_HEIGHT = 36.0f;
    private static final String LOG_EVENT_ID = "oculus_auiv2_nav_bar_label_display";
    private static final float START_ALPHA = 0.0f;
    private static final float START_HEIGHT = 46.0f;
    private static final String VISIBILITY_KEY = "visibility";

    @Nullable
    private ValueAnimator mAnimator;
    private final ClickEventButtonId mButtonId;
    private final int mEndHeight;
    private final Handler mHandler = new Handler();
    private boolean mIsVisible;
    private final OCTextView mLabel;
    private final AnytimeUIAndroidPanelApp mPanelApp;
    private final int mStartHeight;
    private final UnifiedTelemetryLogger mUnifiedTelemetryLogger;

    public NavigationButtonLabelAnimation(AnytimeUIAndroidPanelApp anytimeUIAndroidPanelApp, ClickEventButtonId clickEventButtonId, OCButton oCButton, OCTextView oCTextView) {
        this.mPanelApp = anytimeUIAndroidPanelApp;
        this.mButtonId = clickEventButtonId;
        this.mUnifiedTelemetryLogger = UnifiedTelemetryLogger.getInstance(this.mPanelApp.getContext());
        this.mLabel = oCTextView;
        DisplayMetrics displayMetrics = this.mLabel.getContext().getResources().getDisplayMetrics();
        this.mStartHeight = DensityUtils.dipToPixelsInt(START_HEIGHT, displayMetrics);
        this.mEndHeight = DensityUtils.dipToPixelsInt(END_HEIGHT, displayMetrics);
        initialize(oCButton);
    }

    @Initializer
    private void initialize(final OCButton oCButton) {
        oCButton.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.panelapp.anytimeui.bar.-$$Lambda$NavigationButtonLabelAnimation$tRmPd0Yz_g7EGqhFdOWTdkd4yp0
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                return this.f$0.lambda$initialize$0$NavigationButtonLabelAnimation(oCButton, view, motionEvent);
            }
        });
    }

    public /* synthetic */ boolean lambda$initialize$0$NavigationButtonLabelAnimation(OCButton oCButton, View view, MotionEvent motionEvent) {
        int actionMasked = motionEvent.getActionMasked();
        if (actionMasked == 9) {
            animateBasedOnHoverState(true, oCButton.isSelected());
        } else if (actionMasked == 10) {
            animateBasedOnHoverState(false, oCButton.isSelected());
        }
        return false;
    }

    private void animateBasedOnHoverState(boolean z, boolean z2) {
        if (z) {
            show(z2);
        } else {
            hide();
        }
    }

    private void show(boolean z) {
        if (this.mIsVisible) {
            return;
        }
        this.mIsVisible = true;
        this.mHandler.postDelayed(new Runnable() { // from class: com.oculus.panelapp.anytimeui.bar.-$$Lambda$NavigationButtonLabelAnimation$iZSJVCv-Nv2cydZiUeEk5OscpHE
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$show$1$NavigationButtonLabelAnimation();
            }
        }, 150L);
        logLabelVisibility();
        animate(0.0f, z ? END_ALPHA_SELECTED : END_ALPHA_UNSELECTED);
    }

    public /* synthetic */ void lambda$show$1$NavigationButtonLabelAnimation() {
        this.mLabel.setSelected(true);
    }

    private void hide() {
        if (this.mIsVisible) {
            this.mIsVisible = false;
            this.mLabel.setSelected(false);
            logLabelVisibility();
            animate(this.mLabel.getAlpha(), 0.0f);
        }
    }

    private void animate(float f, float f2) {
        int currentPlayTime;
        ValueAnimator valueAnimator = this.mAnimator;
        if (valueAnimator == null || !valueAnimator.isRunning()) {
            currentPlayTime = 150;
        } else {
            f = ((Float) this.mAnimator.getAnimatedValue()).floatValue();
            currentPlayTime = (int) this.mAnimator.getCurrentPlayTime();
            this.mAnimator.end();
        }
        this.mAnimator = ValueAnimator.ofFloat(f, f2);
        this.mAnimator.addUpdateListener(new ValueAnimator.AnimatorUpdateListener() { // from class: com.oculus.panelapp.anytimeui.bar.-$$Lambda$NavigationButtonLabelAnimation$BSvFsDno_bZrEMuKegnFF53A_Bw
            @Override // android.animation.ValueAnimator.AnimatorUpdateListener
            public final void onAnimationUpdate(ValueAnimator valueAnimator2) {
                this.f$0.lambda$animate$2$NavigationButtonLabelAnimation(valueAnimator2);
            }
        });
        this.mAnimator.setDuration(currentPlayTime);
        this.mAnimator.start();
    }

    public /* synthetic */ void lambda$animate$2$NavigationButtonLabelAnimation(ValueAnimator valueAnimator) {
        float fFloatValue = ((Float) valueAnimator.getAnimatedValue()).floatValue();
        if (this.mLabel.getAlpha() != fFloatValue) {
            this.mLabel.setAlpha(fFloatValue);
            this.mLabel.getLayoutParams().height = calculateHeight(fFloatValue);
            this.mLabel.requestLayout();
        }
    }

    private int calculateHeight(float f) {
        return (int) (this.mStartHeight - ((r0 - this.mEndHeight) * f));
    }

    private void logLabelVisibility() {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(LOG_EVENT_ID);
        analyticsEvent.setExtra("button_id", this.mButtonId.getTelemetryButtonId());
        analyticsEvent.setExtra("visibility", Boolean.valueOf(this.mIsVisible));
        this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent, false);
    }
}
