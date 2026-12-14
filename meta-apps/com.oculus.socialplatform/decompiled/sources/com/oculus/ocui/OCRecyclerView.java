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
import com.oculus.ocui.logging.OCRecyclerViewLogger;
import com.oculus.socialplatform.R;
import java.lang.reflect.Field;
import kotlin.C4Y8;

@OkToExtend
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class OCRecyclerView extends RecyclerView {
    public static final int SCROLL_TOUCH_SLOP_DP = 40;
    public static final String TAG = "OCRecyclerView";
    public static final int THUMBSTICK_SCROLL_INERTIA_FACTOR = 5500;

    @Nullable
    public OCRecyclerViewLogger mLogger;
    public int mPreviousScrollState;
    public boolean mScrollBarAlwaysVisible;

    @Override // android.view.ViewGroup
    public boolean onInterceptHoverEvent(MotionEvent motionEvent) {
        if (!this.mScrollBarAlwaysVisible) {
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

    public void setLogger(@Nullable OCRecyclerViewLogger oCRecyclerViewLogger) {
        this.mLogger = oCRecyclerViewLogger;
    }

    public OCRecyclerView(Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet, R.attr.ocRecyclerViewStyle);
        this.mPreviousScrollState = 0;
        C4Y8 c4y8 = this.mItemAnimator;
        if (c4y8 != null) {
            c4y8.A00 = 0L;
            c4y8.A01 = 0L;
            c4y8.A02 = 0L;
            c4y8.A03 = 0L;
        }
        TypedArray obtainStyledAttributes = context.obtainStyledAttributes(attributeSet, com.oculus.common.ocui.R.styleable.OCRecyclerView, R.attr.ocRecyclerViewStyle, 0);
        this.mScrollBarAlwaysVisible = obtainStyledAttributes.getBoolean(0, false);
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

    @Override // androidx.recyclerview.widget.RecyclerView, android.view.View
    public boolean onGenericMotionEvent(MotionEvent motionEvent) {
        int i;
        if (motionEvent.getSource() == 2 && motionEvent.getAction() == 8 && this.mScrollState != 1) {
            stopScroll();
            fling(0, -((int) (motionEvent.getAxisValue(9) * 5500.0f)));
        }
        OCRecyclerViewLogger oCRecyclerViewLogger = this.mLogger;
        if (oCRecyclerViewLogger != null && (i = this.mScrollState) != this.mPreviousScrollState) {
            if (i == 0) {
                oCRecyclerViewLogger.onScrollEnd();
            } else {
                oCRecyclerViewLogger.onScrollStart();
            }
            this.mPreviousScrollState = this.mScrollState;
        }
        return super.onGenericMotionEvent(motionEvent);
    }
}
