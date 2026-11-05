package com.oculus.ocui;

import android.content.Context;
import android.content.res.TypedArray;
import android.graphics.drawable.GradientDrawable;
import android.graphics.drawable.LayerDrawable;
import android.util.AttributeSet;
import android.util.Log;
import android.view.View;
import android.view.animation.AnimationUtils;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.ocui.R;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class OCHighlight extends View {
    private static final String TAG = "OCHighlight";
    private int mBorderRadius;

    public OCHighlight(Context context) {
        super(context);
        init(context, null, 0, 0);
    }

    public OCHighlight(Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        init(context, attributeSet, 0, 0);
    }

    public OCHighlight(Context context, @Nullable AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
        init(context, attributeSet, i, 0);
    }

    public OCHighlight(Context context, @Nullable AttributeSet attributeSet, int i, int i2) {
        super(context, attributeSet, i, i2);
        init(context, attributeSet, i, i2);
    }

    private void init(Context context, @Nullable AttributeSet attributeSet, int i, int i2) {
        TypedArray typedArrayObtainStyledAttributes = context.obtainStyledAttributes(attributeSet, R.styleable.OCHighlight, R.attr.ocHighlightStyle, 0);
        try {
            this.mBorderRadius = typedArrayObtainStyledAttributes.getDimensionPixelSize(R.styleable.OCHighlight_ocHighlightBorderRadius, 8);
            typedArrayObtainStyledAttributes.recycle();
            setBackgroundResource(R.drawable.ochighlight_square);
            LayerDrawable layerDrawable = (LayerDrawable) getBackground();
            if (layerDrawable == null) {
                Log.e(TAG, "Background layer drawable could not be retrieved.");
                return;
            }
            layerDrawable.mutate();
            GradientDrawable gradientDrawable = (GradientDrawable) layerDrawable.findDrawableByLayerId(R.id.blur);
            GradientDrawable gradientDrawable2 = (GradientDrawable) layerDrawable.findDrawableByLayerId(R.id.rectangle);
            if (gradientDrawable == null || gradientDrawable2 == null) {
                Log.e(TAG, "Layered drawables could not be retrieved.");
                return;
            }
            gradientDrawable.setAlpha(50);
            gradientDrawable2.setCornerRadius(this.mBorderRadius);
            gradientDrawable.setCornerRadius(this.mBorderRadius);
        } catch (Throwable th) {
            typedArrayObtainStyledAttributes.recycle();
            throw th;
        }
    }

    @Override // android.view.View
    public void onLayout(boolean z, int i, int i2, int i3, int i4) {
        super.onLayout(z, i, i2, i3, i4);
        startAnimation();
    }

    @Override // android.view.View
    public void setVisibility(int i) {
        if (i != 0) {
            clearAnimation();
        }
        super.setVisibility(i);
    }

    public void startAnimation() {
        startAnimation(AnimationUtils.loadAnimation(getContext(), R.anim.ochightlight_pulse));
    }
}
