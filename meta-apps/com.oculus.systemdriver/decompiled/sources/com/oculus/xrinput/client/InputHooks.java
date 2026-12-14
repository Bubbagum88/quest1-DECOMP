package com.oculus.xrinput.client;

import android.app.Activity;
import android.app.NativeActivity;
import android.content.Context;
import android.os.SystemClock;
import android.util.Log;
import android.view.ActionMode;
import android.view.KeyEvent;
import android.view.KeyboardShortcutGroup;
import android.view.Menu;
import android.view.MenuItem;
import android.view.MotionEvent;
import android.view.SearchEvent;
import android.view.View;
import android.view.Window;
import android.view.WindowManager;
import android.view.accessibility.AccessibilityEvent;
import androidx.core.view.InputDeviceCompat;
import com.oculus.os.DialogContext;
import java.util.List;

/* loaded from: classes.dex */
public class InputHooks implements Window.Callback {
    private static final int INPUT_SOURCE_HEADSET = 8194;
    private static final int INPUT_SOURCE_REMOTE = 1698898178;
    public static final int KEYPRESS_CATEGORY_BACKSPACE = 1;
    public static final int KEYPRESS_CATEGORY_COMMAND_KEY = 2;
    public static final int KEYPRESS_CATEGORY_INVALID = -1;
    public static final int KEYPRESS_CATEGORY_NAVIGATION_KEY = 3;
    public static final int KEYPRESS_CATEGORY_WORD_CHARACTER = 0;
    private static final int META_STATE_REMOTE = 1698897920;
    public static final int MOUSE_EVENT_CATEGORY_CLICK = 2;
    public static final int MOUSE_EVENT_CATEGORY_INVALID = -1;
    public static final int MOUSE_EVENT_CATEGORY_MOVEMENT = 0;
    public static final int MOUSE_EVENT_CATEGORY_SCROLLING = 1;
    private static final String TAG = "InputHooksJava";
    private static final int TOUCH_STATE_DOWN = 1;
    private static final int TOUCH_STATE_NO_CHANGE = 0;
    private static final int TOUCH_STATE_UP = 2;
    private static final boolean VERBOSE = false;
    private static InputHooks mHooks = null;
    private static Activity mActivity = null;
    private static Window mWindow = null;
    private static Window.Callback mPreviousCallback = null;
    static long touchDownTime = 0;

    public static native void nativeSendKeypressCategory(int i);

    public static native void nativeSendMouseEventCategory(int i);

    public static native void nativeSetGamepadButtonDown(long j, int i);

    public static native void nativeSetGamepadButtonUp(long j, int i);

    public static native void nativeSetGamepadJoystickState(long j, float f, float f2, float f3, float f4, float f5, float f6, float f7, float f8);

    public static native void nativeSetHomeButtonDown(int i, int i2);

    public static native void nativeSetHomeButtonUp(int i);

    public static native void nativeSetVolumeButtonDownForAbusePrevention();

    public static native void nativeSetVolumeButtonUpForAbusePrevention();

    private InputHooks(Context context) {
        if (context instanceof Activity) {
            mActivity = (Activity) context;
            mWindow = mActivity.getWindow();
        } else if (context instanceof DialogContext) {
            DialogContext dialogContext = (DialogContext) context;
            mWindow = dialogContext.getWindow();
        } else {
            Log.w(TAG, "Unable to enable input hooks on a non-Activity Context");
            return;
        }
        mPreviousCallback = mWindow.getCallback();
        if (mPreviousCallback == this) {
            mPreviousCallback = null;
            Log.w(TAG, "Window already has this as a callback, setting it to null for fallback.");
        }
        if (mPreviousCallback == null) {
            Log.w(TAG, "Window has no previous callback set. Falling back to directly accessing Activity");
        }
    }

    public static boolean IsEnabled() {
        return mHooks != null;
    }

    public static boolean IsNativeActivity(Context context) {
        return NativeActivity.class.isInstance(context);
    }

    public static void EnableInputHooks(Context context) {
        Log.d(TAG, "Enabling Java Input Hooks");
        mHooks = new InputHooks(context);
        InputHooks inputHooks = mHooks;
        Window window = mWindow;
        if (window != null) {
            window.setCallback(inputHooks);
        }
    }

