package com.oculus.vrshell.panels;

import android.os.SystemClock;
import android.util.Log;
import android.view.KeyEvent;
import android.view.MotionEvent;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.systemresource.ui.memory.MemoryProcessView;
import com.oculus.vrshell.panels.InputFrame;
import com.oculus.vrshell.panels.PointerEvent;
import java.util.ArrayList;
import java.util.Iterator;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class AndroidInputHandler {
    private static final String TAG = "AndroidInputHandler";
    private final InputEventCallback mInputEventCallback;
    private long mLastButtons;

    @Nullable
    private ArrayList<InputFrame.DeviceInfo> mLastDeviceInfoList;
    private PointerForwarder mPointerForwarder;
    private float mLastCursorX = -1.0f;
    private float mLastCursorY = -1.0f;
    private boolean mTouchMotionActive = false;
    private boolean mShouldRecycleEvents = true;
    private int mPressedDeviceCount = 0;

    public interface InputEventCallback {
        int getHeightInPixels();

        int getWidthInPixels();

        void processMotionEvent(MotionEvent motionEvent);
    }

    public AndroidInputHandler(InputEventCallback inputEventCallback) {
        this.mInputEventCallback = inputEventCallback;
        this.mPointerForwarder = new PointerForwarder(inputEventCallback);
    }

    public final void frame(InputFrame inputFrame) {
        long j;
        long j2;
        boolean z;
        Iterator<InputFrame.DeviceInfo> it;
        InputFrame.DeviceInfo deviceInfo;
        long j3;
        long uptimeMillis = SystemClock.uptimeMillis();
        try {
            float cursorX = inputFrame.getCursorX() * this.mInputEventCallback.getWidthInPixels();
            float cursorY = (1.0f - inputFrame.getCursorY()) * this.mInputEventCallback.getHeightInPixels();
            float touchX = inputFrame.getTouchX();
            float touchY = inputFrame.getTouchY();
            long buttons = inputFrame.getButtons();
            long flags = inputFrame.getFlags();
            ArrayList<InputFrame.DeviceInfo> arrayList = inputFrame.mDeviceInfoList;
            boolean z2 = (PanelButton.ANY_ACTION_FLAGS & buttons) != 0;
            float f = -1.0f;
            if ((flags & PanelFlags.GAZE_VALID.getFlagValue()) == 0) {
                cursorY = -1.0f;
            } else {
                f = cursorX;
            }
            if (arrayList != null) {
                Iterator<InputFrame.DeviceInfo> it2 = arrayList.iterator();
                while (it2.hasNext()) {
                    InputFrame.DeviceInfo next = it2.next();
                    next.mCursorX *= this.mInputEventCallback.getWidthInPixels();
                    next.mCursorY *= this.mInputEventCallback.getHeightInPixels();
                }
                if (this.mLastDeviceInfoList != null) {
                    Iterator<InputFrame.DeviceInfo> it3 = this.mLastDeviceInfoList.iterator();
                    while (it3.hasNext()) {
                        InputFrame.DeviceInfo next2 = it3.next();
                        if (next2.mTouchingState) {
                            int i = next2.mDeviceId;
                            Iterator<InputFrame.DeviceInfo> it4 = arrayList.iterator();
                            while (true) {
                                if (!it4.hasNext()) {
                                    deviceInfo = null;
                                    break;
                                } else {
                                    deviceInfo = it4.next();
                                    if (deviceInfo.mDeviceId == i) {
                                        break;
                                    }
                                }
                            }
                            if (deviceInfo != null && deviceInfo.mTouchingState) {
                                deviceInfo.mPointerId = next2.mPointerId;
                            } else {
                                if (this.mPressedDeviceCount == 1) {
                                    j3 = uptimeMillis;
                                    this.mPointerForwarder.pointerAction(1, -1, next2.mDirectState);
                                } else {
                                    j3 = uptimeMillis;
                                    this.mPointerForwarder.pointerAction(6, next2.mPointerId, next2.mDirectState);
                                }
                                this.mPressedDeviceCount--;
                                this.mPointerForwarder.removePointerPointF(next2.mPointerId);
                                if (this.mShouldRecycleEvents) {
                                    next2.recycle();
                                }
                                it3.remove();
                                uptimeMillis = j3;
                            }
                        }
                    }
                }
                j = uptimeMillis;
                Iterator<InputFrame.DeviceInfo> it5 = arrayList.iterator();
                boolean z3 = false;
                boolean z4 = false;
                while (it5.hasNext()) {
                    InputFrame.DeviceInfo next3 = it5.next();
                    if (!next3.mTouchingState) {
                        it = it5;
                    } else if (next3.mPointerId == -1) {
                        next3.mPointerId = this.mPointerForwarder.getUnusedPointerId();
                        this.mPressedDeviceCount++;
                        it = it5;
                        this.mPointerForwarder.updatePointerPointF(next3.mPointerId, next3.mCursorX, next3.mCursorY);
                        if (this.mPressedDeviceCount == 1) {
                            this.mPointerForwarder.pointerAction(0, -1, next3.mDirectState);
                        } else {
                            this.mPointerForwarder.pointerAction(5, next3.mPointerId, next3.mDirectState);
                        }
                    } else {
                        this.mPointerForwarder.updatePointerPointF(next3.mPointerId, next3.mCursorX, next3.mCursorY);
                        z4 = next3.mDirectState;
                        it5 = it5;
                        z3 = true;
                    }
                    it5 = it;
                }
                if (z3) {
                    this.mPointerForwarder.pointerAction(2, -1, z4);
                }
                if (this.mLastDeviceInfoList == null) {
                    this.mLastDeviceInfoList = new ArrayList<>();
                }
                Iterator<InputFrame.DeviceInfo> it6 = this.mLastDeviceInfoList.iterator();
                while (it6.hasNext()) {
                    InputFrame.DeviceInfo next4 = it6.next();
                    if (this.mShouldRecycleEvents) {
                        next4.recycle();
                    }
                }
                this.mLastDeviceInfoList.clear();
                Iterator<InputFrame.DeviceInfo> it7 = arrayList.iterator();
                while (it7.hasNext()) {
                    this.mLastDeviceInfoList.add(it7.next());
                }
            } else {
                j = uptimeMillis;
                boolean z5 = (PanelButton.ANY_ACTION_FLAGS & buttons) != 0;
                if (!z5 || !this.mTouchMotionActive) {
                    if (!z5 || !insidePanel(f, cursorY)) {
                        if (this.mTouchMotionActive) {
                            this.mPointerForwarder.pointerReleased(this.mLastCursorX, this.mLastCursorY);
                        }
                    } else {
                        this.mPointerForwarder.pointerPressed(f, cursorY);
                    }
                } else {
                    this.mPointerForwarder.pointerDragged(f, cursorY);
                }
            }
            handleHoverEvents(f, cursorY);
            if (!this.mTouchMotionActive && (PanelButton.JOYSTICK_MOVE.getFlagValue() & buttons) != 0) {
                float f2 = touchX * 0.25f;
                float f3 = 0.25f * touchY;
                if (Math.abs(touchX) > Math.abs(touchY)) {
                    f3 = MemoryProcessView.INVISIBLE_ALPHA;
                } else {
                    f2 = MemoryProcessView.INVISIBLE_ALPHA;
                }
                if (f2 != MemoryProcessView.INVISIBLE_ALPHA || f3 != MemoryProcessView.INVISIBLE_ALPHA) {
                    this.mPointerForwarder.sendPointerEvent(PointerEvent.PointerConfig.SCROLL, 8, f, cursorY, Float.valueOf(f2), Float.valueOf(f3));
                }
            }
            this.mTouchMotionActive = (z2 && this.mTouchMotionActive) || (z2 && insidePanel(f, cursorY));
            this.mLastCursorX = f;
            this.mLastCursorY = cursorY;
            long buttons2 = inputFrame.getButtons();
            if ((PanelButton.getAnyBackFlagValue() & ((this.mLastButtons ^ (-1)) & buttons2)) != 0) {
                j2 = j;
                z = false;
                dispatchKeyEvent$4869476d(0, j2);
            } else {
                j2 = j;
                z = false;
            }
            if (((buttons2 ^ (-1)) & this.mLastButtons & PanelButton.getAnyBackFlagValue()) != 0) {
                z = true;
            }
            if (z) {
                dispatchKeyEvent$4869476d(1, j2);
            }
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

    public final void resetState() {
        handleHoverEvents(-1.0f, -1.0f);
        this.mLastCursorX = -1.0f;
        this.mLastCursorY = -1.0f;
        this.mLastButtons = 0L;
    }

    private static void dispatchKeyEvent$4869476d(int i, long j) {
        new KeyEvent(j, j, i, 4, 0).setSource(8194);
    }

    private void handleHoverEvents(float f, float f2) {
        boolean insidePanel = insidePanel(f, f2);
        if (!insidePanel(this.mLastCursorX, this.mLastCursorY)) {
            if (insidePanel) {
                this.mPointerForwarder.hoverEnter(f, f2);
            }
        } else if (insidePanel) {
            this.mPointerForwarder.hoverMove(f, f2);
        } else {
            this.mPointerForwarder.hoverExit(f, f2);
        }
    }

    private boolean insidePanel(float f, float f2) {
        return f2 >= MemoryProcessView.INVISIBLE_ALPHA && f2 <= ((float) this.mInputEventCallback.getHeightInPixels()) && f >= MemoryProcessView.INVISIBLE_ALPHA && f <= ((float) this.mInputEventCallback.getWidthInPixels());
    }
}
