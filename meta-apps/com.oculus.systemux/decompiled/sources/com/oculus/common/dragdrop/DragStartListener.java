package com.oculus.common.dragdrop;

import android.content.Context;
import android.graphics.Rect;
import android.os.Handler;
import android.view.MotionEvent;
import android.view.View;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.vrshell.panels.MotionEventFlags;
import java.util.Arrays;
import java.util.function.BooleanSupplier;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class DragStartListener implements View.OnTouchListener {
    private static final int DEFAULT_DRAG_START_DELAY_IN_MILLISECONDS = 300;
    private static final int LOWER_DRAG_START_DELAY_IN_MILLISECONDS = 175;
    private static final int UPPER_DRAG_START_DELAY_IN_MILLISECONDS = 300;
    private static int dragStartDelayInMilliseconds = 300;
    private final BooleanSupplier mDragStartCallback;
    private final Handler mHandler;
    private boolean mIsPressed = false;
    private boolean mIsDragging = false;
    private final int[] mViewLocationInWindowOnActionDown = new int[2];
    private final Rect mViewRect = new Rect();

    public DragStartListener(Context context, BooleanSupplier booleanSupplier) {
        this.mDragStartCallback = booleanSupplier;
        this.mHandler = new Handler(context.getMainLooper());
    }

    public static int getDragStartDelayInMilliseconds() {
        return dragStartDelayInMilliseconds;
    }

    public static void setDragStartDelayInMilliseconds(int i) {
        if (i < 175 || i > 300) {
            return;
        }
        dragStartDelayInMilliseconds = i;
    }

    @Override // android.view.View.OnTouchListener
    public boolean onTouch(final View view, MotionEvent motionEvent) {
        if (MotionEventFlags.DIRECT_STATE.isEnabled(motionEvent.getFlags())) {
            return false;
        }
        int action = motionEvent.getAction();
        if (action == 0) {
            this.mIsPressed = true;
            this.mIsDragging = false;
            view.getLocationInWindow(this.mViewLocationInWindowOnActionDown);
            this.mHandler.postDelayed(new Runnable() { // from class: com.oculus.common.dragdrop.-$$Lambda$DragStartListener$Kl8O-z3LWJSO4E7ABk2U_dgcO-U
                @Override // java.lang.Runnable
                public final void run() {
                    this.f$0.lambda$onTouch$0$DragStartListener(view);
                }
            }, getDragStartDelayInMilliseconds());
        } else if (action != 1) {
            if (action == 2 && this.mIsPressed) {
                view.getGlobalVisibleRect(this.mViewRect);
                if (!this.mViewRect.contains((int) motionEvent.getRawX(), (int) motionEvent.getRawY())) {
                    clearPressedState();
                }
            }
        } else if (this.mIsPressed) {
            if (!this.mIsDragging) {
                view.performClick();
            }
            clearPressedState();
        }
        return true;
    }

    public /* synthetic */ void lambda$onTouch$0$DragStartListener(View view) {
        int[] iArr = new int[2];
        view.getLocationInWindow(iArr);
        if (this.mIsPressed && Arrays.equals(iArr, this.mViewLocationInWindowOnActionDown)) {
            this.mIsDragging = this.mDragStartCallback.getAsBoolean();
        }
    }

    private void clearPressedState() {
        this.mIsPressed = false;
        this.mHandler.removeCallbacksAndMessages(null);
    }
}
