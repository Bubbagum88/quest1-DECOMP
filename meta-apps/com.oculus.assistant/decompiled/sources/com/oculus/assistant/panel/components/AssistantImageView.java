package com.oculus.assistant.panel.components;

import X.C02940Rv;
import X.C0S9;
import android.content.Context;
import android.util.AttributeSet;
import android.widget.ImageView;
import com.facebook.proxygen.TraceFieldType;

/* loaded from: classes2.dex */
public final class AssistantImageView extends ImageView {
    public final void setImageUri(String str) {
        C02940Rv.A07(str, 0);
        new DownloadImageTask(this).execute(str);
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public AssistantImageView(Context context, AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
        C0S9.A1B(context, attributeSet);
        String attributeValue = attributeSet.getAttributeValue("http://schemas.android.com/apk/res-auto", TraceFieldType.Uri);
        if (attributeValue != null) {
            setImageUri(attributeValue);
        }
    }

    /* JADX WARN: 'this' call moved to the top of the method (can break code semantics) */
    public AssistantImageView(Context context, AttributeSet attributeSet) {
        this(context, attributeSet, 0);
        C0S9.A1B(context, attributeSet);
    }
}
