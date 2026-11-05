package com.oculus.ocui;

import android.content.Context;
import android.util.AttributeSet;
import android.view.MotionEvent;
import android.widget.ScrollView;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.ocui.R;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class OCScrollView extends ScrollView {
    private boolean mScrollable;

    public OCScrollView(Context context) {
        super(context);
        this.mScrollable = true;
    }

    public OCScrollView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet, R.attr.ocRecyclerViewStyle);
        this.mScrollable = true;
    }

    public void disableScroll() {
        this.mScrollable = false;
    }

    public void enableScroll() {
        this.mScrollable = true;
    }

    @Override // android.widget.ScrollView, android.view.View
    public boolean onGenericMotionEvent(MotionEvent motionEvent) {
        if (motionEvent.getAction() == 8) {
            return this.mScrollable && super.onGenericMotionEvent(motionEvent);
        }
        return super.onGenericMotionEvent(motionEvent);
    }
}
