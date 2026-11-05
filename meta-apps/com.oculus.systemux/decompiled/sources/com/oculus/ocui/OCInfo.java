package com.oculus.ocui;

import android.content.Context;
import android.content.res.TypedArray;
import android.graphics.Rect;
import android.graphics.drawable.AnimatedVectorDrawable;
import android.util.AttributeSet;
import android.util.Log;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.ocui.R;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class OCInfo extends OCLink {
    private static final String TAG = "OCInfo";
    private final int mSpinnerSize;

    public OCInfo(Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet, R.attr.ocInfoStyle);
        TypedArray typedArrayObtainStyledAttributes = context.obtainStyledAttributes(attributeSet, R.styleable.OCInfo);
        try {
            this.mSpinnerSize = (int) typedArrayObtainStyledAttributes.getDimension(R.styleable.OCInfo_spinnerSize, getContext().getResources().getDimension(R.dimen.ocinfo_spinner_size));
            typedArrayObtainStyledAttributes.recycle();
            init(context, attributeSet, R.attr.ocInfoStyle, 0);
        } catch (Throwable th) {
            typedArrayObtainStyledAttributes.recycle();
            throw th;
        }
    }

    private void init(Context context, @Nullable AttributeSet attributeSet, int i, int i2) {
        setInfoIcon();
    }

    public void setInfoIcon() {
        setCompoundDrawablesWithIntrinsicBounds(R.drawable.oc_icon_info_filled_24, 0, 0, 0);
    }

    public void setCheckIcon() {
        setCompoundDrawablesWithIntrinsicBounds(R.drawable.oc_icon_check_alt_filled_24, 0, 0, 0);
    }

    @Nullable
    private AnimatedVectorDrawable setSpinnerDrawable() {
        AnimatedVectorDrawable animatedVectorDrawable = (AnimatedVectorDrawable) getContext().getDrawable(R.drawable.ocspinner_indeterminate_circle_large);
        if (animatedVectorDrawable != null) {
            int i = this.mSpinnerSize;
            animatedVectorDrawable.setBounds(new Rect(0, 0, i, i));
            setCompoundDrawables(animatedVectorDrawable, null, null, null);
            return animatedVectorDrawable;
        }
        Log.e(TAG, "Spinner resource couldn't be loaded.");
        return animatedVectorDrawable;
    }

    public void setSpinner() {
        AnimatedVectorDrawable spinnerDrawable = setSpinnerDrawable();
        if (spinnerDrawable != null) {
            spinnerDrawable.start();
        }
    }

    public void setSpinnerWithoutAnimationForTesting() {
        setSpinnerDrawable();
    }
}
