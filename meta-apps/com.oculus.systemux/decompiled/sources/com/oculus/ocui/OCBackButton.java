package com.oculus.ocui;

import android.content.Context;
import android.content.res.ColorStateList;
import android.util.AttributeSet;
import android.util.TypedValue;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.ocui.R;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class OCBackButton extends OCButton {
    public OCBackButton(Context context, @Nullable AttributeSet attributeSet) {
        this(context, attributeSet, 0);
    }

    public OCBackButton(Context context, @Nullable AttributeSet attributeSet, int i) {
        this(context, attributeSet, i, R.style.OCButton_BackButton);
    }

    public OCBackButton(Context context, @Nullable AttributeSet attributeSet, int i, int i2) {
        super(context, attributeSet, i, i2);
        TypedValue typedValue = new TypedValue();
        context.getTheme().resolveAttribute(R.attr.ocIconButton, typedValue, true);
        setCompoundDrawableTintList(ColorStateList.valueOf(typedValue.data));
    }

    @Override // com.oculus.ocui.OCButton
    protected void onClickHaptics() {
        OCEventHandler eventHandler = getEventHandler();
        if (eventHandler != null) {
            eventHandler.onBackButtonClick();
        }
    }
}
