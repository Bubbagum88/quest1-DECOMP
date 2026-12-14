package com.oculus.ocui;

import android.content.Context;
import android.content.res.ColorStateList;
import android.util.AttributeSet;
import android.util.TypedValue;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.socialplatform.R;
import kotlin.C1Ge;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OCBackButton extends OCButton {
    @Override // com.oculus.ocui.OCButton
    public void onClickHaptics() {
        OCEventHandler oCEventHandler = this.mEventHandler;
        if (oCEventHandler != null) {
            oCEventHandler.onBackButtonClick();
        }
    }

    public OCBackButton(Context context, @Nullable AttributeSet attributeSet, int i, int i2) {
        super(context, attributeSet, i, i2);
        TypedValue A0G = C1Ge.A0G();
        context.getTheme().resolveAttribute(R.attr.ocIconButton, A0G, true);
        setCompoundDrawableTintList(ColorStateList.valueOf(A0G.data));
    }

    public OCBackButton(Context context, @Nullable AttributeSet attributeSet) {
        this(context, attributeSet, 0);
    }

    public OCBackButton(Context context, @Nullable AttributeSet attributeSet, int i) {
        this(context, attributeSet, i, 2131820644);
    }
}