    public static void DisableInputHooks(Context context) {
        Window window;
        Log.d(TAG, "Disabling Java Input Hooks");
        InputHooks inputHooks = mHooks;
        if (inputHooks != null && (window = mWindow) != null) {
            if (inputHooks == window.getCallback()) {
                InputHooks inputHooks2 = mHooks;
                mWindow.setCallback(mPreviousCallback);
            } else {
                StringBuilder sb = new StringBuilder();
                sb.append("DisableInputHooks: Window callback was not set to InputHooks! ");
                InputHooks inputHooks3 = mHooks;
                sb.append(mWindow.getCallback());
                Log.e(TAG, sb.toString());
            }
            mHooks = null;
        }
    }

    public static void SendHMTEmulationTouchEvent(Context context, int action, float x, float y) {
        long updateTime = SystemClock.uptimeMillis();
        if (action == 0) {
            touchDownTime = updateTime;
        }
        if (context instanceof Activity) {
            mActivity = (Activity) context;
            mWindow = mActivity.getWindow();
            if (mWindow != null) {
                MotionEvent motionEvent = MotionEvent.obtain(touchDownTime, updateTime, action, x, y, META_STATE_REMOTE);
                motionEvent.setSource(8194);
                mWindow.injectInputEvent(motionEvent);
            }
        }
    }

    @Override // android.view.Window.Callback
    public boolean dispatchKeyEvent(KeyEvent event) {
        int keycode = event.getKeyCode();
        int action = event.getAction();
        int source = event.getSource();
        event.getMetaState();
        event.getRepeatCount();
        if (source == INPUT_SOURCE_REMOTE) {
            return true;
        }
        long hardwareID = event.getDeviceId();
        if (action == 1) {
            int category = -1;
            if (keycode == 68 || keycode == 7 || keycode == 8 || keycode == 9 || keycode == 10 || keycode == 11 || keycode == 12 || keycode == 13 || keycode == 14 || keycode == 15 || keycode == 16 || keycode == 29 || keycode == 30 || keycode == 31 || keycode == 32 || keycode == 33 || keycode == 34 || keycode == 35 || keycode == 36 || keycode == 37 || keycode == 38 || keycode == 39 || keycode == 40 || keycode == 41 || keycode == 42 || keycode == 43 || keycode == 44 || keycode == 45 || keycode == 46 || keycode == 47 || keycode == 48 || keycode == 49 || keycode == 50 || keycode == 51 || keycode == 52 || keycode == 53 || keycode == 54 || keycode == 75 || keycode == 73 || keycode == 55 || keycode == 70 || keycode == 112 || keycode == 124 || keycode == 71 || keycode == 69 || keycode == 56 || keycode == 72 || keycode == 74 || keycode == 76 || keycode == 62) {
                category = 0;
            } else if (keycode == 67 || keycode == 112) {
                category = 1;
            } else if (keycode == 111 || keycode == 61 || keycode == 113 || keycode == 57 || keycode == 58 || keycode == 114 || keycode == 125 || keycode == 66 || keycode == 122 || keycode == 123 || keycode == 92 || keycode == 93) {
                category = 2;
            } else if (keycode == 21 || keycode == 22 || keycode == 19 || keycode == 20) {
                category = 3;
            }
            if (category != -1) {
                nativeSendKeypressCategory(category);
            }
        }
        if (keycode == 25 || keycode == 24) {
            if (action == 0) {
                nativeSetVolumeButtonDownForAbusePrevention();
            } else if (action == 1) {
                nativeSetVolumeButtonUpForAbusePrevention();
            }
        }
        if (keycode == 125) {
            Log.d(TAG, "InputHooks HOME BUTTON " + action + " sending android event to native");
            if (action == 0) {
                nativeSetHomeButtonDown(source, event.getRepeatCount());
            } else if (action == 1) {
                nativeSetHomeButtonUp(source);
            }
        } else if ((source & InputDeviceCompat.SOURCE_GAMEPAD) > 0) {
            if (action == 0) {
                nativeSetGamepadButtonDown(hardwareID, keycode);
            } else if (action == 1) {
                nativeSetGamepadButtonUp(hardwareID, keycode);
            }
        }
        Window.Callback callback = mPreviousCallback;
        if (callback != null) {
            return callback.dispatchKeyEvent(event);
        }
        Activity activity = mActivity;
        if (activity == null) {
            return true;
        }
        return activity.dispatchKeyEvent(event);
    }

