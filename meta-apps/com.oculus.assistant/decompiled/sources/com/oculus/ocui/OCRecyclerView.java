package com.oculus.ocui;

import X.AbstractC15551Kx;
import X.C14521Fr;
import X.C1Fy;
import android.content.Context;
import android.content.res.TypedArray;
import android.util.AttributeSet;
import android.util.Log;
import android.view.MotionEvent;
import androidx.recyclerview.widget.RecyclerView;
import com.oculus.assistant.R;
import java.lang.reflect.Field;

/* loaded from: classes2.dex */
public class OCRecyclerView extends RecyclerView {
    public C1Fy A00;
    public boolean A01;

    @Override // android.view.ViewGroup
    public final boolean onInterceptHoverEvent(MotionEvent motionEvent) {
        if (!this.A01) {
            int actionMasked = motionEvent.getActionMasked();
            if (actionMasked == 9) {
                setVerticalScrollBarEnabled(true);
                return true;
            }
            if (actionMasked == 10) {
                setVerticalScrollBarEnabled(false);
                return true;
            }
        }
        return false;
    }

    public void setLogger(C1Fy c1Fy) {
        this.A00 = c1Fy;
    }

    public OCRecyclerView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet, R.attr.ocRecyclerViewStyle);
        AbstractC15551Kx abstractC15551Kx = this.mItemAnimator;
        if (abstractC15551Kx != null) {
            abstractC15551Kx.A00 = 0L;
            abstractC15551Kx.A01 = 0L;
            abstractC15551Kx.A02 = 0L;
            abstractC15551Kx.A03 = 0L;
        }
        TypedArray obtainStyledAttributes = context.obtainStyledAttributes(attributeSet, C14521Fr.A04, R.attr.ocRecyclerViewStyle, 0);
        this.A01 = obtainStyledAttributes.getBoolean(0, false);
        obtainStyledAttributes.recycle();
        if (this.A01) {
            setVerticalScrollBarEnabled(true);
        } else {
            setVerticalScrollBarEnabled(false);
        }
        try {
            Field declaredField = RecyclerView.class.getDeclaredField("mTouchSlop");
            declaredField.setAccessible(true);
            declaredField.set(this, 40);
        } catch (IllegalAccessException | NoSuchFieldException e) {
            Log.e("OCRecyclerView", "Unable to set recycler view touch slop.", e);
        }
    }

    @Override // androidx.recyclerview.widget.RecyclerView, android.view.View
    public final boolean onGenericMotionEvent(MotionEvent motionEvent) {
        if (motionEvent.getSource() == 2 && motionEvent.getAction() == 8 && this.mScrollState != 1) {
            stopScroll();
            fling(0, -((int) (motionEvent.getAxisValue(9) * 5500.0f)));
        }
        return super.onGenericMotionEvent(motionEvent);
    }
}
