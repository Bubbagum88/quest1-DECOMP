package com.oculus.vrshell.panels;

import android.content.Context;
import android.os.SystemClock;
import android.util.Log;
import android.view.KeyEvent;
import android.view.MotionEvent;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.vrshell.panels.InputFrame;
import com.oculus.vrshell.panels.PointerEvent;
import java.util.ArrayList;
import java.util.Iterator;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class AndroidInputHandler {
    static final String TAG = "AndroidInputHandler";
    private final Context mContext;
    private float mInitTouchX;
    private float mInitTouchY;
    private final InputEventCallback mInputEventCallback;
    long mLastButtons;
    private ArrayList<InputFrame.DeviceInfo> mLastDeviceInfoList;
    private PointerForwarder mPointerForwarder;
    float mLastCursorX = -1.0f;
    float mLastCursorY = -1.0f;
    private boolean mTouchMotionActive = false;
    private boolean mIsMoveEventAllowedFromTouchSlop = false;
    private boolean mShouldRecycleEvents = true;
    private float mLastDPADEventTimeNs = 0.0f;
    private float mCurrentContinuousThrottleIntervalMs = 750.0f;
    private int mPressedDeviceCount = 0;
    private boolean mApplySlopThreshold = false;

    public interface InputEventCallback {
        int getHeightInPixels();

        float getRenderScale();

        int getWidthInPixels();

        void processMotionEvent(MotionEvent motionEvent);
    }

    public AndroidInputHandler(Context context, boolean z, InputEventCallback inputEventCallback) {
        this.mContext = context;
        this.mInputEventCallback = inputEventCallback;
        this.mPointerForwarder = new PointerForwarder(inputEventCallback);
    }

    public final void frame(InputFrame inputFrame) {
        long j;
        long j2;
        boolean z;
        Iterator<InputFrame.DeviceInfo> it;
        long j3;
        InputFrame.DeviceInfo next;
        long jUptimeMillis = SystemClock.uptimeMillis();
        try {
            float widthInPixels = inputFrame.mCursorX * this.mInputEventCallback.getWidthInPixels();
            float heightInPixels = (1.0f - inputFrame.mCursorY) * this.mInputEventCallback.getHeightInPixels();
            float f = inputFrame.mTouchX;
            float f2 = inputFrame.mTouchY;
            long j4 = inputFrame.mButtons;
            long j5 = inputFrame.mFlags;
            ArrayList<InputFrame.DeviceInfo> arrayList = inputFrame.mDeviceInfoList;
            boolean z2 = (PanelButton.ANY_ACTION_FLAGS & j4) != 0;
            float f3 = -1.0f;
            if ((j5 & PanelFlags.GAZE_VALID.getFlagValue()) == 0) {
                heightInPixels = -1.0f;
            } else {
                f3 = widthInPixels;
            }
            if (arrayList != null) {
                Iterator<InputFrame.DeviceInfo> it2 = arrayList.iterator();
                while (it2.hasNext()) {
                    InputFrame.DeviceInfo next2 = it2.next();
                    next2.mCursorX *= this.mInputEventCallback.getWidthInPixels();
                    next2.mCursorY *= this.mInputEventCallback.getHeightInPixels();
                }
                if (this.mLastDeviceInfoList != null) {
                    Iterator<InputFrame.DeviceInfo> it3 = this.mLastDeviceInfoList.iterator();
                    while (it3.hasNext()) {
                        InputFrame.DeviceInfo next3 = it3.next();
                        if (next3.mTouchingState) {
                            int i = next3.mDeviceId;
                            Iterator<InputFrame.DeviceInfo> it4 = arrayList.iterator();
                            while (true) {
                                if (!it4.hasNext()) {
                                    j3 = jUptimeMillis;
                                    next = null;
                                    break;
                                } else {
                                    next = it4.next();
                                    j3 = jUptimeMillis;
                                    if (next.mDeviceId == i) {
                                        break;
                                    } else {
                                        jUptimeMillis = j3;
                                    }
                                }
                            }
                            if (next != null && next.mTouchingState) {
                                next.mPointerId = next3.mPointerId;
                            } else {
                                if (this.mPressedDeviceCount == 1) {
                                    this.mPointerForwarder.pointerAction(1, -1, next3.mDirectState);
                                } else {
                                    this.mPointerForwarder.pointerAction(6, next3.mPointerId, next3.mDirectState);
                                }
                                this.mPressedDeviceCount--;
                                this.mPointerForwarder.mPointerPointF[next3.mPointerId] = null;
                                if (this.mShouldRecycleEvents) {
                                    next3.recycle();
                                }
                                it3.remove();
                            }
                            jUptimeMillis = j3;
                        }
                    }
                }
                j = jUptimeMillis;
                Iterator<InputFrame.DeviceInfo> it5 = arrayList.iterator();
                boolean z3 = false;
                boolean z4 = false;
                while (it5.hasNext()) {
                    InputFrame.DeviceInfo next4 = it5.next();
                    if (!next4.mTouchingState) {
                        it = it5;
                    } else if (next4.mPointerId == -1) {
                        PointerForwarder pointerForwarder = this.mPointerForwarder;
                        it = it5;
                        int i2 = 0;
                        while (true) {
                            if (i2 >= pointerForwarder.mPointerPointF.length) {
                                i2 = 10;
                                break;
                            } else if (pointerForwarder.mPointerPointF[i2] == null) {
                                break;
                            } else {
                                i2++;
                            }
                        }
                        next4.mPointerId = i2;
                        this.mPressedDeviceCount++;
                        this.mPointerForwarder.updatePointerPointF(next4.mPointerId, next4.mCursorX, next4.mCursorY);
                        if (this.mPressedDeviceCount == 1) {
                            this.mPointerForwarder.pointerAction(0, -1, next4.mDirectState);
                        } else {
                            this.mPointerForwarder.pointerAction(5, next4.mPointerId, next4.mDirectState);
                        }
                    } else {
                        this.mPointerForwarder.updatePointerPointF(next4.mPointerId, next4.mCursorX, next4.mCursorY);
                        z3 = next4.mDirectState;
                        it5 = it5;
                        z4 = true;
                    }
                    it5 = it;
                }
                if (z4) {
                    this.mPointerForwarder.pointerAction(2, -1, z3);
                }
                if (this.mLastDeviceInfoList == null) {
                    this.mLastDeviceInfoList = new ArrayList<>();
                }
                Iterator<InputFrame.DeviceInfo> it6 = this.mLastDeviceInfoList.iterator();
                while (it6.hasNext()) {
                    InputFrame.DeviceInfo next5 = it6.next();
                    if (this.mShouldRecycleEvents) {
                        next5.recycle();
                    }
                }
                this.mLastDeviceInfoList.clear();
                Iterator<InputFrame.DeviceInfo> it7 = arrayList.iterator();
                while (it7.hasNext()) {
                    this.mLastDeviceInfoList.add(it7.next());
                }
            } else {
                j = jUptimeMillis;
                boolean z5 = (PanelButton.ANY_ACTION_FLAGS & j4) != 0;
                if (z5 && this.mApplySlopThreshold) {
                    if (!this.mTouchMotionActive) {
                        this.mInitTouchX = f3;
                        this.mInitTouchY = heightInPixels;
                        this.mIsMoveEventAllowedFromTouchSlop = false;
                    } else if (!this.mIsMoveEventAllowedFromTouchSlop) {
                        float f4 = f3 - this.mInitTouchX;
                        float f5 = heightInPixels - this.mInitTouchY;
                        float renderScale = this.mInputEventCallback.getRenderScale() * 40.0f;
                        if (Math.abs(f4) > renderScale || Math.abs(f5) > renderScale) {
                            this.mIsMoveEventAllowedFromTouchSlop = true;
                        }
                    }
                }
                if (z5 && this.mTouchMotionActive) {
                    if (!this.mApplySlopThreshold || this.mIsMoveEventAllowedFromTouchSlop) {
                        this.mPointerForwarder.sendPointerEvent(PointerEvent.PointerConfig.FINGER, 2, f3, heightInPixels);
                    }
                } else if (!z5 || !insidePanel(f3, heightInPixels)) {
                    if (this.mTouchMotionActive) {
                        this.mPointerForwarder.sendPointerEvent(PointerEvent.PointerConfig.FINGER, 1, this.mLastCursorX, this.mLastCursorY);
                    }
                } else {
                    this.mPointerForwarder.sendPointerEvent(PointerEvent.PointerConfig.FINGER, 0, f3, heightInPixels);
                }
            }
            if (!this.mApplySlopThreshold || (!this.mTouchMotionActive && !z2)) {
                handleHoverEvents(f3, heightInPixels);
            }
            if (!this.mTouchMotionActive && (PanelButton.JOYSTICK_MOVE.getFlagValue() & j4) != 0) {
                float f6 = f * 0.25f;
                float f7 = 0.25f * f2;
                if (Math.abs(f) > Math.abs(f2)) {
                    f7 = 0.0f;
                } else {
                    f6 = 0.0f;
                }
                if (f6 != 0.0f || f7 != 0.0f) {
                    this.mPointerForwarder.sendPointerEvent(PointerEvent.PointerConfig.SCROLL, 8, f3, heightInPixels, Float.valueOf(f6), Float.valueOf(f7));
                }
            }
            this.mTouchMotionActive = (z2 && this.mTouchMotionActive) || (z2 && insidePanel(f3, heightInPixels));
            this.mLastCursorX = f3;
            this.mLastCursorY = heightInPixels;
            long j6 = inputFrame.mButtons;
            if ((PanelButton.getAnyBackFlagValue() & ((this.mLastButtons ^ (-1)) & j6)) != 0) {
                j2 = j;
                z = false;
                dispatchKeyEvent(0, j2, 4);
            } else {
                j2 = j;
                z = false;
            }
            if (((j6 ^ (-1)) & this.mLastButtons & PanelButton.getAnyBackFlagValue()) != 0) {
                z = true;
            }
            if (z) {
                dispatchKeyEvent(1, j2, 4);
            }
            this.mLastButtons = inputFrame.mButtons;
        } catch (IllegalStateException e) {
            Log.w(TAG, "Could not inject inputevent to current window", e);
        }
    }

    private void dispatchKeyEvent(int i, long j, int i2) {
        new KeyEvent(j, j, i, 4, 0).setSource(8194);
    }

    void handleHoverEvents(float f, float f2) {
        boolean zInsidePanel = insidePanel(f, f2);
        if (!insidePanel(this.mLastCursorX, this.mLastCursorY)) {
            if (zInsidePanel) {
                this.mPointerForwarder.hoverEnter(f, f2);
            }
        } else if (zInsidePanel) {
            this.mPointerForwarder.hoverMove(f, f2);
        } else {
            this.mPointerForwarder.hoverExit(f, f2);
        }
    }

    private boolean insidePanel(float f, float f2) {
        return f2 >= 0.0f && f2 <= ((float) this.mInputEventCallback.getHeightInPixels()) && f >= 0.0f && f <= ((float) this.mInputEventCallback.getWidthInPixels());
    }
}
