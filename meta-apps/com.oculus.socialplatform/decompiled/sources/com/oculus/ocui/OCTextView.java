package com.oculus.ocui;

import android.annotation.SuppressLint;
import android.content.Context;
import android.util.AttributeSet;
import android.widget.TextView;
import androidx.annotation.Nullable;
import com.facebook.annotations.OkToExtend;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.socialplatform.R;

@OkToExtend
@SuppressLint({"AppCompatCustomView"})
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class OCTextView extends TextView {
    public void setLineHeightCompat(int i, boolean z) {
        super.setLineHeight((int) (z ? OCTextUtils.getInstance().getFontScaledSize(getResources(), i) : i));
    }

    public OCTextView(Context context, @Nullable AttributeSet attributeSet, int i, int i2) {
        super(context, attributeSet, i, i2);
        init(attributeSet, i, i2);
    }

    /* JADX WARN: Code restructure failed: missing block: B:7:0x0041, code lost:
    
        if (r6.hasValue(3) != false) goto L9;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void init(@androidx.annotation.Nullable android.util.AttributeSet r9, int r10, int r11) {
        /*
            r8 = this;
            android.content.res.Resources r7 = r8.getResources()
            android.content.Context r1 = r8.getContext()
            int[] r0 = com.oculus.common.ocui.R.styleable.OCTextView
            android.content.res.TypedArray r6 = r1.obtainStyledAttributes(r9, r0, r10, r11)
            r0 = 2131165216(0x7f070020, float:1.7944643E38)
            int r0 = r7.getDimensionPixelSize(r0)
            r5 = 0
            int r2 = r6.getDimensionPixelSize(r5, r0)
            r0 = 2
            r4 = 1
            boolean r3 = r6.getBoolean(r0, r4)
            com.oculus.ocui.OCTextUtils r1 = com.oculus.ocui.OCTextUtils.getInstance()
            float r0 = (float) r2
            float r0 = r1.getFontScaledSize(r7, r0)
            if (r3 == 0) goto L2e
            r8.setTextSize(r5, r0)
        L2e:
            r0 = 2131165283(0x7f070063, float:1.7944779E38)
            int r2 = r7.getDimensionPixelSize(r0)
            r1 = 1
            boolean r0 = r6.hasValue(r4)
            if (r0 != 0) goto L43
            r1 = 3
            boolean r0 = r6.hasValue(r1)
            if (r0 == 0) goto L47
        L43:
            int r2 = r6.getDimensionPixelSize(r1, r2)
        L47:
            r8.setLineHeightCompat(r2, r3)
            r6.recycle()
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.ocui.OCTextView.init(android.util.AttributeSet, int, int):void");
    }

    public int getDefaultFontSizeRes() {
        return R.dimen.abc_text_size_menu_header_material;
    }

    public int getDefaultLineHeightRes() {
        return R.dimen.octypography_body1_line_height;
    }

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
}