    @Override // android.view.Window.Callback
    public boolean dispatchKeyShortcutEvent(KeyEvent event) {
        Window.Callback callback = mPreviousCallback;
        if (callback != null) {
            return callback.dispatchKeyShortcutEvent(event);
        }
        Activity activity = mActivity;
        if (activity != null) {
            return activity.dispatchKeyShortcutEvent(event);
        }
        return true;
    }

    @Override // android.view.Window.Callback
    public boolean dispatchTouchEvent(MotionEvent event) {
        int action = event.getActionMasked();
        event.getActionIndex();
        event.getSource();
        event.getMetaState();
        event.getRawX();
        event.getRawY();
        boolean down = action == 0;
        boolean up = action == 1;
        if (down) {
        }
        if (up) {
        }
        Window.Callback callback = mPreviousCallback;
        if (callback != null) {
            return callback.dispatchTouchEvent(event);
        }
        Activity activity = mActivity;
        if (activity != null) {
            return activity.dispatchTouchEvent(event);
        }
        return true;
    }

    @Override // android.view.Window.Callback
    public boolean dispatchTrackballEvent(MotionEvent event) {
        Window.Callback callback = mPreviousCallback;
        if (callback != null) {
            return callback.dispatchTrackballEvent(event);
        }
        Activity activity = mActivity;
        if (activity != null) {
            return activity.dispatchTrackballEvent(event);
        }
        return true;
    }

    @Override // android.view.Window.Callback
    public boolean dispatchGenericMotionEvent(MotionEvent event) {
        int source = event.getSource();
        if ((source & 8194) > 0) {
            int action = event.getActionMasked();
            int category = -1;
            if (action == 7) {
                category = 0;
            } else if (action == 8) {
                category = 1;
            } else if (action == 11) {
                category = 2;
            }
            if (category != -1) {
                nativeSendMouseEventCategory(category);
            }
        } else if ((16777232 & source) > 0) {
            int deviceID = event.getDeviceId();
            float leftJoystickX = event.getAxisValue(0);
            float leftJoystickY = event.getAxisValue(1);
            float rightJoystickX = event.getAxisValue(11) + event.getAxisValue(12);
            float rightJoystickY = event.getAxisValue(14) + event.getAxisValue(13);
            float leftTrigger = event.getAxisValue(23);
            float rightTrigger = event.getAxisValue(22);
            float dpadX = event.getAxisValue(15);
            float dpadY = event.getAxisValue(16);
            nativeSetGamepadJoystickState(deviceID, leftJoystickX, leftJoystickY, rightJoystickX, rightJoystickY, leftTrigger, rightTrigger, dpadX, dpadY);
        }
        Window.Callback callback = mPreviousCallback;
        if (callback != null) {
            return callback.dispatchGenericMotionEvent(event);
        }
        Activity activity = mActivity;
        if (activity != null) {
            return activity.dispatchGenericMotionEvent(event);
        }
        return true;
    }

    @Override // android.view.Window.Callback
    public boolean dispatchPopulateAccessibilityEvent(AccessibilityEvent event) {
        Window.Callback callback = mPreviousCallback;
        if (callback != null) {
            return callback.dispatchPopulateAccessibilityEvent(event);
        }
        return false;
    }

    @Override // android.view.Window.Callback
    public View onCreatePanelView(int featureId) {
        Window.Callback callback = mPreviousCallback;
        if (callback != null) {
            return callback.onCreatePanelView(featureId);
        }
        return null;
    }

    @Override // android.view.Window.Callback
    public boolean onCreatePanelMenu(int featureId, Menu menu) {
        Window.Callback callback = mPreviousCallback;
        if (callback != null) {
            return callback.onCreatePanelMenu(featureId, menu);
        }
        return false;
    }

