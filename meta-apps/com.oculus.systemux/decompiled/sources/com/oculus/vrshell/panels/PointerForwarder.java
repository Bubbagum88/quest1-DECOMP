package com.oculus.vrshell.panels;

import android.graphics.PointF;
import android.os.SystemClock;
import android.view.MotionEvent;
import android.view.View;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.oculus.vrshell.panels.AndroidInputHandler;
import com.oculus.vrshell.panels.PointerEvent;

/* loaded from: classes.dex */
final class PointerForwarder {
    private static final int POINTER_SIZE = 10;
    private static final String TAG = "PointerForwarder";
    private final AndroidInputHandler.InputEventCallback eventCallback;

    @Nullable
    private MotionEvent.PointerCoords[] mPointerCoords;

    @Nullable
    private MotionEvent.PointerProperties[] mPointerProperties;
    private long mLastTouchDownTimeMillis = 0;
    private long mLastHoverEnterTimeMillis = 0;
    private PointF[] mPointerPointF = new PointF[10];
    private boolean mShouldRecycleEvents = true;

    private static boolean isHoverEvent(int i) {
        return i == 9 || i == 7 || i == 10;
    }

    private static boolean isScrollEvent(int i) {
        return i == 8;
    }

    public static boolean isTouchEvent(int i, int i2) {
        if ((i & 2) == 0) {
            return false;
        }
        switch (i2 & 255) {
            case 0:
            case 1:
            case 2:
            case 3:
            case 4:
            case 5:
            case 6:
                return true;
            default:
                return false;
        }
    }

    public PointerForwarder(AndroidInputHandler.InputEventCallback inputEventCallback) {
        this.eventCallback = inputEventCallback;
    }

    public void pointerPressed(float f, float f2) {
        sendPointerEvent(PointerEvent.PointerConfig.FINGER, 0, f, f2);
    }

    public void pointerDragged(float f, float f2) {
        sendPointerEvent(PointerEvent.PointerConfig.FINGER, 2, f, f2);
    }

    public void pointerReleased(float f, float f2) {
        sendPointerEvent(PointerEvent.PointerConfig.FINGER, 1, f, f2);
    }

    public void pointerAction(int i, int i2, boolean z) {
        int i3 = 0;
        if (this.mPointerCoords == null) {
            this.mPointerCoords = new MotionEvent.PointerCoords[10];
            this.mPointerProperties = new MotionEvent.PointerProperties[10];
            int i4 = 0;
            while (true) {
                MotionEvent.PointerCoords[] pointerCoordsArr = this.mPointerCoords;
                if (i4 >= pointerCoordsArr.length) {
                    break;
                }
                pointerCoordsArr[i4] = new MotionEvent.PointerCoords();
                this.mPointerProperties[i4] = new MotionEvent.PointerProperties();
                i4++;
            }
        }
        int i5 = 0;
        int i6 = 0;
        while (true) {
            PointF[] pointFArr = this.mPointerPointF;
            if (i3 < pointFArr.length) {
                if (pointFArr[i3] != null) {
                    this.mPointerCoords[i6].x = pointFArr[i3].x;
                    this.mPointerCoords[i6].y = this.mPointerPointF[i3].y;
                    MotionEvent.PointerProperties[] pointerPropertiesArr = this.mPointerProperties;
                    pointerPropertiesArr[i6].id = i3;
                    pointerPropertiesArr[i6].toolType = PointerEvent.PointerConfig.FINGER.getToolType();
                    if (i2 == i3) {
                        i5 = i6;
                    }
                    i6++;
                }
                i3++;
            } else {
                sendPointerEvent(PointerEvent.PointerConfig.FINGER, i | (i5 << 8), i6, z);
                return;
            }
        }
    }

    public int getUnusedPointerId() {
        int i = 0;
        while (true) {
            PointF[] pointFArr = this.mPointerPointF;
            if (i >= pointFArr.length) {
                return 10;
            }
            if (pointFArr[i] == null) {
                return i;
            }
            i++;
        }
    }

    public void updatePointerPointF(int i, float f, float f2) {
        PointF[] pointFArr = this.mPointerPointF;
        if (pointFArr[i] == null) {
            pointFArr[i] = new PointF(f, f2);
        } else {
            pointFArr[i].set(f, f2);
        }
    }

    public void removePointerPointF(int i) {
        this.mPointerPointF[i] = null;
    }

    public void scroll(float f, float f2, float f3, float f4) {
        sendPointerEvent(PointerEvent.PointerConfig.SCROLL, 8, f, f2, Float.valueOf(f3), Float.valueOf(f4));
    }

    public void hoverEnter(float f, float f2) {
        sendPointerEvent(PointerEvent.PointerConfig.FINGER, 9, f, f2);
    }

    public void hoverExit(float f, float f2) {
        sendPointerEvent(PointerEvent.PointerConfig.FINGER, 10, f, f2);
    }

    public void hoverMove(float f, float f2) {
        sendPointerEvent(PointerEvent.PointerConfig.FINGER, 7, f, f2);
    }

    public void setShouldRecycleEvents(boolean z) {
        this.mShouldRecycleEvents = z;
    }

    public boolean pointInWindowView(MotionEvent motionEvent, int[] iArr, View view) {
        int actionIndex = motionEvent.getActionIndex();
        float x = motionEvent.getX(actionIndex) - iArr[0];
        float y = motionEvent.getY(actionIndex) - iArr[1];
        return x >= ((float) view.getLeft()) && y >= ((float) view.getTop()) && x < ((float) view.getRight()) && y < ((float) view.getBottom());
    }

    private void sendPointerEvent(PointerEvent.PointerConfig pointerConfig, int i, float f, float f2) {
        sendPointerEvent(pointerConfig, i, f, f2, null, null);
    }

    @VisibleForTesting
    void sendPointerEvent(PointerEvent.PointerConfig pointerConfig, int i, float f, float f2, Float f3, Float f4) {
        long j;
        if (i == 0 || i == 8) {
            this.mLastTouchDownTimeMillis = SystemClock.uptimeMillis();
        } else if (i == 9) {
            this.mLastHoverEnterTimeMillis = SystemClock.uptimeMillis();
        }
        if (isTouchEvent(pointerConfig.getSource(), i) || isScrollEvent(i)) {
            j = this.mLastTouchDownTimeMillis;
        } else if (isHoverEvent(i)) {
            j = this.mLastHoverEnterTimeMillis;
        } else {
            throw new IllegalArgumentException("Invalid action type: " + i);
        }
        PointerEvent pointerEventObtain = PointerEvent.obtain(pointerConfig, j, i, f, f2, f3, f4);
        sendEvent(pointerEventObtain.getMotionEvent());
        if (this.mShouldRecycleEvents) {
            pointerEventObtain.recycle();
        }
    }

    @VisibleForTesting
    void sendPointerEvent(PointerEvent.PointerConfig pointerConfig, int i, int i2, boolean z) {
        if (i == 0) {
            this.mLastTouchDownTimeMillis = SystemClock.uptimeMillis();
        }
        PointerEvent pointerEventObtain = PointerEvent.obtain(pointerConfig, this.mLastTouchDownTimeMillis, i, i2, this.mPointerCoords, this.mPointerProperties, z);
        sendEvent(pointerEventObtain.getMotionEvent());
        if (this.mShouldRecycleEvents) {
            pointerEventObtain.recycle();
        }
    }

    private void sendEvent(MotionEvent motionEvent) {
        this.eventCallback.processMotionEvent(motionEvent);
    }
}
