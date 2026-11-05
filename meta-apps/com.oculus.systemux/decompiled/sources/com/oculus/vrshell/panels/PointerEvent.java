package com.oculus.vrshell.panels;

import android.os.SystemClock;
import android.view.MotionEvent;
import com.oculus.vrnotifications.notifattributes.NotifAttributeChecker;
import java.util.Stack;

/* loaded from: classes.dex */
final class PointerEvent {
    private static final int POOL_SIZE = 25;
    private static final Stack<PointerEvent> pool = new Stack<>();
    private MotionEvent mMotionEvent;
    private final MotionEvent.PointerCoords[] mPointerCoords = {new MotionEvent.PointerCoords()};
    private final MotionEvent.PointerProperties[] mPointerProperties = {new MotionEvent.PointerProperties()};
    private boolean mRecycled;

    private PointerEvent() {
    }

    public static PointerEvent obtain(PointerConfig pointerConfig, long j, int i, float f, float f2, Float f3, Float f4) {
        PointerEvent pointerEventObtain = obtain();
        MotionEvent.PointerProperties pointerProperties = pointerEventObtain.mPointerProperties[0];
        pointerProperties.id = 0;
        pointerProperties.toolType = pointerConfig.getToolType();
        MotionEvent.PointerCoords pointerCoords = pointerEventObtain.mPointerCoords[0];
        pointerCoords.x = f;
        pointerCoords.y = f2;
        if (f3 != null) {
            pointerCoords.setAxisValue(10, f3.floatValue());
        }
        if (f4 != null) {
            pointerCoords.setAxisValue(9, f4.floatValue());
        }
        pointerEventObtain.mMotionEvent = MotionEvent.obtain(j, SystemClock.uptimeMillis(), i, 1, pointerEventObtain.mPointerProperties, pointerEventObtain.mPointerCoords, 0, pointerConfig.getButtonState(), 1.0f, 1.0f, 0, 0, pointerConfig.getSource(), MotionEventFlags.SUPPORTS_HOVER.getFlagValue());
        return pointerEventObtain;
    }

    public static PointerEvent obtain(PointerConfig pointerConfig, long j, int i, int i2, MotionEvent.PointerCoords[] pointerCoordsArr, MotionEvent.PointerProperties[] pointerPropertiesArr, boolean z) {
        PointerEvent pointerEventObtain = obtain();
        int flagValue = MotionEventFlags.SUPPORTS_HOVER.getFlagValue();
        if (z) {
            flagValue |= MotionEventFlags.DIRECT_STATE.getFlagValue();
        }
        pointerEventObtain.mMotionEvent = MotionEvent.obtain(j, SystemClock.uptimeMillis(), i, i2, pointerPropertiesArr, pointerCoordsArr, 0, pointerConfig.getButtonState(), 1.0f, 1.0f, 0, 0, pointerConfig.getSource(), flagValue);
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

    public static PointerEvent obtain(PointerConfig pointerConfig, long j, int i, float f, float f2) {
        return obtain(pointerConfig, j, i, f, f2, (Float) null, (Float) null);
    }

    public void recycle() {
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

    public MotionEvent getMotionEvent() {
        return this.mMotionEvent;
    }

    static class PointerConfig {
        private final int mButtonState;
        private final int mSource;
        private final int mToolType;
        static final PointerConfig FINGER = new PointerConfig(1, 0, NotifAttributeChecker.CONTROLLER_DISCONNECTED);
        static final PointerConfig SCROLL = new PointerConfig(0, 0, 2);
        static final PointerConfig MOUSE_SECONDARY_BUTTON = new PointerConfig(3, 2, 8194);

        private PointerConfig(int i, int i2, int i3) {
            this.mToolType = i;
            this.mButtonState = i2;
            this.mSource = i3;
        }

        public int getToolType() {
            return this.mToolType;
        }

        public int getButtonState() {
            return this.mButtonState;
        }

        public int getSource() {
            return this.mSource;
        }
    }
}
