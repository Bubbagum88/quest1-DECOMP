package com.oculus.ocui;

import android.content.Context;
import android.content.res.TypedArray;
import android.graphics.Rect;
import android.graphics.drawable.AnimatedVectorDrawable;
import android.util.AttributeSet;
import android.util.Log;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.socialplatform.R;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class OCInfo extends OCLink {
    public static final String TAG = "OCInfo";
    public final int mSpinnerSize;

    public OCInfo(Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet, R.attr.ocInfoStyle);
        TypedArray obtainStyledAttributes = context.obtainStyledAttributes(attributeSet, com.oculus.common.ocui.R.styleable.OCInfo);
        try {
            this.mSpinnerSize = (int) obtainStyledAttributes.getDimension(0, getContext().getResources().getDimension(R.dimen.abc_dialog_padding_material));
            obtainStyledAttributes.recycle();
            setInfoIcon();
        } catch (Throwable th) {
            obtainStyledAttributes.recycle();
            throw th;
        }
    }

    @Nullable
    private AnimatedVectorDrawable setSpinnerDrawable() {
        AnimatedVectorDrawable animatedVectorDrawable = (AnimatedVectorDrawable) getContext().getDrawable(R.drawable.ocspinner_indeterminate_circle_large);
        if (animatedVectorDrawable == null) {
            Log.e(TAG, "Spinner resource couldn't be loaded.");
            return animatedVectorDrawable;
        }
        int i = this.mSpinnerSize;
        animatedVectorDrawable.setBounds(new Rect(0, 0, i, i));
        setCompoundDrawables(animatedVectorDrawable, null, null, null);
        return animatedVectorDrawable;
    }

    public void setCheckIcon() {
        setCompoundDrawablesWithIntrinsicBounds(R.drawable.oc_icon_check_alt_filled_24, 0, 0, 0);
    }

    public void setInfoIcon() {
        setCompoundDrawablesWithIntrinsicBounds(R.drawable.oc_icon_info_filled_24, 0, 0, 0);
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

    private void init(Context context, @Nullable AttributeSet attributeSet, int i, int i2) {
        setInfoIcon();
    }
}
