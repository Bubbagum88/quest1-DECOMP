package com.oculus.ocui;

import android.content.Context;
import android.util.AttributeSet;
import android.view.MotionEvent;
import android.widget.ScrollView;
import com.oculus.assistant.R;

/* loaded from: classes2.dex */
public class OCScrollView extends ScrollView {
    public boolean A00;

    public OCScrollView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet, R.attr.ocRecyclerViewStyle);
        this.A00 = true;
    }

    @Override // android.widget.ScrollView, android.view.View
    public final boolean onGenericMotionEvent(MotionEvent motionEvent) {
        return motionEvent.getAction() == 8 ? this.A00 && super.onGenericMotionEvent(motionEvent) : super.onGenericMotionEvent(motionEvent);
    }

    public OCScrollView(Context context) {
        super(context);
        this.A00 = true;
    }
}
