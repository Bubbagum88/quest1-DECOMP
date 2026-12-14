package com.oculus.vrshell.panels;

import X.AnonymousClass000;
import android.content.Context;
import android.os.SystemClock;
import android.util.Log;
import android.view.KeyEvent;
import android.view.MotionEvent;
import android.view.View;
import com.facebook.react.uimanager.BaseViewManager;
import com.oculus.vrshell.panels.InputFrame;
import java.util.ArrayList;
import java.util.Iterator;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public final class AndroidInputHandler {
    public static final long DPAD_CONTINOUS_THROTTLE_INTERVAL_FAST_MS = 250;
    public static final long DPAD_CONTINOUS_THROTTLE_INTERVAL_START_MS = 750;
    public static final float DPAD_JOYSTICK_MOVE_THRESHOLD = 0.5f;
    public static final boolean SCROLL_SINGLE_DIRECTION = true;
    public static final String TAG = "AndroidInputHandler";
    public static final float THUMBSTICK_SCROLL_FACTOR = 0.25f;
    public static final int TOUCH_SLOP_THRESHOLD_DP = 40;
    public static final boolean USE_DPAD_HANDLING = false;
    public boolean mApplySlopThreshold;
    public final Context mContext;
    public float mInitTouchX;
    public float mInitTouchY;
    public final InputEventCallback mInputEventCallback;
    public long mLastButtons;
    public ArrayList mLastDeviceInfoList;
    public PointerForwarder mPointerForwarder;
    public float mLastCursorX = -1.0f;
    public float mLastCursorY = -1.0f;
    public boolean mTouchMotionActive = false;
    public boolean mIsMoveEventAllowedFromTouchSlop = false;
    public boolean mShouldRecycleEvents = true;
    public float mLastDPADEventTimeNs = BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
    public float mCurrentContinuousThrottleIntervalMs = 750.0f;
    public int mPressedDeviceCount = 0;

    public interface InputEventCallback {
        int getHeightInPixels();

        float getRenderScale();

        int getWidthInPixels();

        void processKeyEvent(KeyEvent keyEvent);

        void processMotionEvent(MotionEvent motionEvent);
    }

    private void dispatchKeyEvent(int i, long j, int i2) {
        KeyEvent keyEvent = new KeyEvent(j, j, i, i2, 0);
        keyEvent.setSource(8194);
        this.mInputEventCallback.processKeyEvent(keyEvent);
    }

    private boolean insidePanel(float f, float f2) {
        return f2 >= BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER && f2 <= ((float) this.mInputEventCallback.getHeightInPixels()) && f >= BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER && f <= ((float) this.mInputEventCallback.getWidthInPixels());
    }

    private boolean isButtonPressed(long j, long j2) {
        return (j & j2) == j2 && (this.mLastButtons & j2) != j2;
    }

    private boolean isButtonPressing(long j, long j2) {
        return (j & j2) == j2 && (this.mLastButtons & j2) == j2;
    }

    public void dispatchBackButtonPress(long j) {
        dispatchKeyEvent(0, j, 4);
    }

    public void dispatchBackButtonRelease(long j) {
        dispatchKeyEvent(1, j, 4);
    }

    private void dispatchMotionEvents(float f, float f2, float f3, float f4, long j, long j2, long j3, ArrayList arrayList) {
        boolean z = true;
        boolean A1P = AnonymousClass000.A1P(((PanelButton.ANY_ACTION_FLAGS & j) > 0L ? 1 : ((PanelButton.ANY_ACTION_FLAGS & j) == 0L ? 0 : -1)));
        float f5 = -1.0f;
        float f6 = -1.0f;
        if ((j2 & PanelFlags.GAZE_VALID.getFlagValue()) != 0) {
            f5 = f;
            f6 = f2;
        }
        if (arrayList != null) {
            Iterator it = arrayList.iterator();
            while (it.hasNext()) {
                InputFrame.DeviceInfo deviceInfo = (InputFrame.DeviceInfo) it.next();
                deviceInfo.mCursorX *= this.mInputEventCallback.getWidthInPixels();
                deviceInfo.mCursorY *= this.mInputEventCallback.getHeightInPixels();
            }
            handleClickInputEvents(arrayList);
        } else {
            handleClickInputEvents(j, f5, f6);
        }
        if (!this.mApplySlopThreshold || (!this.mTouchMotionActive && !A1P)) {
            handleHoverEvents(f5, f6);
        }
        if (!this.mTouchMotionActive) {
            handleJoystickScrollInputEvents(j, f5, f6, f3, f4);
        }
        if (!A1P || (!this.mTouchMotionActive && !insidePanel(f5, f6))) {
            z = false;
        }
        this.mTouchMotionActive = z;
        this.mLastCursorX = f5;
        this.mLastCursorY = f6;
    }

    private void handleClickInputEvents(long j, float f, float f2) {
        if ((PanelButton.ANY_ACTION_FLAGS & j) != 0) {
            if (this.mApplySlopThreshold) {
                handleTouchSlop(f, f2);
            }
            if (this.mTouchMotionActive) {
                if (!this.mApplySlopThreshold || this.mIsMoveEventAllowedFromTouchSlop) {
                    this.mPointerForwarder.pointerDragged(f, f2);
                    return;
                }
                return;
            }
            if (insidePanel(f, f2)) {
                this.mPointerForwarder.pointerPressed(f, f2);
                return;
            }
        }
        if (this.mTouchMotionActive) {
            onPointerUp(j);
        }
    }

    private void handleJoystickAsDPAD(long j, long j2, float f, float f2, float f3, float f4) {
        float f5;
        int i;
        if (!isButtonPressing(j2, PanelButton.JOYSTICK_MOVE.getFlagValue())) {
            f3 = BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
            f4 = BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
        }
        float abs = Math.abs(f3);
        if (abs > 0.5f || Math.abs(f4) > 0.5f) {
            float f6 = this.mLastDPADEventTimeNs;
            float nanoTime = System.nanoTime();
            if (f6 == BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER) {
                this.mLastDPADEventTimeNs = nanoTime;
                if (abs > Math.abs(f4)) {
                    i = 21;
                    if (f3 > BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER) {
                        i = 22;
                    }
                } else {
                    i = 20;
                    if (f4 > BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER) {
                        i = 19;
                    }
                }
                dispatchKeyCode(i);
                return;
            }
            if ((nanoTime - f6) / 1000000.0d < this.mCurrentContinuousThrottleIntervalMs) {
                return;
            }
            this.mLastDPADEventTimeNs = BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
            f5 = 250.0f;
        } else {
            this.mLastDPADEventTimeNs = BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
            f5 = 750.0f;
        }
        this.mCurrentContinuousThrottleIntervalMs = f5;
    }

    private void handleJoystickScrollInputEvents(long j, float f, float f2, float f3, float f4) {
        if ((j & PanelButton.JOYSTICK_MOVE.getFlagValue()) != 0) {
            float f5 = f3 * 0.25f;
            float f6 = 0.25f * f4;
            if (Math.abs(f3) > Math.abs(f4)) {
                f6 = BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
                if (f5 == BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER) {
                    return;
                }
            } else {
                f5 = BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
                if (f6 == BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER) {
                    return;
                }
            }
            this.mPointerForwarder.scroll(f, f2, f5, f6);
        }
    }

    private void handleTouchSlop(float f, float f2) {
        boolean z;
        if (!this.mTouchMotionActive) {
            this.mInitTouchX = f;
            this.mInitTouchY = f2;
            z = false;
        } else {
            if (this.mIsMoveEventAllowedFromTouchSlop) {
                return;
            }
            float f3 = f - this.mInitTouchX;
            float f4 = f2 - this.mInitTouchY;
            float renderScale = this.mInputEventCallback.getRenderScale() * 40.0f;
            if (Math.abs(f3) <= renderScale && Math.abs(f4) <= renderScale) {
                return;
            } else {
                z = true;
            }
        }
        this.mIsMoveEventAllowedFromTouchSlop = z;
    }

    private boolean isAnyButtonPressed(long j, long j2) {
        return AnonymousClass000.A1P(((j & (this.mLastButtons ^ (-1)) & j2) > 0L ? 1 : ((j & (this.mLastButtons ^ (-1)) & j2) == 0L ? 0 : -1)));
    }

    private boolean isAnyButtonReleased(long j, long j2) {
        return AnonymousClass000.A1P((((j ^ (-1)) & this.mLastButtons & j2) > 0L ? 1 : (((j ^ (-1)) & this.mLastButtons & j2) == 0L ? 0 : -1)));
    }

    public static void onInputFrame(InputFrame inputFrame, String str) {
        ArrayList arrayList = inputFrame.mDeviceInfoList;
        if (arrayList == null) {
            inputFrame.mDeviceInfoList = AnonymousClass000.A0i();
        } else {
            arrayList.clear();
        }
        try {
            JSONArray jSONArray = new JSONObject(str).getJSONArray("devices");
            for (int i = 0; i < jSONArray.length(); i++) {
                JSONObject jSONObject = jSONArray.getJSONObject(i);
                inputFrame.mDeviceInfoList.add(InputFrame.DeviceInfo.obtain(jSONObject.getInt("id"), (float) jSONObject.getDouble("cursorX"), (float) jSONObject.getDouble("cursorY"), jSONObject.getBoolean("touchingState"), jSONObject.optBoolean("directState")));
            }
        } catch (JSONException e) {
            Log.e(TAG, "Error parsing JSON for inputFrame command: ", e);
        }
    }

    private void onPointerDown(long j, float f, float f2) {
        this.mPointerForwarder.pointerPressed(f, f2);
    }

    private void onPointerUp(long j) {
        this.mPointerForwarder.pointerReleased(this.mLastCursorX, this.mLastCursorY);
    }

    private void onPointerUpdate(long j, float f, float f2) {
        this.mPointerForwarder.pointerDragged(f, f2);
    }

    public final InputEventCallback getInputEventCallback() {
        return this.mInputEventCallback;
    }

    public boolean pointInWindowView(MotionEvent motionEvent, int[] iArr, View view) {
        return this.mPointerForwarder.pointInWindowView(motionEvent, iArr, view);
    }

    public void resetState() {
        handleHoverEvents(-1.0f, -1.0f);
        this.mLastCursorX = -1.0f;
        this.mLastCursorY = -1.0f;
        this.mLastButtons = 0L;
    }

    public void setShouldRecycleEvents(boolean z) {
        this.mPointerForwarder.mShouldRecycleEvents = z;
        this.mShouldRecycleEvents = z;
    }

    public AndroidInputHandler(Context context, boolean z, InputEventCallback inputEventCallback) {
        this.mContext = context;
        this.mApplySlopThreshold = z;
        this.mInputEventCallback = inputEventCallback;
        this.mPointerForwarder = new PointerForwarder(inputEventCallback);
    }

    private void dispatchKeyCode(int i) {
        dispatchKeyEvent(0, SystemClock.uptimeMillis(), i);
        dispatchKeyEvent(1, SystemClock.uptimeMillis(), i);
    }

    private void dispatchKeyEvents(long j, long j2) {
        if (isAnyButtonPressed(j, PanelButton.getAnyBackFlagValue())) {
            dispatchBackButtonPress(j2);
        }
        if (isAnyButtonReleased(j, PanelButton.getAnyBackFlagValue())) {
            dispatchBackButtonRelease(j2);
        }
    }

    public static InputFrame.DeviceInfo findDeviceInfoByDeviceId(int i, ArrayList arrayList) {
        Iterator it = arrayList.iterator();
        while (it.hasNext()) {
            InputFrame.DeviceInfo deviceInfo = (InputFrame.DeviceInfo) it.next();
            if (deviceInfo.mDeviceId == i) {
                return deviceInfo;
            }
        }
        return null;
    }

    private void handleHoverEvents(float f, float f2) {
        boolean insidePanel = insidePanel(f, f2);
        if (!insidePanel(this.mLastCursorX, this.mLastCursorY)) {
            if (insidePanel) {
                this.mPointerForwarder.hoverEnter(f, f2);
            }
        } else {
            PointerForwarder pointerForwarder = this.mPointerForwarder;
            if (insidePanel) {
                pointerForwarder.hoverMove(f, f2);
            } else {
                pointerForwarder.hoverExit(f, f2);
            }
        }
    }

    public void frame(InputFrame inputFrame) {
        long uptimeMillis = SystemClock.uptimeMillis();
        try {
            dispatchMotionEvents(this.mInputEventCallback.getWidthInPixels() * inputFrame.mCursorX, this.mInputEventCallback.getHeightInPixels() * (1.0f - inputFrame.mCursorY), inputFrame.mTouchX, inputFrame.mTouchY, inputFrame.mButtons, inputFrame.mFlags, uptimeMillis, inputFrame.mDeviceInfoList);
            dispatchKeyEvents(inputFrame.mButtons, uptimeMillis);
            this.mLastButtons = inputFrame.mButtons;
        } catch (IllegalStateException e) {
            Log.w(TAG, "Could not inject inputevent to current window", e);
        }
    }

    public void setPointerForwarderForTesting(PointerForwarder pointerForwarder) {
        this.mPointerForwarder = pointerForwarder;
    }

    public void handleClickInputEvents(ArrayList arrayList) {
        ArrayList arrayList2 = this.mLastDeviceInfoList;
        if (arrayList2 != null) {
            Iterator it = arrayList2.iterator();
            while (it.hasNext()) {
                InputFrame.DeviceInfo deviceInfo = (InputFrame.DeviceInfo) it.next();
                if (deviceInfo.mTouchingState) {
                    InputFrame.DeviceInfo findDeviceInfoByDeviceId = findDeviceInfoByDeviceId(deviceInfo.mDeviceId, arrayList);
                    if (findDeviceInfoByDeviceId != null && findDeviceInfoByDeviceId.mTouchingState) {
                        findDeviceInfoByDeviceId.mPointerId = deviceInfo.mPointerId;
                    } else {
                        int i = this.mPressedDeviceCount;
                        PointerForwarder pointerForwarder = this.mPointerForwarder;
                        if (i == 1) {
                            pointerForwarder.pointerAction(1, -1, deviceInfo.mDirectState);
                        } else {
                            pointerForwarder.pointerAction(6, deviceInfo.mPointerId, deviceInfo.mDirectState);
                        }
                        this.mPressedDeviceCount--;
                        this.mPointerForwarder.removePointerPointF(deviceInfo.mPointerId);
                        if (this.mShouldRecycleEvents) {
                            deviceInfo.recycle();
                        }
                        it.remove();
                    }
                }
            }
        }
        Iterator it2 = arrayList.iterator();
        boolean z = false;
        boolean z2 = false;
        while (it2.hasNext()) {
            InputFrame.DeviceInfo deviceInfo2 = (InputFrame.DeviceInfo) it2.next();
            if (deviceInfo2.mTouchingState) {
                int i2 = deviceInfo2.mPointerId;
                if (i2 == -1) {
                    PointerForwarder pointerForwarder2 = this.mPointerForwarder;
                    int unusedPointerId = pointerForwarder2.getUnusedPointerId();
                    deviceInfo2.mPointerId = unusedPointerId;
                    this.mPressedDeviceCount++;
                    pointerForwarder2.updatePointerPointF(unusedPointerId, deviceInfo2.mCursorX, deviceInfo2.mCursorY);
                    int i3 = this.mPressedDeviceCount;
                    PointerForwarder pointerForwarder3 = this.mPointerForwarder;
                    if (i3 == 1) {
                        pointerForwarder3.pointerAction(0, -1, deviceInfo2.mDirectState);
                    } else {
                        pointerForwarder3.pointerAction(5, deviceInfo2.mPointerId, deviceInfo2.mDirectState);
                    }
                } else {
                    this.mPointerForwarder.updatePointerPointF(i2, deviceInfo2.mCursorX, deviceInfo2.mCursorY);
                    z2 = deviceInfo2.mDirectState;
                    z = true;
                }
            }
        }
        if (z) {
            this.mPointerForwarder.pointerAction(2, -1, z2);
        }
        ArrayList arrayList3 = this.mLastDeviceInfoList;
        if (arrayList3 == null) {
            arrayList3 = AnonymousClass000.A0i();
            this.mLastDeviceInfoList = arrayList3;
        }
        Iterator it3 = arrayList3.iterator();
        while (it3.hasNext()) {
            InputFrame.DeviceInfo deviceInfo3 = (InputFrame.DeviceInfo) it3.next();
            if (this.mShouldRecycleEvents) {
                deviceInfo3.recycle();
            }
        }
        this.mLastDeviceInfoList.clear();
        Iterator it4 = arrayList.iterator();
        while (it4.hasNext()) {
            this.mLastDeviceInfoList.add(it4.next());
        }
    }
}
