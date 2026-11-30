package com.oculus.panelapp.keyboardv2;

import android.app.Service;
import android.content.ComponentName;
import android.content.Intent;
import android.content.pm.FeatureInfo;
import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import android.inputmethodservice.InputMethodService;
import android.net.Uri;
import android.os.Handler;
import android.os.IBinder;
import android.os.Looper;
import android.util.Log;
import android.view.KeyEvent;
import android.view.inputmethod.EditorInfo;
import android.view.inputmethod.InputConnection;
import com.facebook.infer.annotation.Assertions;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import com.oculus.panelapp.keyboardv2.IKeyboardInputMethodInterface;
import com.oculus.vrshell.util.LibraryApiUtil;
import jp.co.omronsoft.iwnnime.ml.iwnn.iWnnEngine;

/* loaded from: classes.dex */
public class KeyboardInputMethodService extends InputMethodService {
    static final String TAG = "KeyboardInputMethodService";
    private static KeyboardInputMethodService sInstance;
    private static Object sInstanceLock = new Object();
    private long mShowRequestTimestamp;
    private UnifiedTelemetryLogger mUnifiedTelemetryLogger;
    boolean mPhysicalKeyboardMode = false;
    private boolean mImeConnectionOpened = false;
    private boolean mIsTvApp = false;

    @Override // android.inputmethodservice.InputMethodService
    public boolean onEvaluateFullscreenMode() {
        return false;
    }

    public static class KeyboardInputMethodCallbackService extends Service {
        private final IKeyboardInputMethodInterface.Stub mBinder = new IKeyboardInputMethodInterface.Stub() { // from class: com.oculus.panelapp.keyboardv2.KeyboardInputMethodService.KeyboardInputMethodCallbackService.1
            @Override // com.oculus.panelapp.keyboardv2.IKeyboardInputMethodInterface
            public final void submitInput(String str, String str2) {
                InputMethodEditorAction inputMethodEditorAction = InputMethodEditorAction.get(str);
                KeyboardInputMethodService keyboardInputMethodService = KeyboardInputMethodService.getInstance();
                if (keyboardInputMethodService != null) {
                    if (keyboardInputMethodService.mPhysicalKeyboardMode) {
                        keyboardInputMethodService.mPhysicalKeyboardMode = false;
                    }
                    InputConnection currentInputConnection = keyboardInputMethodService.getCurrentInputConnection();
                    if (currentInputConnection == null) {
                        Log.e(KeyboardInputMethodService.TAG, "No active input connection, dropping");
                        return;
                    }
                    Log.d(KeyboardInputMethodService.TAG, String.format("imeAction: %s", inputMethodEditorAction.name()));
                    int i = AnonymousClass1.$SwitchMap$com$oculus$panelapp$keyboardv2$InputMethodEditorAction[inputMethodEditorAction.ordinal()];
                    if (i == 1) {
                        currentInputConnection.commitText(str2, 1);
                        return;
                    }
                    if (i == 2) {
                        currentInputConnection.setComposingText(str2, 1);
                        return;
                    }
                    if (i != 3) {
                        return;
                    }
                    KeyCode keyCode = KeyCode.get(str2);
                    final KeyboardInputMethodService keyboardInputMethodService2 = KeyboardInputMethodService.getInstance();
                    int i2 = AnonymousClass1.$SwitchMap$com$oculus$panelapp$keyboardv2$KeyCode[keyCode.ordinal()];
                    if (i2 == 1) {
                        CharSequence selectedText = currentInputConnection.getSelectedText(0);
                        if (selectedText != null && selectedText.length() > 0) {
                            currentInputConnection.commitText("", 0);
                            return;
                        }
                        CharSequence textBeforeCursor = currentInputConnection.getTextBeforeCursor(1, 0);
                        if (keyboardInputMethodService2.hasCallerRequestedOverlayKeyboard() && textBeforeCursor != null && textBeforeCursor.length() > 0) {
                            currentInputConnection.deleteSurroundingTextInCodePoints(1, 0);
                            return;
                        } else {
                            currentInputConnection.sendKeyEvent(new KeyEvent(0, 67));
                            currentInputConnection.sendKeyEvent(new KeyEvent(1, 67));
                            return;
                        }
                    }
                    if (i2 != 2) {
                        if (i2 != 3) {
                            return;
                        }
                        currentInputConnection.performEditorAction(5);
                    } else if (keyboardInputMethodService2 != null) {
                        int i3 = AnonymousClass1.$SwitchMap$com$oculus$panelapp$keyboardv2$ActionType[keyboardInputMethodService2.getActionType().ordinal()];
                        if (i3 == 1 || i3 == 2 || i3 == 3 || i3 == 4) {
                            new Handler(Looper.getMainLooper()).post(new Runnable() { // from class: com.oculus.panelapp.keyboardv2.KeyboardInputMethodService.KeyboardInputMethodCallbackService.1.1
                                @Override // java.lang.Runnable
                                public final void run() {
                                    keyboardInputMethodService2.hideWindow();
                                }
                            });
                        } else if (i3 == 5) {
                            currentInputConnection.commitText(System.lineSeparator(), 0);
                        }
                        if (keyboardInputMethodService2.getActionType() != ActionType.NEXT) {
                            keyboardInputMethodService2.sendDefaultEditorAction(true);
                        }
                    }
                }
            }

            @Override // com.oculus.panelapp.keyboardv2.IKeyboardInputMethodInterface
            public final void closeConnection() {
                KeyboardInputMethodService keyboardInputMethodService = KeyboardInputMethodService.getInstance();
                if (keyboardInputMethodService != null) {
                    if (!keyboardInputMethodService.isNativeAndroidAppCaller()) {
                        keyboardInputMethodService.sendDefaultEditorAction(true);
                    }
                    keyboardInputMethodService.onFinishInput();
                }
            }
        };

