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
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.qplclient.Utils;
import com.oculus.socialplatform.R;
import kotlin.C02600bf;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class OCPlaceholderGlint extends ConstraintLayout {
    public long animationDurationFastMs;
    public long animationDurationMediumMs;
    public AnimationSet mAnimationSet;
    public boolean mAutoStart;
    public View mPlaceholderActiveView;

    private void initializeAnimation(int i) {
        final AlphaAnimation alphaAnimation = new AlphaAnimation(Utils.MEMORY_PRESSURE_0, 1.0f);
        alphaAnimation.setDuration(this.animationDurationMediumMs);
        long j = i;
        alphaAnimation.setStartOffset(j);
        final AlphaAnimation alphaAnimation2 = new AlphaAnimation(1.0f, Utils.MEMORY_PRESSURE_0);
        alphaAnimation2.setDuration(this.animationDurationMediumMs);
        alphaAnimation2.setStartOffset(this.animationDurationMediumMs + this.animationDurationFastMs + j);
        AnimationSet animationSet = new AnimationSet(false);
        this.mAnimationSet = animationSet;
        animationSet.addAnimation(alphaAnimation);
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
                OCPlaceholderGlint oCPlaceholderGlint = OCPlaceholderGlint.this;
                oCPlaceholderGlint.mAnimationSet.setStartOffset(oCPlaceholderGlint.animationDurationFastMs);
                alphaAnimation.setStartOffset(0L);
                AlphaAnimation alphaAnimation3 = alphaAnimation2;
                OCPlaceholderGlint oCPlaceholderGlint2 = OCPlaceholderGlint.this;
                alphaAnimation3.setStartOffset(oCPlaceholderGlint2.animationDurationMediumMs + oCPlaceholderGlint2.animationDurationFastMs);
                OCPlaceholderGlint oCPlaceholderGlint3 = OCPlaceholderGlint.this;
                oCPlaceholderGlint3.mPlaceholderActiveView.startAnimation(oCPlaceholderGlint3.mAnimationSet);
            }
        });
        if (this.mAutoStart) {
            this.mPlaceholderActiveView.startAnimation(this.mAnimationSet);
        }
    }

    public void startAnimation() {
        this.mPlaceholderActiveView.startAnimation(this.mAnimationSet);
    }

    public OCPlaceholderGlint(Context context, @Nullable AttributeSet attributeSet, int i, int i2) {
        super(context, attributeSet, i, i2);
        init(attributeSet, i, i2);
    }

    private void init(@Nullable AttributeSet attributeSet, int i, int i2) {
        Context context = getContext();
        setBackgroundColor(context.getColor(R.color.placeholder));
        getContext();
        inflate(context, R.layout.ocplaceholder_glint, this);
        View findViewById = findViewById(R.id.placeholder_active);
        C02600bf.A01(findViewById, "View @id/placeholder_active should be present");
        this.mPlaceholderActiveView = findViewById;
        getContext();
        this.animationDurationFastMs = context.getResources().getInteger(R.integer.ocanimation_fast2);
        getContext();
        this.animationDurationMediumMs = context.getResources().getInteger(R.integer.ocanimation_medium2);
        setClipToOutline(true);
        getContext();
        TypedArray obtainStyledAttributes = context.obtainStyledAttributes(attributeSet, com.oculus.common.ocui.R.styleable.OCPlaceholderGlint, i, i2);
        int integer = obtainStyledAttributes.getInteger(1, 0);
        this.mAutoStart = obtainStyledAttributes.getBoolean(0, true);
        initializeAnimation(integer);
        obtainStyledAttributes.recycle();
    }

    @Override // android.view.View
    public void clearAnimation() {
        super.clearAnimation();
        this.mPlaceholderActiveView.clearAnimation();
    }

    public void setOffset(int i) {
        initializeAnimation(i);
    }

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
}
