package com.oculus.vrshell.panels;

import android.os.SystemClock;
import android.view.MotionEvent;
import java.util.Stack;

/* loaded from: classes.dex */
final class PointerEvent {
    private static final Stack<PointerEvent> pool = new Stack<>();
    MotionEvent mMotionEvent;
    private final MotionEvent.PointerCoords[] mPointerCoords = {new MotionEvent.PointerCoords()};
    private final MotionEvent.PointerProperties[] mPointerProperties = {new MotionEvent.PointerProperties()};
    private boolean mRecycled;

    private PointerEvent() {
    }

    public static PointerEvent obtain(PointerConfig pointerConfig, long j, int i, float f, float f2, Float f3, Float f4) {
        PointerEvent pointerEventObtain = obtain();
        MotionEvent.PointerProperties pointerProperties = pointerEventObtain.mPointerProperties[0];
        pointerProperties.id = 0;
        pointerProperties.toolType = pointerConfig.mToolType;
        MotionEvent.PointerCoords pointerCoords = pointerEventObtain.mPointerCoords[0];
        pointerCoords.x = f;
        pointerCoords.y = f2;
        if (f3 != null) {
            pointerCoords.setAxisValue(10, f3.floatValue());
        }
        if (f4 != null) {
            pointerCoords.setAxisValue(9, f4.floatValue());
        }
        pointerEventObtain.mMotionEvent = MotionEvent.obtain(j, SystemClock.uptimeMillis(), i, 1, pointerEventObtain.mPointerProperties, pointerEventObtain.mPointerCoords, 0, pointerConfig.mButtonState, 1.0f, 1.0f, 0, 0, pointerConfig.mSource, MotionEventFlags.SUPPORTS_HOVER.getFlagValue());
        return pointerEventObtain;
    }

    public static PointerEvent obtain(PointerConfig pointerConfig, long j, int i, int i2, MotionEvent.PointerCoords[] pointerCoordsArr, MotionEvent.PointerProperties[] pointerPropertiesArr, boolean z) {
        PointerEvent pointerEventObtain = obtain();
        int flagValue = MotionEventFlags.SUPPORTS_HOVER.getFlagValue();
        if (z) {
            flagValue |= MotionEventFlags.DIRECT_STATE.getFlagValue();
        }
        pointerEventObtain.mMotionEvent = MotionEvent.obtain(j, SystemClock.uptimeMillis(), i, i2, pointerPropertiesArr, pointerCoordsArr, 0, pointerConfig.mButtonState, 1.0f, 1.0f, 0, 0, pointerConfig.mSource, flagValue);
        return pointerEventObtain;
    }

    private static PointerEvent obtain() {
        PointerEvent pointerEventPop;
        synchronized (pool) {
            if (pool.empty()) {
                pointerEventPop = new PointerEvent();
            } else {
                pointerEventPop = pool.pop();
                pointerEventPop.mRecycled = false;
            }
        }
        return pointerEventPop;
    }

    public final void recycle() {
        MotionEvent motionEvent = this.mMotionEvent;
        if (motionEvent == null) {
            return;
        }
        motionEvent.recycle();
        this.mMotionEvent = null;
        this.mPointerCoords[0].clear();
        this.mPointerProperties[0].clear();
        this.mRecycled = true;
        synchronized (pool) {
            if (pool.size() < 25) {
                pool.push(this);
            }
        }
    }

    static class PointerConfig {
        final int mButtonState;
        final int mSource;
        final int mToolType;
        static final PointerConfig FINGER = new PointerConfig(1, 0, 4098);
        static final PointerConfig SCROLL = new PointerConfig(0, 0, 2);
        static final PointerConfig MOUSE_SECONDARY_BUTTON = new PointerConfig(3, 2, 8194);

        private PointerConfig(int i, int i2, int i3) {
            this.mToolType = i;
            this.mButtonState = i2;
            this.mSource = i3;
        }
    }
}
