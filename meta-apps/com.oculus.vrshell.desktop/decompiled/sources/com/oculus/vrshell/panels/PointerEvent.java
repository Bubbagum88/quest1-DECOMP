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

    public static PointerEvent obtain(PointerConfig pointerConfig, long j, int i, int i2, MotionEvent.PointerCoords[] pointerCoordsArr, MotionEvent.PointerProperties[] pointerPropertiesArr, boolean z) {
        PointerEvent obtain = obtain();
        int flagValue = MotionEventFlags.SUPPORTS_HOVER.getFlagValue();
        if (z) {
            flagValue |= MotionEventFlags.DIRECT_STATE.getFlagValue();
        }
        obtain.mMotionEvent = MotionEvent.obtain(j, SystemClock.uptimeMillis(), i, i2, pointerPropertiesArr, pointerCoordsArr, 0, pointerConfig.mButtonState, 1.0f, 1.0f, 0, 0, pointerConfig.mSource, flagValue);
        return obtain;
    }

    private static PointerEvent obtain() {
        PointerEvent pop;
        synchronized (pool) {
            if (pool.empty()) {
                pop = new PointerEvent();
            } else {
                pop = pool.pop();
                pop.mRecycled = false;
            }
        }
        return pop;
    }

    public final void recycle() {
        this.mMotionEvent.recycle();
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
