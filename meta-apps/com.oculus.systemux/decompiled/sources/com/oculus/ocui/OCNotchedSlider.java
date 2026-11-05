package com.oculus.ocui;

import android.annotation.SuppressLint;
import android.content.Context;
import android.content.res.TypedArray;
import android.graphics.drawable.Drawable;
import android.util.AttributeSet;
import android.view.MotionEvent;
import android.view.View;
import android.widget.RatingBar;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.facebook.infer.annotation.Assertions;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.ocui.R;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class OCNotchedSlider extends ConstraintLayout {
    private static final int DEFAULT_NUM_STEPS = 3;
    private static final int DEFAULT_VALUE = 1;
    private static final int DISCRETE_STEP_SIZE = 1;

    @Nullable
    private final Drawable mActiveDrawable;
    private final View mActiveIndicatorView;

    @Nullable
    private OCEventHandler mEventHandler;

    @Nullable
    private final Drawable mInactiveDrawable;
    private int mLastProgress;

    @Nullable
    private OnValueChangedListener mOnValueChangedListener;
    private final RatingBar mSliderRatingBar;
    private final OCButton mToggleButton;

    public interface OnValueChangedListener {
        void onValueChanged(int i);
    }

    public OCNotchedSlider(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mLastProgress = 1;
        this.mEventHandler = null;
        inflate(getContext(), R.layout.ocnotched_slider, this);
        this.mToggleButton = (OCButton) Assertions.assertNotNull((OCButton) findViewById(R.id.ocnotched_slider_toggle), "View @id/ocnotched_slider_toggle should be present");
        this.mActiveIndicatorView = (View) Assertions.assertNotNull(findViewById(R.id.ocnotched_slider_active_indicator), "View @id/ocnotched_slider_active_indicator should be present");
        this.mSliderRatingBar = (RatingBar) Assertions.assertNotNull((RatingBar) findViewById(R.id.ocnotched_slider_rating_bar), "View @id/ocnotched_slider_rating_bar should be present");
        TypedArray typedArrayObtainStyledAttributes = context.obtainStyledAttributes(attributeSet, R.styleable.OCNotchedSlider);
        this.mActiveDrawable = typedArrayObtainStyledAttributes.getDrawable(R.styleable.OCNotchedSlider_activeDrawable);
        this.mInactiveDrawable = typedArrayObtainStyledAttributes.getDrawable(R.styleable.OCNotchedSlider_inactiveDrawable);
        this.mLastProgress = typedArrayObtainStyledAttributes.getInteger(R.styleable.OCNotchedSlider_value, 1);
        initializeSlider(typedArrayObtainStyledAttributes.getInteger(R.styleable.OCNotchedSlider_steps, 3), this.mLastProgress);
        initializeToggleButton();
        updateToggleButton();
        typedArrayObtainStyledAttributes.recycle();
    }

    public void setEventHandler(OCEventHandler oCEventHandler) {
        this.mEventHandler = oCEventHandler;
        this.mToggleButton.setEventHandler(oCEventHandler);
    }

    public void setNumSteps(int i) {
        this.mSliderRatingBar.setNumStars(i);
        this.mSliderRatingBar.setStepSize(1.0f);
    }

    public void setValue(int i) {
        this.mSliderRatingBar.setRating(i);
    }

    @Override // android.view.View
    public void setEnabled(boolean z) {
        super.setEnabled(z);
        this.mSliderRatingBar.setEnabled(z);
        this.mToggleButton.setEnabled(z);
    }

    public void setOnValueChangedListener(OnValueChangedListener onValueChangedListener) {
        this.mOnValueChangedListener = onValueChangedListener;
    }

    private void initializeToggleButton() {
        this.mToggleButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.ocui.-$$Lambda$OCNotchedSlider$Isd3nG8mpKGNTzIPmVVe-wpE9XI
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initializeToggleButton$0$OCNotchedSlider(view);
            }
        });
    }

    public /* synthetic */ void lambda$initializeToggleButton$0$OCNotchedSlider(View view) {
        view.setSelected(!view.isSelected());
        if (view.isSelected()) {
            this.mSliderRatingBar.setProgress(0);
            setIsActive(false);
        } else {
            this.mSliderRatingBar.setProgress(Math.max(this.mLastProgress, 1));
            setIsActive(true);
        }
        if (this.mOnValueChangedListener != null) {
            this.mOnValueChangedListener.onValueChanged(this.mSliderRatingBar.getProgress());
        }
    }

    private void updateToggleButton() {
        int progress = this.mSliderRatingBar.getProgress();
        this.mSliderRatingBar.setSelected(progress == 0);
        setIsActive(progress != 0);
    }

    private void setIsActive(boolean z) {
        if (z) {
            this.mActiveIndicatorView.setBackground(this.mActiveDrawable);
        } else {
            this.mActiveIndicatorView.setBackground(this.mInactiveDrawable);
        }
    }

    @SuppressLint({"ClickableViewAccessibility"})
    private void initializeSlider(int i, int i2) {
        setNumSteps(i);
        setValue(i2);
        this.mSliderRatingBar.setOnRatingBarChangeListener(new RatingBar.OnRatingBarChangeListener() { // from class: com.oculus.ocui.-$$Lambda$OCNotchedSlider$vd7mw6VV5NmGpDvvJ5rsgyKxzvs
            @Override // android.widget.RatingBar.OnRatingBarChangeListener
            public final void onRatingChanged(RatingBar ratingBar, float f, boolean z) {
                this.f$0.lambda$initializeSlider$1$OCNotchedSlider(ratingBar, f, z);
            }
        });
        this.mSliderRatingBar.setOnTouchListener(new View.OnTouchListener() { // from class: com.oculus.ocui.-$$Lambda$OCNotchedSlider$bXmCRV-4kdCniZXst8W6w-j40GQ
            @Override // android.view.View.OnTouchListener
            public final boolean onTouch(View view, MotionEvent motionEvent) {
                return this.f$0.lambda$initializeSlider$2$OCNotchedSlider(view, motionEvent);
            }
        });
    }

    public /* synthetic */ void lambda$initializeSlider$1$OCNotchedSlider(RatingBar ratingBar, float f, boolean z) {
        updateToggleButton();
    }

    public /* synthetic */ boolean lambda$initializeSlider$2$OCNotchedSlider(View view, MotionEvent motionEvent) {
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
}