        @Override // android.app.Service
        public IBinder onBind(Intent intent) {
            return this.mBinder;
        }
    }

    /* renamed from: com.oculus.panelapp.keyboardv2.KeyboardInputMethodService$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$panelapp$keyboardv2$ActionType;
        static final /* synthetic */ int[] $SwitchMap$com$oculus$panelapp$keyboardv2$InputMethodEditorAction;
        static final /* synthetic */ int[] $SwitchMap$com$oculus$panelapp$keyboardv2$KeyCode = new int[KeyCode.values().length];

        static {
            try {
                $SwitchMap$com$oculus$panelapp$keyboardv2$KeyCode[KeyCode.BACKSPACE.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$keyboardv2$KeyCode[KeyCode.ACTION_KEY.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$keyboardv2$KeyCode[KeyCode.NEXT.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            $SwitchMap$com$oculus$panelapp$keyboardv2$ActionType = new int[ActionType.values().length];
            try {
                $SwitchMap$com$oculus$panelapp$keyboardv2$ActionType[ActionType.GO.ordinal()] = 1;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$keyboardv2$ActionType[ActionType.SEARCH.ordinal()] = 2;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$keyboardv2$ActionType[ActionType.SEND.ordinal()] = 3;
            } catch (NoSuchFieldError unused6) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$keyboardv2$ActionType[ActionType.DONE.ordinal()] = 4;
            } catch (NoSuchFieldError unused7) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$keyboardv2$ActionType[ActionType.NEWLINE.ordinal()] = 5;
            } catch (NoSuchFieldError unused8) {
            }
            $SwitchMap$com$oculus$panelapp$keyboardv2$InputMethodEditorAction = new int[InputMethodEditorAction.values().length];
            try {
                $SwitchMap$com$oculus$panelapp$keyboardv2$InputMethodEditorAction[InputMethodEditorAction.TEXT.ordinal()] = 1;
            } catch (NoSuchFieldError unused9) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$keyboardv2$InputMethodEditorAction[InputMethodEditorAction.COMPOSE.ordinal()] = 2;
            } catch (NoSuchFieldError unused10) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$keyboardv2$InputMethodEditorAction[InputMethodEditorAction.COMMAND.ordinal()] = 3;
            } catch (NoSuchFieldError unused11) {
            }
        }
    }

    @Override // android.inputmethodservice.InputMethodService, android.app.Service
    public void onCreate() {
        super.onCreate();
        synchronized (sInstanceLock) {
            sInstance = this;
        }
        this.mUnifiedTelemetryLogger = UnifiedTelemetryLogger.getInstance(getApplicationContext());
        Log.d(TAG, "onCreate");
    }

    @Override // android.inputmethodservice.InputMethodService, android.inputmethodservice.AbstractInputMethodService, android.app.Service
    public void onDestroy() {
        Log.d(TAG, "onDestroy");
        super.onDestroy();
    }

    @Override // android.inputmethodservice.InputMethodService
    public synchronized boolean onShowInputRequested(int i, boolean z) {
        EditorInfo currentInputEditorInfo = getCurrentInputEditorInfo();
        String str = currentInputEditorInfo != null ? currentInputEditorInfo.packageName : "unknown";
        Log.d(TAG, "onShowInputRequested package: " + str);
        if (!hasCallerRequestedOverlayKeyboard() && !isNativeAndroidAppCaller()) {
            Log.d(TAG, "onShowInputRequested - Calling app did not request Keyboard Overlay feature");
            return false;
        }
        Log.d(TAG, "onShowInputRequested, isNativeAndroidAppCaller:" + isNativeAndroidAppCaller());
        sendBroadcast(getKeyboardIntent());
        this.mImeConnectionOpened = true;
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("oculus_keyboard_open_ime_connection");
        analyticsEvent.setExtra("oc_shell_active_input", getCookie());
        analyticsEvent.setExtra("oc_shell_in_overlay", Boolean.valueOf(!isNativeAndroidAppCaller()));
        this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent, false);
        return true;
    }

    @Override // android.inputmethodservice.InputMethodService, android.view.KeyEvent.Callback
    public boolean onKeyDown(int i, KeyEvent keyEvent) {
        boolean z = keyEvent.getSource() == 1281 || keyEvent.getSource() == 16777489 || keyEvent.getSource() == 16777232;
        if (!this.mPhysicalKeyboardMode && this.mImeConnectionOpened && keyEvent.getSource() != 8194 && keyEvent.getSource() != 1698898178 && !z && !this.mIsTvApp) {
            this.mPhysicalKeyboardMode = true;
            sendBroadcast(getKeyboardIntent());
        }
        return super.onKeyDown(i, keyEvent);
    }

    @Override // android.inputmethodservice.InputMethodService
    public void onWindowHidden() {
        Log.d(TAG, "onWindowHidden");
        if (isNativeAndroidAppCaller()) {
            Log.d(TAG, "onWindowHidden isNativeAndroidAppCaller");
            Intent keyboardIntent = getKeyboardIntent();
            keyboardIntent.putExtra("Action", "Close");
            sendBroadcast(keyboardIntent);
            return;
        }
        Log.d(TAG, "onWindowHidden overlay");
        Intent intent = new Intent("com.oculus.vrshell.OVERLAY_COMMAND");
        intent.putExtra("command", "keyboard_close");
        sendBroadcast(intent);
    }

    private Intent getKeyboardIntent() {
        Intent intent;
        String str;
        if (isNativeAndroidAppCaller()) {
            intent = new Intent("com.oculus.vrshell.intent.action.LAUNCH");
            intent.putExtra("Mode", "OverlayDraggable");
            String str2 = getCurrentInputEditorInfo().packageName;
            boolean zIsTVApp = LibraryApiUtil.isTVApp(getApplicationContext(), str2);
            this.mIsTvApp = zIsTVApp;
            if (zIsTVApp) {
                str = "com.oculus.tv/com.oculus.tv.PanelService";
            } else {
                str = str2 + "/com.oculus.vrshell.desktop.PanelService";
            }
            Log.d(TAG, "Keyboard Intent RequestingComponent for native android app : " + str);
            intent.putExtra("RequestingComponent", str);
            intent.putExtra("InputV", "0.0");
            intent.putExtra("InputU", "0.5");
            intent.putExtra("CompositionDisabled", true);
        } else {
            intent = new Intent("com.oculus.vrshell.intent.action.OVERLAY");
            intent.putExtra("Mode", "Overlay");
            intent.putExtra("SettingsButtonDisabled", true);
            intent.putExtra("ShouldDismissOnOutsideClick", true);
        }
        intent.setComponent(new ComponentName("com.oculus.vrshell", "com.oculus.vrshell.ShellControlBroadcastReceiver"));
        intent.putExtra("RotationPitch", "0.0");
        intent.putExtra("PanelTranslationMY", "0.0");
        intent.putExtra("ConnectionType", "KeyboardIME");
        intent.putExtra("Cookie", getCookie());
        intent.putExtra("InputType", getInputType().name());
        intent.putExtra("KeyboardTypeAheadDisabled", getTypeAheadDisabled());
        intent.putExtra("ActionType", getActionType().name());
        if (this.mPhysicalKeyboardMode) {
            intent.putExtra("PhysicalKeyboardMode", true);
        }
        intent.setData(Uri.parse("systemux://keyboard"));
        intent.putExtra("intent_data", "systemux://keyboard");
        return intent;
    }

    private String getCookie() {
        EditorInfo currentInputEditorInfo = getCurrentInputEditorInfo();
        if (currentInputEditorInfo == null) {
            Log.w(TAG, "Unable to determine editorInfo, cannot establish IME cookie.");
            return "?package_unknown?";
        }
        return currentInputEditorInfo.packageName;
    }

    @Override // android.inputmethodservice.InputMethodService
    public synchronized void onFinishInput() {
        Log.d(TAG, "onFinishInput");
        super.onFinishInput();
        this.mImeConnectionOpened = false;
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("oculus_keyboard_close_ime_connection");
        analyticsEvent.setExtra("duration_in_sec", Long.valueOf((System.currentTimeMillis() - this.mShowRequestTimestamp) / 1000));
        this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent, false);
    }

    boolean hasCallerRequestedOverlayKeyboard() throws PackageManager.NameNotFoundException {
        EditorInfo currentInputEditorInfo;
        PackageManager packageManager = (PackageManager) Assertions.assertNotNull(getApplicationContext().getPackageManager());
        if (!packageManager.hasSystemFeature("oculus.software.overlay_keyboard") || (currentInputEditorInfo = getCurrentInputEditorInfo()) == null) {
            return false;
        }
        String str = currentInputEditorInfo.packageName;
        try {
            PackageInfo packageInfo = packageManager.getPackageInfo(str, iWnnEngine.CorrectType.CORRECT_ZEN_ON);
            if (packageInfo.reqFeatures != null) {
                for (FeatureInfo featureInfo : packageInfo.reqFeatures) {
                    if ("oculus.software.overlay_keyboard".equals(featureInfo.name)) {
                        return true;
                    }
                }
            }
        } catch (PackageManager.NameNotFoundException e) {
            Log.e(TAG, "Cannot find the package " + str, e);
        }
        return false;
    }

    public static KeyboardInputMethodService getInstance() {
        KeyboardInputMethodService keyboardInputMethodService;
        synchronized (sInstanceLock) {
            keyboardInputMethodService = sInstance;
        }
        return keyboardInputMethodService;
    }

    private InputType getInputType() {
        if (getCurrentInputEditorInfo() == null) {
            return InputType.TEXT_DEFAULT;
        }
        int i = getCurrentInputEditorInfo().inputType & 15;
        int i2 = getCurrentInputEditorInfo().inputType & 4080;
        if (i == 1) {
            return getInputTypeFromTextVariation(i2);
        }
        if (i == 2) {
            return InputType.NUMBER_DEFAULT;
        }
        if (i == 3) {
            return InputType.PHONE_DEFAULT;
        }
        return InputType.TEXT_DEFAULT;
    }

    private static InputType getInputTypeFromTextVariation(int i) {
        if (i == 32) {
            return InputType.EMAIL_DEFAULT;
        }
        if (i == 128 || i == 144) {
            return InputType.PASSWORD;
        }
        return InputType.TEXT_DEFAULT;
    }

    public final ActionType getActionType() {
        int androidAction = getAndroidAction();
        if ((getCurrentInputEditorInfo().inputType & 16773120 & 393216) != 0) {
            return ActionType.NEWLINE;
        }
        if (androidAction == 2) {
            return ActionType.GO;
        }
        if (androidAction == 3) {
            return ActionType.SEARCH;
        }
        if (androidAction == 4) {
            return ActionType.SEND;
        }
        if (androidAction == 5) {
            return ActionType.NEXT;
        }
        if (androidAction == 6) {
            return ActionType.DONE;
        }
        return ActionType.DONE;
    }

    private int getAndroidAction() {
        if (getCurrentInputEditorInfo() == null) {
            return 1;
        }
        return getCurrentInputEditorInfo().imeOptions & iWnnEngine.KeyboardType.KEY_TYPE_NONE;
    }

    private boolean getTypeAheadDisabled() {
        return getCurrentInputEditorInfo() != null && (getCurrentInputEditorInfo().inputType & 524288) == 524288;
    }

    boolean isNativeAndroidAppCaller() {
        if (getCurrentInputEditorInfo() != null) {
            return "com.oculus.vrshell".equals(getCurrentInputEditorInfo().packageName) || "com.oculus.shellenv".equals(getCurrentInputEditorInfo().packageName) || "VrDesktopMode".equals(getCurrentInputEditorInfo().privateImeOptions);
        }
        return false;
    }
}
