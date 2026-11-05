package com.oculus.ocui;

import android.content.Context;
import android.content.res.TypedArray;
import android.util.AttributeSet;
import android.view.View;
import android.view.animation.AlphaAnimation;
import android.view.animation.Animation;
import android.view.animation.AnimationSet;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.core.content.ContextCompat;
import com.facebook.infer.annotation.Assertions;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.ocui.R;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class OCPlaceholderGlint extends ConstraintLayout {
    private long animationDurationFastMs;
    private long animationDurationMediumMs;
    private AnimationSet mAnimationSet;
    private boolean mAutoStart;
    private View mPlaceholderActiveView;

    public OCPlaceholderGlint(Context context) {
        super(context);
        init(null, 0, 0);
    }

    public OCPlaceholderGlint(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        init(attributeSet, 0, 0);
    }

    public OCPlaceholderGlint(Context context, @Nullable AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
        init(attributeSet, i, 0);
    }

    public OCPlaceholderGlint(Context context, @Nullable AttributeSet attributeSet, int i, int i2) {
        super(context, attributeSet, i, i2);
        init(attributeSet, i, i2);
    }

    private void init(@Nullable AttributeSet attributeSet, int i, int i2) {
        setBackgroundColor(ContextCompat.getColor(getContext(), R.color.placeholder));
        inflate(getContext(), R.layout.ocplaceholder_glint, this);
        this.mPlaceholderActiveView = (View) Assertions.assertNotNull(findViewById(R.id.placeholder_active), "View @id/placeholder_active should be present");
        this.animationDurationFastMs = getContext().getResources().getInteger(R.integer.ocanimation_fast2);
        this.animationDurationMediumMs = getContext().getResources().getInteger(R.integer.ocanimation_medium2);
        setClipToOutline(true);
        TypedArray typedArrayObtainStyledAttributes = getContext().obtainStyledAttributes(attributeSet, R.styleable.OCPlaceholderGlint, i, i2);
        int integer = typedArrayObtainStyledAttributes.getInteger(R.styleable.OCPlaceholderGlint_startOffset, 0);
        this.mAutoStart = typedArrayObtainStyledAttributes.getBoolean(R.styleable.OCPlaceholderGlint_autoStart, true);
        initializeAnimation(integer);
        typedArrayObtainStyledAttributes.recycle();
    }

    private void initializeAnimation(int i) {
        final AlphaAnimation alphaAnimation = new AlphaAnimation(0.0f, 1.0f);
        alphaAnimation.setDuration(this.animationDurationMediumMs);
        long j = i;
        alphaAnimation.setStartOffset(j);
        final AlphaAnimation alphaAnimation2 = new AlphaAnimation(1.0f, 0.0f);
        alphaAnimation2.setDuration(this.animationDurationMediumMs);
        alphaAnimation2.setStartOffset(this.animationDurationMediumMs + this.animationDurationFastMs + j);
        this.mAnimationSet = new AnimationSet(false);
        this.mAnimationSet.addAnimation(alphaAnimation);
        this.mAnimationSet.addAnimation(alphaAnimation2);
        this.mAnimationSet.setFillAfter(true);
        this.mAnimationSet.setAnimationListener(new Animation.AnimationListener() { // from class: com.oculus.ocui.OCPlaceholderGlint.1
            @Override // android.view.animation.Animation.AnimationListener
            public void onAnimationRepeat(Animation animation) {
            }

            @Override // android.view.animation.Animation.AnimationListener
            public void onAnimationStart(Animation animation) {
            }

            @Override // android.view.animation.Animation.AnimationListener
            public void onAnimationEnd(Animation animation) {
                OCPlaceholderGlint.this.mAnimationSet.setStartOffset(OCPlaceholderGlint.this.animationDurationFastMs);
                alphaAnimation.setStartOffset(0L);
                alphaAnimation2.setStartOffset(OCPlaceholderGlint.this.animationDurationMediumMs + OCPlaceholderGlint.this.animationDurationFastMs);
                OCPlaceholderGlint.this.mPlaceholderActiveView.startAnimation(OCPlaceholderGlint.this.mAnimationSet);
            }
        });
        if (this.mAutoStart) {
            this.mPlaceholderActiveView.startAnimation(this.mAnimationSet);
        }
    }

    public void setOffset(int i) {
        initializeAnimation(i);
    }

    public void startAnimation() {
        this.mPlaceholderActiveView.startAnimation(this.mAnimationSet);
    }

    @Override // android.view.View
    public void clearAnimation() {
        super.clearAnimation();
        this.mPlaceholderActiveView.clearAnimation();
    }
}
