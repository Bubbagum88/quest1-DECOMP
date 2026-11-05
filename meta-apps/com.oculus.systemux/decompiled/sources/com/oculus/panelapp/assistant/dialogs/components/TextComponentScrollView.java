package com.oculus.panelapp.assistant.dialogs.components;

import android.animation.ObjectAnimator;
import android.animation.ValueAnimator;
import android.content.Context;
import android.util.AttributeSet;
import android.view.MotionEvent;
import android.view.animation.LinearInterpolator;
import android.widget.ScrollView;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class TextComponentScrollView extends ScrollView {

    @Nullable
    private ValueAnimator mValueAnimator;

    public TextComponentScrollView(Context context) {
        super(context);
        this.mValueAnimator = null;
        initialize();
    }

    public TextComponentScrollView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mValueAnimator = null;
        initialize();
    }

    public TextComponentScrollView(Context context, AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
        this.mValueAnimator = null;
        initialize();
    }

    public TextComponentScrollView(Context context, AttributeSet attributeSet, int i, int i2) {
        super(context, attributeSet, i, i2);
        this.mValueAnimator = null;
        initialize();
    }

    @Override // android.widget.ScrollView, android.view.View
    public boolean onGenericMotionEvent(MotionEvent motionEvent) {
        ValueAnimator valueAnimator = this.mValueAnimator;
        if (valueAnimator != null) {
            valueAnimator.cancel();
        }
        return super.onGenericMotionEvent(motionEvent);
    }

    private void initialize() {
        setScrollbarFadingEnabled(false);
        setVerticalScrollBarEnabled(true);
        setVerticalFadingEdgeEnabled(false);
        setScrollBarStyle(50331648);
    }

    public void scrollToBottomDelayed(int i) {
        ValueAnimator valueAnimator = this.mValueAnimator;
        if (valueAnimator != null) {
            valueAnimator.cancel();
        }
        this.mValueAnimator = ObjectAnimator.ofInt(this, "scrollY", getScrollY(), computeVerticalScrollRange() * 2);
        this.mValueAnimator.setInterpolator(new LinearInterpolator());
        this.mValueAnimator.setDuration(i);
        this.mValueAnimator.setStartDelay(800L);
        this.mValueAnimator.start();
    }
}
