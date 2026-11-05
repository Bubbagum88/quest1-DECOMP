package com.oculus.ocui;

import android.annotation.SuppressLint;
import android.content.Context;
import android.content.res.Resources;
import android.content.res.TypedArray;
import android.os.Build;
import android.util.AttributeSet;
import android.widget.TextView;
import androidx.annotation.Nullable;
import com.facebook.annotations.OkToExtend;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.ocui.R;

@OkToExtend
@SuppressLint({"AppCompatCustomView"})
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class OCTextView extends TextView {
    public OCTextView(Context context) throws Resources.NotFoundException {
        super(context);
        init(null, 0, 0);
    }

    public OCTextView(Context context, @Nullable AttributeSet attributeSet) throws Resources.NotFoundException {
        super(context, attributeSet);
        init(attributeSet, 0, 0);
    }

    public OCTextView(Context context, @Nullable AttributeSet attributeSet, int i) throws Resources.NotFoundException {
        super(context, attributeSet, i);
        init(attributeSet, i, 0);
    }

    public OCTextView(Context context, @Nullable AttributeSet attributeSet, int i, int i2) throws Resources.NotFoundException {
        super(context, attributeSet, i, i2);
        init(attributeSet, i, i2);
    }

    private void init(@Nullable AttributeSet attributeSet, int i, int i2) throws Resources.NotFoundException {
        Resources resources = getResources();
        TypedArray typedArrayObtainStyledAttributes = getContext().obtainStyledAttributes(attributeSet, R.styleable.OCTextView, i, i2);
        int dimensionPixelSize = typedArrayObtainStyledAttributes.getDimensionPixelSize(R.styleable.OCTextView_android_textSize, resources.getDimensionPixelSize(getDefaultFontSizeRes()));
        boolean z = typedArrayObtainStyledAttributes.getBoolean(R.styleable.OCTextView_allowFontScaling, true);
        float fontScaledSize = OCTextUtils.getInstance().getFontScaledSize(resources, dimensionPixelSize);
        if (z) {
            setTextSize(0, fontScaledSize);
        }
        int dimensionPixelSize2 = resources.getDimensionPixelSize(getDefaultLineHeightRes());
        if (typedArrayObtainStyledAttributes.hasValue(R.styleable.OCTextView_android_lineHeight)) {
            dimensionPixelSize2 = typedArrayObtainStyledAttributes.getDimensionPixelSize(R.styleable.OCTextView_android_lineHeight, dimensionPixelSize2);
        } else if (typedArrayObtainStyledAttributes.hasValue(R.styleable.OCTextView_lineHeight)) {
            dimensionPixelSize2 = typedArrayObtainStyledAttributes.getDimensionPixelSize(R.styleable.OCTextView_lineHeight, dimensionPixelSize2);
        }
        setLineHeightCompat(dimensionPixelSize2, z);
        typedArrayObtainStyledAttributes.recycle();
    }

    public void setLineHeightCompat(int i, boolean z) {
        float fontScaledSize = z ? OCTextUtils.getInstance().getFontScaledSize(getResources(), i) : i;
        if (Build.VERSION.SDK_INT < 28) {
            setLineSpacing(fontScaledSize, 0.0f);
        } else {
            super.setLineHeight((int) fontScaledSize);
        }
    }

    protected int getDefaultFontSizeRes() {
        return R.dimen.octypography_body1_font_size;
    }

    protected int getDefaultLineHeightRes() {
        return R.dimen.octypography_body1_line_height;
    }
}
