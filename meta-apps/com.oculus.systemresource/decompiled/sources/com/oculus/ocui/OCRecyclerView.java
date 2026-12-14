package com.oculus.ocui;

import android.content.Context;
import android.content.res.TypedArray;
import android.util.AttributeSet;
import android.util.Log;
import android.view.MotionEvent;
import androidx.annotation.Nullable;
import androidx.recyclerview.widget.RecyclerView;
import com.facebook.annotations.OkToExtend;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.systemresource.R;
import java.lang.reflect.Field;

@OkToExtend
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class OCRecyclerView extends RecyclerView {
    private static final String TAG = "OCRecyclerView";
    private boolean mScrollBarAlwaysVisible;

    public OCRecyclerView(Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet, R.attr.ocRecyclerViewStyle);
        RecyclerView.ItemAnimator itemAnimator = getItemAnimator();
        if (itemAnimator != null) {
            itemAnimator.setAddDuration$1349ef();
            itemAnimator.setChangeDuration$1349ef();
            itemAnimator.setMoveDuration$1349ef();
            itemAnimator.setRemoveDuration$1349ef();
        }
        TypedArray obtainStyledAttributes = context.obtainStyledAttributes(attributeSet, com.oculus.common.ocui.R.styleable.OCRecyclerView, R.attr.ocRecyclerViewStyle, 0);
        this.mScrollBarAlwaysVisible = obtainStyledAttributes.getBoolean(com.oculus.common.ocui.R.styleable.OCRecyclerView_scrollBarAlwaysVisible, false);
        obtainStyledAttributes.recycle();
        if (this.mScrollBarAlwaysVisible) {
            setVerticalScrollBarEnabled(true);
        } else {
            setVerticalScrollBarEnabled(false);
        }
        try {
            Field declaredField = RecyclerView.class.getDeclaredField("mTouchSlop");
            declaredField.setAccessible(true);
            declaredField.set(this, 40);
        } catch (IllegalAccessException | NoSuchFieldException e) {
            Log.e(TAG, "Unable to set recycler view touch slop.", e);
        }
    }

    @Override // android.view.ViewGroup
    public boolean onInterceptHoverEvent(MotionEvent motionEvent) {
        if (this.mScrollBarAlwaysVisible) {
            return false;
        }
        int actionMasked = motionEvent.getActionMasked();
        if (actionMasked == 9) {
            setVerticalScrollBarEnabled(true);
            return true;
        }
        if (actionMasked != 10) {
            return false;
        }
        setVerticalScrollBarEnabled(false);
        return true;
    }

    @Override // androidx.recyclerview.widget.RecyclerView, android.view.View
    public boolean onGenericMotionEvent(MotionEvent motionEvent) {
        if (motionEvent.getSource() == 2 && motionEvent.getAction() == 8 && getScrollState() != 1) {
            stopScroll();
            fling(0, -((int) (motionEvent.getAxisValue(9) * 5500.0f)));
        }
        return super.onGenericMotionEvent(motionEvent);
    }
}
