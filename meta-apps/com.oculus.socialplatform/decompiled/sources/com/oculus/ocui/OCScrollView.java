package com.oculus.ocui;

import android.content.Context;
import android.util.AttributeSet;
import android.view.MotionEvent;
import android.widget.ScrollView;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.socialplatform.R;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class OCScrollView extends ScrollView {
    public boolean mScrollable;

    public void disableScroll() {
        this.mScrollable = false;
    }

    public void enableScroll() {
        this.mScrollable = true;
    }

    public OCScrollView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet, R.attr.ocRecyclerViewStyle);
        this.mScrollable = true;
    }

    @Override // android.widget.ScrollView, android.view.View
    public boolean onGenericMotionEvent(MotionEvent motionEvent) {
        return motionEvent.getAction() == 8 ? this.mScrollable && super.onGenericMotionEvent(motionEvent) : super.onGenericMotionEvent(motionEvent);
    }

    public OCScrollView(Context context) {
        super(context);
        this.mScrollable = true;
    }
}
