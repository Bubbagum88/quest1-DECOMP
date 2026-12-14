package com.oculus.vrshell.panels;

import android.graphics.PointF;
import android.os.SystemClock;
import android.view.MotionEvent;
import android.view.View;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.oculus.vrshell.panels.AndroidInputHandler;
import com.oculus.vrshell.panels.PointerEvent;
import kotlin.AnonymousClass001;
import kotlin.C03K;

/* loaded from: classes2.dex */
public final class PointerForwarder {
    public static final int POINTER_SIZE = 10;
    public static final String TAG = "PointerForwarder";
    public final AndroidInputHandler.InputEventCallback eventCallback;

    @Nullable
    public MotionEvent.PointerCoords[] mPointerCoords;

    @Nullable
    public MotionEvent.PointerProperties[] mPointerProperties;
    public long mLastTouchDownTimeMillis = 0;
    public long mLastHoverEnterTimeMillis = 0;
    public PointF[] mPointerPointF = new PointF[10];
    public boolean mShouldRecycleEvents = true;

    public static boolean isHoverEvent(int i) {
        return i == 9 || i == 7 || i == 10;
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

    @VisibleForTesting
    public void sendPointerEvent(PointerEvent.PointerConfig pointerConfig, int i, int i2, boolean z) {
        if (i == 0) {
            this.mLastTouchDownTimeMillis = SystemClock.uptimeMillis();
        }
        PointerEvent obtain = PointerEvent.obtain(pointerConfig, this.mLastTouchDownTimeMillis, i, i2, this.mPointerCoords, this.mPointerProperties, z);
        sendEvent(obtain.mMotionEvent);
        if (this.mShouldRecycleEvents) {
            obtain.recycle();
        }
    }

    public static boolean isScrollEvent(int i) {
        return AnonymousClass001.A1S(i, 8);
    }

    private void sendEvent(MotionEvent motionEvent) {
        this.eventCallback.processMotionEvent(motionEvent);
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

    public void pointerAction(int i, int i2, boolean z) {
        MotionEvent.PointerCoords[] pointerCoordsArr = this.mPointerCoords;
        int i3 = 0;
        if (pointerCoordsArr == null) {
            this.mPointerCoords = new MotionEvent.PointerCoords[10];
            this.mPointerProperties = new MotionEvent.PointerProperties[10];
            int i4 = 0;
            while (true) {
                pointerCoordsArr = this.mPointerCoords;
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
            if (i3 >= pointFArr.length) {
                sendPointerEvent(PointerEvent.PointerConfig.FINGER, i | (i5 << 8), i6, z);
                return;
            }
            if (pointFArr[i3] != null) {
                MotionEvent.PointerCoords pointerCoords = pointerCoordsArr[i6];
                PointF pointF = pointFArr[i3];
                pointerCoords.x = pointF.x;
                pointerCoords.y = pointF.y;
                MotionEvent.PointerProperties pointerProperties = this.mPointerProperties[i6];
                pointerProperties.id = i3;
                pointerProperties.toolType = PointerEvent.PointerConfig.FINGER.mToolType;
                if (i2 == i3) {
                    i5 = i6;
                }
                i6++;
            }
            i3++;
        }
    }

    public void pointerDragged(float f, float f2) {
        sendPointerEvent(PointerEvent.PointerConfig.FINGER, 2, f, f2);
    }

    public void pointerPressed(float f, float f2) {
        sendPointerEvent(PointerEvent.PointerConfig.FINGER, 0, f, f2);
    }

    public void pointerReleased(float f, float f2) {
        sendPointerEvent(PointerEvent.PointerConfig.FINGER, 1, f, f2);
    }

    public void removePointerPointF(int i) {
        this.mPointerPointF[i] = null;
    }

    public void scroll(float f, float f2, float f3, float f4) {
        sendPointerEvent(PointerEvent.PointerConfig.SCROLL, 8, f, f2, Float.valueOf(f3), Float.valueOf(f4));
    }

    public void setShouldRecycleEvents(boolean z) {
        this.mShouldRecycleEvents = z;
    }

    public void updatePointerPointF(int i, float f, float f2) {
        PointF[] pointFArr = this.mPointerPointF;
        PointF pointF = pointFArr[i];
        if (pointF == null) {
            pointFArr[i] = new PointF(f, f2);
        } else {
            pointF.set(f, f2);
        }
    }

    public PointerForwarder(AndroidInputHandler.InputEventCallback inputEventCallback) {
        this.eventCallback = inputEventCallback;
    }

    public boolean pointInWindowView(MotionEvent motionEvent, int[] iArr, View view) {
        int actionIndex = motionEvent.getActionIndex();
        float x = motionEvent.getX(actionIndex) - iArr[0];
        float y = motionEvent.getY(actionIndex) - iArr[1];
        return x >= ((float) view.getLeft()) && y >= ((float) view.getTop()) && x < ((float) view.getRight()) && y < ((float) view.getBottom());
    }

    @VisibleForTesting
    public void sendPointerEvent(PointerEvent.PointerConfig pointerConfig, int i, float f, float f2, Float f3, Float f4) {
        long j;
        if (i != 0 && i != 8) {
            if (i == 9) {
                this.mLastHoverEnterTimeMillis = SystemClock.uptimeMillis();
            }
        } else {
            this.mLastTouchDownTimeMillis = SystemClock.uptimeMillis();
        }
        if (!isTouchEvent(pointerConfig.mSource, i) && !AnonymousClass001.A1S(i, 8)) {
            if (isHoverEvent(i)) {
                j = this.mLastHoverEnterTimeMillis;
            } else {
                throw AnonymousClass001.A0M(C03K.A03("Invalid action type: ", i));
            }
        } else {
            j = this.mLastTouchDownTimeMillis;
        }
        PointerEvent obtain = PointerEvent.obtain(pointerConfig, j, i, f, f2, f3, f4);
        sendEvent(obtain.mMotionEvent);
        if (this.mShouldRecycleEvents) {
            obtain.recycle();
        }
    }

    private void sendPointerEvent(PointerEvent.PointerConfig pointerConfig, int i, float f, float f2) {
        sendPointerEvent(pointerConfig, i, f, f2, null, null);
    }
}
