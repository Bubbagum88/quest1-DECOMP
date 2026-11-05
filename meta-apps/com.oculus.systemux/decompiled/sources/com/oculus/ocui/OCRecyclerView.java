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
import com.oculus.common.ocui.R;
import com.oculus.ocui.logging.OCRecyclerViewLogger;
import java.lang.reflect.Field;

@OkToExtend
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class OCRecyclerView extends RecyclerView {
    public static final int SCROLL_TOUCH_SLOP_DP = 40;
    private static final String TAG = "OCRecyclerView";
    public static final int THUMBSTICK_SCROLL_INERTIA_FACTOR = 5500;

    @Nullable
    private OCRecyclerViewLogger mLogger;
    private int mPreviousScrollState;
    private boolean mScrollBarAlwaysVisible;

    public OCRecyclerView(Context context, @Nullable AttributeSet attributeSet) throws IllegalAccessException, NoSuchFieldException, IllegalArgumentException {
        super(context, attributeSet, R.attr.ocRecyclerViewStyle);
        this.mPreviousScrollState = 0;
        RecyclerView.ItemAnimator itemAnimator = getItemAnimator();
        if (itemAnimator != null) {
            itemAnimator.setAddDuration(0L);
            itemAnimator.setChangeDuration(0L);
            itemAnimator.setMoveDuration(0L);
            itemAnimator.setRemoveDuration(0L);
        }
        TypedArray typedArrayObtainStyledAttributes = context.obtainStyledAttributes(attributeSet, R.styleable.OCRecyclerView, R.attr.ocRecyclerViewStyle, 0);
        this.mScrollBarAlwaysVisible = typedArrayObtainStyledAttributes.getBoolean(R.styleable.OCRecyclerView_scrollBarAlwaysVisible, false);
        typedArrayObtainStyledAttributes.recycle();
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
        if (this.mLogger != null && getScrollState() != this.mPreviousScrollState) {
            if (getScrollState() == 0) {
                this.mLogger.onScrollEnd();
            } else {
                this.mLogger.onScrollStart();
            }
            this.mPreviousScrollState = getScrollState();
        }
        return super.onGenericMotionEvent(motionEvent);
    }

    public void setLogger(@Nullable OCRecyclerViewLogger oCRecyclerViewLogger) {
        this.mLogger = oCRecyclerViewLogger;
    }
}
