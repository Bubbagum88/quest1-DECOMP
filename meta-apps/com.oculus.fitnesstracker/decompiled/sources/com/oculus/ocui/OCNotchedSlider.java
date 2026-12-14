package com.oculus.ocui;

import X.AnonymousClass000;
import X.C01860Id;
import android.content.Context;
import android.content.res.TypedArray;
import android.graphics.drawable.Drawable;
import android.util.AttributeSet;
import android.view.MotionEvent;
import android.view.View;
import android.widget.RatingBar;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.oculus.fitnesstracker.R;

/* loaded from: classes2.dex */
public class OCNotchedSlider extends ConstraintLayout {
    public static final int DEFAULT_NUM_STEPS = 3;
    public static final int DEFAULT_VALUE = 1;
    public static final int DISCRETE_STEP_SIZE = 1;
    public final Drawable mActiveDrawable;
    public final View mActiveIndicatorView;
    public OCEventHandler mEventHandler;
    public final Drawable mInactiveDrawable;
    public int mLastProgress;
    public OnValueChangedListener mOnValueChangedListener;
    public final RatingBar mSliderRatingBar;
    public final OCButton mToggleButton;

    public interface OnValueChangedListener {
        void onValueChanged(int i);
    }

    private void initializeToggleButton() {
        this.mToggleButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.ocui.OCNotchedSlider$$ExternalSyntheticLambda0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                OCNotchedSlider.this.m37lambda$initializeToggleButton$0$comoculusocuiOCNotchedSlider(view);
            }
        };
    }

    private void setIsActive(boolean z) {
        this.mActiveIndicatorView.setBackground(z ? this.mActiveDrawable : this.mInactiveDrawable);
    }

    private void updateToggleButton() {
        int progress = this.mSliderRatingBar.getProgress();
        this.mSliderRatingBar.setSelected(AnonymousClass000.A1Q(progress));
        setIsActive(progress != 0);
    }

    /* renamed from: lambda$initializeSlider$2$com-oculus-ocui-OCNotchedSlider, reason: not valid java name */
    public /* synthetic */ boolean m36lambda$initializeSlider$2$comoculusocuiOCNotchedSlider(View view, MotionEvent motionEvent) {
        int progress = this.mSliderRatingBar.getProgress();
        int i = this.mLastProgress;
        if (i != progress) {
            if (i == 0 || progress == 0) {
                updateToggleButton();
            }
            this.mLastProgress = progress;
            if (this.mEventHandler != null && !this.mSliderRatingBar.isHovered()) {
                this.mEventHandler.onButtonEnter();
            }
            OnValueChangedListener onValueChangedListener = this.mOnValueChangedListener;
            if (onValueChangedListener != null) {
                onValueChangedListener.onValueChanged(progress);
            }
        }
        return view.onTouchEvent(motionEvent);
    }

    public void setEventHandler(OCEventHandler oCEventHandler) {
        this.mEventHandler = oCEventHandler;
        this.mToggleButton.mEventHandler = oCEventHandler;
    }

    public void setNumSteps(int i) {
        this.mSliderRatingBar.setNumStars(i);
        this.mSliderRatingBar.setStepSize(1.0f);
    }

    public void setOnValueChangedListener(OnValueChangedListener onValueChangedListener) {
        this.mOnValueChangedListener = onValueChangedListener;
    }

    public void setValue(int i) {
        this.mSliderRatingBar.setRating(i);
    }

    public OCNotchedSlider(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mLastProgress = 1;
        this.mEventHandler = null;
        inflate(getContext(), R.layout.ocnotched_slider, this);
        View findViewById = findViewById(R.id.ocnotched_slider_toggle);
        C01860Id.A03(findViewById, "View @id/ocnotched_slider_toggle should be present");
        this.mToggleButton = (OCButton) findViewById;
        View findViewById2 = findViewById(R.id.ocnotched_slider_active_indicator);
        C01860Id.A03(findViewById2, "View @id/ocnotched_slider_active_indicator should be present");
        this.mActiveIndicatorView = findViewById2;
        View findViewById3 = findViewById(R.id.ocnotched_slider_rating_bar);
        C01860Id.A03(findViewById3, "View @id/ocnotched_slider_rating_bar should be present");
        this.mSliderRatingBar = (RatingBar) findViewById3;
        TypedArray obtainStyledAttributes = context.obtainStyledAttributes(attributeSet, com.oculus.common.ocui.R.styleable.OCNotchedSlider);
        this.mActiveDrawable = obtainStyledAttributes.getDrawable(0);
        this.mInactiveDrawable = obtainStyledAttributes.getDrawable(1);
        this.mLastProgress = obtainStyledAttributes.getInteger(3, 1);
        initializeSlider(obtainStyledAttributes.getInteger(2, 3), this.mLastProgress);
        initializeToggleButton();
        updateToggleButton();
        obtainStyledAttributes.recycle();
    }

    private void initializeSlider(int i, int i2) {
        setNumSteps(i);
        setValue(i2);
        this.mSliderRatingBar.setOnRatingBarChangeListener(new RatingBar.OnRatingBarChangeListener() { // from class: com.oculus.ocui.OCNotchedSlider$$ExternalSyntheticLambda2
            @Override // android.widget.RatingBar.OnRatingBarChangeListener
            public final void onRatingChanged(RatingBar ratingBar, float f, boolean z) {
                OCNotchedSlider.this.m35lambda$initializeSlider$1$comoculusocuiOCNotchedSlider(ratingBar, f, z);
            }
        });
        this.mSliderRatingBar.setOnTouchListener(new View.OnTouchListener() { // from class: com.oculus.ocui.OCNotchedSlider$$ExternalSyntheticLambda1
            @Override // android.view.View.OnTouchListener
            public final boolean onTouch(View view, MotionEvent motionEvent) {
                return OCNotchedSlider.this.m36lambda$initializeSlider$2$comoculusocuiOCNotchedSlider(view, motionEvent);
            }
        });
    }

    /* renamed from: lambda$initializeToggleButton$0$com-oculus-ocui-OCNotchedSlider, reason: not valid java name */
    public /* synthetic */ void m37lambda$initializeToggleButton$0$comoculusocuiOCNotchedSlider(View view) {
        view.setSelected(!view.isSelected());
        boolean isSelected = view.isSelected();
        RatingBar ratingBar = this.mSliderRatingBar;
        if (isSelected) {
            ratingBar.setProgress(0);
            setIsActive(false);
        } else {
            ratingBar.setProgress(Math.max(this.mLastProgress, 1));
            setIsActive(true);
        }
        if (this.mOnValueChangedListener != null) {
            this.mOnValueChangedListener.onValueChanged(this.mSliderRatingBar.getProgress());
        }
    }

    @Override // android.view.View
    public void setEnabled(boolean z) {
        super.setEnabled(z);
        this.mSliderRatingBar.setEnabled(z);
        this.mToggleButton.setEnabled(z);
    }

    /* renamed from: lambda$initializeSlider$1$com-oculus-ocui-OCNotchedSlider, reason: not valid java name */
    public /* synthetic */ void m35lambda$initializeSlider$1$comoculusocuiOCNotchedSlider(RatingBar ratingBar, float f, boolean z) {
        updateToggleButton();
    }
}
