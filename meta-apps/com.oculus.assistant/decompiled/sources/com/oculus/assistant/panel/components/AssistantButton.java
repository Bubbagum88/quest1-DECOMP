package com.oculus.assistant.panel.components;

import X.C0S9;
import android.content.Context;
import android.util.AttributeSet;
import com.oculus.ocui.OCButton;

/* loaded from: classes2.dex */
public final class AssistantButton extends OCButton {
    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public AssistantButton(Context context, AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
        C0S9.A1B(context, attributeSet);
        setGravity(17);
        setTextSize(attributeSet.getAttributeFloatValue("http://schemas.android.com/apk/res-auto", "textSize", 11.0f));
    }

    /* JADX WARN: 'this' call moved to the top of the method (can break code semantics) */
    public AssistantButton(Context context, AttributeSet attributeSet) {
        this(context, attributeSet, 0);
        C0S9.A1B(context, attributeSet);
    }
}
