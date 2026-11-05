package com.oculus.vrshell.panels;

import android.content.Context;
import android.os.SystemClock;
import android.util.Log;
import android.view.KeyEvent;
import android.view.MotionEvent;
import android.view.View;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.vrshell.panels.InputFrame;
import java.util.ArrayList;
import java.util.Iterator;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class AndroidInputHandler {
    static final long DPAD_CONTINOUS_THROTTLE_INTERVAL_FAST_MS = 250;
    static final long DPAD_CONTINOUS_THROTTLE_INTERVAL_START_MS = 750;
    static final float DPAD_JOYSTICK_MOVE_THRESHOLD = 0.5f;
    public static final boolean SCROLL_SINGLE_DIRECTION = true;
    private static final String TAG = "AndroidInputHandler";
    public static final float THUMBSTICK_SCROLL_FACTOR = 0.25f;
    static final int TOUCH_SLOP_THRESHOLD_DP = 40;
    static final boolean USE_DPAD_HANDLING = false;
    private boolean mApplySlopThreshold;
    private final Context mContext;
    private float mInitTouchX;
    private float mInitTouchY;
    private final InputEventCallback mInputEventCallback;
    private long mLastButtons;

    @Nullable
    private ArrayList<InputFrame.DeviceInfo> mLastDeviceInfoList;
    private PointerForwarder mPointerForwarder;
    private float mLastCursorX = -1.0f;
    private float mLastCursorY = -1.0f;
    private boolean mTouchMotionActive = false;
    private boolean mIsMoveEventAllowedFromTouchSlop = false;
    private boolean mShouldRecycleEvents = true;
    private float mLastDPADEventTimeNs = 0.0f;
    private float mCurrentContinuousThrottleIntervalMs = 750.0f;
    private int mPressedDeviceCount = 0;

    public interface InputEventCallback {
        int getHeightInPixels();

        float getRenderScale();

        int getWidthInPixels();

        void processKeyEvent(KeyEvent keyEvent);

        void processMotionEvent(MotionEvent motionEvent);
    }

    public AndroidInputHandler(Context context, boolean z, InputEventCallback inputEventCallback) {
        this.mContext = context;
        this.mApplySlopThreshold = z;
        this.mInputEventCallback = inputEventCallback;
        this.mPointerForwarder = new PointerForwarder(inputEventCallback);
    }

    public void frame(InputFrame inputFrame) {
        long jUptimeMillis = SystemClock.uptimeMillis();
        try {
            dispatchMotionEvents(this.mInputEventCallback.getWidthInPixels() * inputFrame.getCursorX(), this.mInputEventCallback.getHeightInPixels() * (1.0f - inputFrame.getCursorY()), inputFrame.getTouchX(), inputFrame.getTouchY(), inputFrame.getButtons(), inputFrame.getFlags(), jUptimeMillis, inputFrame.mDeviceInfoList);
            dispatchKeyEvents(inputFrame.getButtons(), jUptimeMillis);
            this.mLastButtons = inputFrame.getButtons();
        } catch (IllegalStateException e) {
            Log.w(TAG, "Could not inject inputevent to current window", e);
        }
    }

    public static void onInputFrame(InputFrame inputFrame, String str) {
        if (inputFrame.mDeviceInfoList == null) {
            inputFrame.mDeviceInfoList = new ArrayList<>();
        } else {
            inputFrame.mDeviceInfoList.clear();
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

    public void resetState() {
        handleHoverEvents(-1.0f, -1.0f);
        this.mLastCursorX = -1.0f;
        this.mLastCursorY = -1.0f;
        this.mLastButtons = 0L;
    }

    public boolean pointInWindowView(MotionEvent motionEvent, int[] iArr, View view) {
        return this.mPointerForwarder.pointInWindowView(motionEvent, iArr, view);
    }

    public void dispatchBackButtonPress(long j) {
        dispatchKeyEvent(0, j, 4);
    }

    public void dispatchBackButtonRelease(long j) {
        dispatchKeyEvent(1, j, 4);
    }

    public void setShouldRecycleEvents(boolean z) {
        this.mPointerForwarder.setShouldRecycleEvents(z);
        this.mShouldRecycleEvents = z;
    }

    private void dispatchKeyEvent(int i, long j, int i2) {
        KeyEvent keyEvent = new KeyEvent(j, j, i, i2, 0);
        keyEvent.setSource(8194);
        this.mInputEventCallback.processKeyEvent(keyEvent);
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

    private void dispatchMotionEvents(float f, float f2, float f3, float f4, long j, long j2, long j3, @Nullable ArrayList<InputFrame.DeviceInfo> arrayList) {
        float f5;
        boolean z = true;
        boolean z2 = (PanelButton.ANY_ACTION_FLAGS & j) != 0;
        float f6 = -1.0f;
        if ((j2 & PanelFlags.GAZE_VALID.getFlagValue()) == 0) {
            f5 = -1.0f;
        } else {
            f6 = f;
            f5 = f2;
        }
        if (arrayList != null) {
            Iterator<InputFrame.DeviceInfo> it = arrayList.iterator();
            while (it.hasNext()) {
                InputFrame.DeviceInfo next = it.next();
                next.mCursorX *= this.mInputEventCallback.getWidthInPixels();
                next.mCursorY *= this.mInputEventCallback.getHeightInPixels();
            }
            handleClickInputEvents(arrayList);
        } else {
            handleClickInputEvents(j, f6, f5);
        }
        if (!this.mApplySlopThreshold || (!this.mTouchMotionActive && !z2)) {
            handleHoverEvents(f6, f5);
        }
        if (!this.mTouchMotionActive) {
            handleJoystickScrollInputEvents(j, f6, f5, f3, f4);
        }
        if ((!z2 || !this.mTouchMotionActive) && (!z2 || !insidePanel(f6, f5))) {
            z = false;
        }
        this.mTouchMotionActive = z;
        this.mLastCursorX = f6;
        this.mLastCursorY = f5;
    }

    private void handleHoverEvents(float f, float f2) {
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

    private void handleClickInputEvents(long j, float f, float f2) {
        boolean z = (PanelButton.ANY_ACTION_FLAGS & j) != 0;
        if (z && this.mApplySlopThreshold) {
            handleTouchSlop(f, f2);
        }
        if (z && this.mTouchMotionActive) {
            if (!this.mApplySlopThreshold || this.mIsMoveEventAllowedFromTouchSlop) {
                onPointerUpdate(j, f, f2);
                return;
            }
            return;
        }
        if (z && insidePanel(f, f2)) {
            onPointerDown(j, f, f2);
        } else if (this.mTouchMotionActive) {
            onPointerUp(j);
        }
    }

    private void handleTouchSlop(float f, float f2) {
        if (!this.mTouchMotionActive) {
            this.mInitTouchX = f;
            this.mInitTouchY = f2;
            this.mIsMoveEventAllowedFromTouchSlop = false;
        } else {
            if (this.mIsMoveEventAllowedFromTouchSlop) {
                return;
            }
            float f3 = f - this.mInitTouchX;
            float f4 = f2 - this.mInitTouchY;
            float renderScale = this.mInputEventCallback.getRenderScale() * 40.0f;
            if (Math.abs(f3) > renderScale || Math.abs(f4) > renderScale) {
                this.mIsMoveEventAllowedFromTouchSlop = true;
            }
        }
    }

    @VisibleForTesting
    void setPointerForwarderForTesting(PointerForwarder pointerForwarder) {
        this.mPointerForwarder = pointerForwarder;
    }

    @VisibleForTesting
    void handleClickInputEvents(ArrayList<InputFrame.DeviceInfo> arrayList) {
        ArrayList<InputFrame.DeviceInfo> arrayList2 = this.mLastDeviceInfoList;
        if (arrayList2 != null) {
            Iterator<InputFrame.DeviceInfo> it = arrayList2.iterator();
            while (it.hasNext()) {
                InputFrame.DeviceInfo next = it.next();
                if (next.mTouchingState) {
                    InputFrame.DeviceInfo deviceInfoFindDeviceInfoByDeviceId = findDeviceInfoByDeviceId(next.mDeviceId, arrayList);
                    if (deviceInfoFindDeviceInfoByDeviceId != null && deviceInfoFindDeviceInfoByDeviceId.mTouchingState) {
                        deviceInfoFindDeviceInfoByDeviceId.mPointerId = next.mPointerId;
                    } else {
                        if (this.mPressedDeviceCount == 1) {
                            this.mPointerForwarder.pointerAction(1, -1, next.mDirectState);
                        } else {
                            this.mPointerForwarder.pointerAction(6, next.mPointerId, next.mDirectState);
                        }
                        this.mPressedDeviceCount--;
                        this.mPointerForwarder.removePointerPointF(next.mPointerId);
                        if (this.mShouldRecycleEvents) {
                            next.recycle();
                        }
                        it.remove();
                    }
                }
            }
        }
        Iterator<InputFrame.DeviceInfo> it2 = arrayList.iterator();
        boolean z = false;
        boolean z2 = false;
        while (it2.hasNext()) {
            InputFrame.DeviceInfo next2 = it2.next();
            if (next2.mTouchingState) {
                if (next2.mPointerId == -1) {
                    next2.mPointerId = this.mPointerForwarder.getUnusedPointerId();
                    this.mPressedDeviceCount++;
                    this.mPointerForwarder.updatePointerPointF(next2.mPointerId, next2.mCursorX, next2.mCursorY);
                    if (this.mPressedDeviceCount == 1) {
                        this.mPointerForwarder.pointerAction(0, -1, next2.mDirectState);
                    } else {
                        this.mPointerForwarder.pointerAction(5, next2.mPointerId, next2.mDirectState);
                    }
                } else {
                    this.mPointerForwarder.updatePointerPointF(next2.mPointerId, next2.mCursorX, next2.mCursorY);
                    z2 = next2.mDirectState;
                    z = true;
                }
            }
        }
        if (z) {
            this.mPointerForwarder.pointerAction(2, -1, z2);
        }
        if (this.mLastDeviceInfoList == null) {
            this.mLastDeviceInfoList = new ArrayList<>();
        }
        Iterator<InputFrame.DeviceInfo> it3 = this.mLastDeviceInfoList.iterator();
        while (it3.hasNext()) {
            InputFrame.DeviceInfo next3 = it3.next();
            if (this.mShouldRecycleEvents) {
                next3.recycle();
            }
        }
        this.mLastDeviceInfoList.clear();
        Iterator<InputFrame.DeviceInfo> it4 = arrayList.iterator();
        while (it4.hasNext()) {
            this.mLastDeviceInfoList.add(it4.next());
        }
    }

    private void handleJoystickScrollInputEvents(long j, float f, float f2, float f3, float f4) {
        if ((j & PanelButton.JOYSTICK_MOVE.getFlagValue()) != 0) {
            float f5 = f3 * 0.25f;
            float f6 = 0.25f * f4;
            if (Math.abs(f3) > Math.abs(f4)) {
                f6 = 0.0f;
            } else {
                f5 = 0.0f;
            }
            if (f5 == 0.0f && f6 == 0.0f) {
                return;
            }
            this.mPointerForwarder.scroll(f, f2, f5, f6);
        }
    }

    private void handleJoystickAsDPAD(long j, long j2, float f, float f2, float f3, float f4) {
        if (!isButtonPressing(j2, PanelButton.JOYSTICK_MOVE.getFlagValue())) {
            f3 = 0.0f;
            f4 = 0.0f;
        }
        if (Math.abs(f3) <= 0.5f && Math.abs(f4) <= 0.5f) {
            this.mLastDPADEventTimeNs = 0.0f;
            this.mCurrentContinuousThrottleIntervalMs = 750.0f;
            return;
        }
        if (this.mLastDPADEventTimeNs == 0.0f) {
            this.mLastDPADEventTimeNs = System.nanoTime();
            if (Math.abs(f3) > Math.abs(f4)) {
                dispatchKeyCode(f3 > 0.0f ? 22 : 21);
                return;
            } else {
                dispatchKeyCode(f4 > 0.0f ? 19 : 20);
                return;
            }
        }
        double dNanoTime = System.nanoTime() - this.mLastDPADEventTimeNs;
        Double.isNaN(dNanoTime);
        if (dNanoTime / 1000000.0d >= this.mCurrentContinuousThrottleIntervalMs) {
            this.mLastDPADEventTimeNs = 0.0f;
            this.mCurrentContinuousThrottleIntervalMs = 250.0f;
        }
    }

    private void onPointerDown(long j, float f, float f2) {
        this.mPointerForwarder.pointerPressed(f, f2);
    }

    private void onPointerUpdate(long j, float f, float f2) {
        this.mPointerForwarder.pointerDragged(f, f2);
    }

    private void onPointerUp(long j) {
        this.mPointerForwarder.pointerReleased(this.mLastCursorX, this.mLastCursorY);
    }

    private boolean insidePanel(float f, float f2) {
        return f2 >= 0.0f && f2 <= ((float) this.mInputEventCallback.getHeightInPixels()) && f >= 0.0f && f <= ((float) this.mInputEventCallback.getWidthInPixels());
    }

    private boolean isButtonPressed(long j, long j2) {
        return (j & j2) == j2 && (this.mLastButtons & j2) != j2;
    }

    private boolean isButtonPressing(long j, long j2) {
        return (j & j2) == j2 && (this.mLastButtons & j2) == j2;
    }

    private boolean isAnyButtonPressed(long j, long j2) {
        return ((j & (this.mLastButtons ^ (-1))) & j2) != 0;
    }

    private boolean isAnyButtonReleased(long j, long j2) {
        return (((j ^ (-1)) & this.mLastButtons) & j2) != 0;
    }

    @Nullable
    private static InputFrame.DeviceInfo findDeviceInfoByDeviceId(int i, ArrayList<InputFrame.DeviceInfo> arrayList) {
        Iterator<InputFrame.DeviceInfo> it = arrayList.iterator();
        while (it.hasNext()) {
            InputFrame.DeviceInfo next = it.next();
            if (next.mDeviceId == i) {
                return next;
            }
        }
        return null;
    }

    public final InputEventCallback getInputEventCallback() {
        return this.mInputEventCallback;
    }
}
