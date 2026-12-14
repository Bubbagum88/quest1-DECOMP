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
/* loaded from: classes2.dex */
public class OCHighlight extends View {
    public static final String TAG = "OCHighlight";
    public int mBorderRadius;

    private void init(Context context, @Nullable AttributeSet attributeSet, int i, int i2) {
        String str;
        String str2;
        TypedArray obtainStyledAttributes = context.obtainStyledAttributes(attributeSet, R.styleable.OCHighlight, com.oculus.socialplatform.R.attr.ocHighlightStyle, 0);
        try {
            this.mBorderRadius = obtainStyledAttributes.getDimensionPixelSize(0, 8);
            obtainStyledAttributes.recycle();
            setBackgroundResource(com.oculus.socialplatform.R.drawable.ochighlight_square);
            LayerDrawable layerDrawable = (LayerDrawable) getBackground();
            if (layerDrawable == null) {
                str = TAG;
                str2 = "Background layer drawable could not be retrieved.";
            } else {
                layerDrawable.mutate();
                GradientDrawable gradientDrawable = (GradientDrawable) layerDrawable.findDrawableByLayerId(com.oculus.socialplatform.R.id.blur);
                GradientDrawable gradientDrawable2 = (GradientDrawable) layerDrawable.findDrawableByLayerId(com.oculus.socialplatform.R.id.rectangle);
                if (gradientDrawable != null && gradientDrawable2 != null) {
                    gradientDrawable.setAlpha(50);
                    gradientDrawable2.setCornerRadius(this.mBorderRadius);
                    gradientDrawable.setCornerRadius(this.mBorderRadius);
                    return;
                }
                str = TAG;
                str2 = "Layered drawables could not be retrieved.";
            }
            Log.e(str, str2);
        } catch (Throwable th) {
            obtainStyledAttributes.recycle();
            throw th;
        }
    }

    @Override // android.view.View
    public void setVisibility(int i) {
        if (i != 0) {
            clearAnimation();
        }
        super.setVisibility(i);
    }

    public OCHighlight(Context context, @Nullable AttributeSet attributeSet, int i, int i2) {
        super(context, attributeSet, i, i2);
        init(context, attributeSet, i, i2);
    }

    @Override // android.view.View
    public void onLayout(boolean z, int i, int i2, int i3, int i4) {
        super.onLayout(z, i, i2, i3, i4);
        startAnimation();
    }

    public void startAnimation() {
        startAnimation(AnimationUtils.loadAnimation(getContext(), com.oculus.socialplatform.R.anim.ochightlight_pulse));
    }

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
}
