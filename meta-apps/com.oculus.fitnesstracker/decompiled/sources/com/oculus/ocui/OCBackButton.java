package com.oculus.ocui;

import X.C06920gn;
import android.content.Context;
import android.content.res.ColorStateList;
import android.util.AttributeSet;
import android.util.TypedValue;
import com.oculus.fitnesstracker.R;

/* loaded from: classes2.dex */
public final class OCBackButton extends OCButton {
    @Override // com.oculus.ocui.OCButton
    public void onClickHaptics() {
        OCEventHandler oCEventHandler = this.mEventHandler;
        if (oCEventHandler != null) {
            oCEventHandler.onBackButtonClick();
        }
    }

    public OCBackButton(Context context, AttributeSet attributeSet, int i, int i2) {
        super(context, attributeSet, i, i2);
        TypedValue A0H = C06920gn.A0H();
        context.getTheme().resolveAttribute(R.attr.ocIconButton, A0H, true);
        setCompoundDrawableTintList(ColorStateList.valueOf(A0H.data));
    }

    public OCBackButton(Context context, AttributeSet attributeSet) {
        this(context, attributeSet, 0);
    }

    public OCBackButton(Context context, AttributeSet attributeSet, int i) {
        this(context, attributeSet, i, 2131755122);
    }
}