    @Override // android.view.Window.Callback
    public boolean onPreparePanel(int featureId, View view, Menu menu) {
        Window.Callback callback = mPreviousCallback;
        if (callback != null) {
            return callback.onPreparePanel(featureId, view, menu);
        }
        return false;
    }

    @Override // android.view.Window.Callback
    public boolean onMenuOpened(int featureId, Menu menu) {
        Window.Callback callback = mPreviousCallback;
        if (callback != null) {
            return callback.onMenuOpened(featureId, menu);
        }
        return false;
    }

    @Override // android.view.Window.Callback
    public boolean onMenuItemSelected(int featureId, MenuItem item) {
        Window.Callback callback = mPreviousCallback;
        if (callback != null) {
            return callback.onMenuItemSelected(featureId, item);
        }
        return false;
    }

    @Override // android.view.Window.Callback
    public void onWindowAttributesChanged(WindowManager.LayoutParams attrs) {
        Window.Callback callback = mPreviousCallback;
        if (callback != null) {
            callback.onWindowAttributesChanged(attrs);
        }
    }

    @Override // android.view.Window.Callback
    public void onContentChanged() {
        Window.Callback callback = mPreviousCallback;
        if (callback != null) {
            callback.onContentChanged();
        }
    }

    @Override // android.view.Window.Callback
    public void onWindowFocusChanged(boolean hasFocus) {
        Window.Callback callback = mPreviousCallback;
        if (callback != null) {
            callback.onWindowFocusChanged(hasFocus);
        }
    }

    @Override // android.view.Window.Callback
    public void onAttachedToWindow() {
        Window.Callback callback = mPreviousCallback;
        if (callback != null) {
            callback.onAttachedToWindow();
        }
    }

    @Override // android.view.Window.Callback
    public void onDetachedFromWindow() {
        Window.Callback callback = mPreviousCallback;
        if (callback != null) {
            callback.onDetachedFromWindow();
        }
    }

    @Override // android.view.Window.Callback
    public void onPanelClosed(int featureId, Menu menu) {
        Window.Callback callback = mPreviousCallback;
        if (callback != null) {
            callback.onPanelClosed(featureId, menu);
        }
    }

    @Override // android.view.Window.Callback
    public boolean onSearchRequested() {
        Window.Callback callback = mPreviousCallback;
        if (callback != null) {
            return callback.onSearchRequested();
        }
        return false;
    }

    @Override // android.view.Window.Callback
    public boolean onSearchRequested(SearchEvent searchEvent) {
        Window.Callback callback = mPreviousCallback;
        if (callback != null) {
            return callback.onSearchRequested(searchEvent);
        }
        return false;
    }

    @Override // android.view.Window.Callback
    public ActionMode onWindowStartingActionMode(ActionMode.Callback callback) {
        Window.Callback callback2 = mPreviousCallback;
        if (callback2 != null) {
            return callback2.onWindowStartingActionMode(callback);
        }
        return null;
    }

    @Override // android.view.Window.Callback
    public ActionMode onWindowStartingActionMode(ActionMode.Callback callback, int type) {
        Window.Callback callback2 = mPreviousCallback;
        if (callback2 != null) {
            return callback2.onWindowStartingActionMode(callback, type);
        }
        return null;
    }

    @Override // android.view.Window.Callback
    public void onActionModeStarted(ActionMode mode) {
        Window.Callback callback = mPreviousCallback;
        if (callback != null) {
            callback.onActionModeStarted(mode);
        }
    }

    @Override // android.view.Window.Callback
    public void onActionModeFinished(ActionMode mode) {
        Window.Callback callback = mPreviousCallback;
        if (callback != null) {
            callback.onActionModeFinished(mode);
        }
    }

    @Override // android.view.Window.Callback
    public void onProvideKeyboardShortcuts(List<KeyboardShortcutGroup> data, Menu menu, int deviceId) {
        Window.Callback callback = mPreviousCallback;
        if (callback != null) {
            callback.onProvideKeyboardShortcuts(data, menu, deviceId);
        }
    }
}
