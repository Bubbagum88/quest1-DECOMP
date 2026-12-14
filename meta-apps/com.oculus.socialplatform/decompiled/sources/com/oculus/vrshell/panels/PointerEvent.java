package com.oculus.vrshell.panels;

import android.os.SystemClock;
import android.view.MotionEvent;
import com.oculus.vrnotifications.notifattributes.NotifAttributeChecker;
import java.util.Stack;

/* loaded from: classes2.dex */
public final class PointerEvent {
    public static final int POOL_SIZE = 25;
    public static final Stack<PointerEvent> pool = new Stack<>();
    public MotionEvent mMotionEvent;
    public final MotionEvent.PointerCoords[] mPointerCoords = {new MotionEvent.PointerCoords()};
    public final MotionEvent.PointerProperties[] mPointerProperties = {new MotionEvent.PointerProperties()};
    public boolean mRecycled;

    public static class PointerConfig {
        public final int mButtonState;
        public final int mSource;
        public final int mToolType;
        public static final PointerConfig FINGER = new PointerConfig(1, 0, NotifAttributeChecker.CONTROLLER_DISCONNECTED);
        public static final PointerConfig SCROLL = new PointerConfig(0, 0, 2);
        public static final PointerConfig MOUSE_SECONDARY_BUTTON = new PointerConfig(3, 2, 8194);

        public int getButtonState() {
            return this.mButtonState;
        }

        public int getSource() {
            return this.mSource;
        }

        public int getToolType() {
            return this.mToolType;
        }

        public PointerConfig(int i, int i2, int i3) {
            this.mToolType = i;
            this.mButtonState = i2;
            this.mSource = i3;
        }
    }

    public static PointerEvent obtain(PointerConfig pointerConfig, long j, int i, float f, float f2) {
        return obtain(pointerConfig, j, i, f, f2, (Float) null, (Float) null);
    }

    public MotionEvent getMotionEvent() {
        return this.mMotionEvent;
    }

    public void recycle() {
        this.mMotionEvent.recycle();
        this.mMotionEvent = null;
        this.mPointerCoords[0].clear();
        this.mPointerProperties[0].clear();
        this.mRecycled = true;
        Stack<PointerEvent> stack = pool;
        synchronized (stack) {
            if (stack.size() < 25) {
                stack.push(this);
            }
        }
    }

    public static PointerEvent obtain(PointerConfig pointerConfig, long j, int i, int i2, MotionEvent.PointerCoords[] pointerCoordsArr, MotionEvent.PointerProperties[] pointerPropertiesArr, boolean z) {
        PointerEvent obtain = obtain();
        int flagValue = MotionEventFlags.SUPPORTS_HOVER.getFlagValue();
        if (z) {
            flagValue |= MotionEventFlags.DIRECT_STATE.getFlagValue();
        }
        obtain.mMotionEvent = MotionEvent.obtain(j, SystemClock.uptimeMillis(), i, i2, pointerPropertiesArr, pointerCoordsArr, 0, pointerConfig.mButtonState, 1.0f, 1.0f, 0, 0, pointerConfig.mSource, flagValue);
        return obtain;
    }

    public static PointerEvent obtain(PointerConfig pointerConfig, long j, int i, float f, float f2, Float f3, Float f4) {
        PointerEvent obtain = obtain();
        MotionEvent.PointerProperties pointerProperties = obtain.mPointerProperties[0];
        pointerProperties.id = 0;
        pointerProperties.toolType = pointerConfig.mToolType;
        MotionEvent.PointerCoords pointerCoords = obtain.mPointerCoords[0];
        pointerCoords.x = f;
        pointerCoords.y = f2;
        if (f3 != null) {
            pointerCoords.setAxisValue(10, f3.floatValue());
        }
        if (f4 != null) {
            pointerCoords.setAxisValue(9, f4.floatValue());
        }
        obtain.mMotionEvent = MotionEvent.obtain(j, SystemClock.uptimeMillis(), i, 1, obtain.mPointerProperties, obtain.mPointerCoords, 0, pointerConfig.mButtonState, 1.0f, 1.0f, 0, 0, pointerConfig.mSource, MotionEventFlags.SUPPORTS_HOVER.getFlagValue());
        return obtain;
    }

    public static PointerEvent obtain() {
        PointerEvent pop;
        Stack<PointerEvent> stack = pool;
        synchronized (stack) {
            if (stack.empty()) {
                pop = new PointerEvent();
            } else {
                pop = stack.pop();
                pop.mRecycled = false;
            }
        }
        return pop;
    }
}
