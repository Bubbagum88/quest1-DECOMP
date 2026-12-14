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
import com.oculus.systemresource.ui.memory.MemoryProcessView;

@OkToExtend
@SuppressLint({"AppCompatCustomView"})
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class OCTextView extends TextView {
    public OCTextView(Context context) {
        super(context);
        init(null, 0, 0);
    }

    public OCTextView(Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        init(attributeSet, 0, 0);
    }

    public OCTextView(Context context, @Nullable AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
        init(attributeSet, i, 0);
    }

    public OCTextView(Context context, @Nullable AttributeSet attributeSet, int i, int i2) {
        super(context, attributeSet, i, i2);
        init(attributeSet, i, i2);
    }

    private void init(@Nullable AttributeSet attributeSet, int i, int i2) {
        Resources resources = getResources();
        TypedArray obtainStyledAttributes = getContext().obtainStyledAttributes(attributeSet, R.styleable.OCTextView, i, i2);
        int dimensionPixelSize = obtainStyledAttributes.getDimensionPixelSize(R.styleable.OCTextView_android_textSize, resources.getDimensionPixelSize(com.oculus.systemresource.R.dimen.octypography_body1_font_size));
        boolean z = obtainStyledAttributes.getBoolean(R.styleable.OCTextView_allowFontScaling, true);
        float fontScaledSize = OCTextUtils.getInstance().getFontScaledSize(resources, dimensionPixelSize);
        if (z) {
            setTextSize(0, fontScaledSize);
        }
        int dimensionPixelSize2 = resources.getDimensionPixelSize(com.oculus.systemresource.R.dimen.octypography_body1_line_height);
        if (obtainStyledAttributes.hasValue(R.styleable.OCTextView_android_lineHeight)) {
            dimensionPixelSize2 = obtainStyledAttributes.getDimensionPixelSize(R.styleable.OCTextView_android_lineHeight, dimensionPixelSize2);
        } else if (obtainStyledAttributes.hasValue(R.styleable.OCTextView_lineHeight)) {
            dimensionPixelSize2 = obtainStyledAttributes.getDimensionPixelSize(R.styleable.OCTextView_lineHeight, dimensionPixelSize2);
        }
        setLineHeightCompat(dimensionPixelSize2, z);
        obtainStyledAttributes.recycle();
    }

    private void setLineHeightCompat(int i, boolean z) {
        float fontScaledSize = z ? OCTextUtils.getInstance().getFontScaledSize(getResources(), i) : i;
        if (Build.VERSION.SDK_INT < 28) {
            setLineSpacing(fontScaledSize, MemoryProcessView.INVISIBLE_ALPHA);
        } else {
            super.setLineHeight((int) fontScaledSize);
        }
    }
}
