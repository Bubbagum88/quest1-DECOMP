package com.oculus.panelapp.keyboardv2;

import android.annotation.SuppressLint;
import android.app.Application;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.ServiceConnection;
import android.content.SharedPreferences;
import android.content.res.Resources;
import android.os.Bundle;
import android.os.IBinder;
import android.os.IInterface;
import android.os.RemoteException;
import android.util.Log;
import android.view.LayoutInflater;
import android.view.Surface;
import android.view.View;
import android.view.ViewGroup;
import androidx.core.util.Preconditions;
import com.facebook.infer.annotation.Assertions;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.panelapp.keyboardv2.IKeyboardInputMethodInterface;
import com.oculus.panelapp.keyboardv2.Keyboard;
import com.oculus.panelapp.keyboardv2.KeyboardConfig;
import com.oculus.panelapp.keyboardv2.KeyboardInputMethodService;
import com.oculus.panelapp.keyboardv2.KeyboardView;
import com.oculus.panelapp.keyboardv2.KeyboardViewModel;
import com.oculus.panelapp.keyboardv2.assistant.CompositionBuffer;
import com.oculus.panelapp.keyboardv2.assistant.KeyboardAssistant;
import com.oculus.panelapp.keyboardv2.assistant.KeyboardTranscription;
import com.oculus.panelapp.keyboardv2.assistant.KeyboardTypeahead;
import com.oculus.panelapp.keyboardv2.assistant.TranscriptionEditText;
import com.oculus.panelapp.keyboardv2.assistant.TranscriptionFeedbackView;
import com.oculus.panelapp.keyboardv2.assistant.TranscriptionPanelView;
import com.oculus.panelapp.keyboardv2.assistant.TranscriptionVolumeIndicator;
import com.oculus.panelapp.keyboardv2.assistant.TypeaheadPanelView;
import com.oculus.panelapp.keyboardv2.interfaces.IAudioService;
import com.oculus.panelapp.keyboardv2.interfaces.IKeyboardActionListener;
import com.oculus.panelapp.keyboardv2.interfaces.ITelemetryService;
import com.oculus.panelapp.keyboardv2.japanese.KeyboardActionListenerJP;
import com.oculus.panelapp.keyboardv2.services.AudioService;
import com.oculus.panelapp.keyboardv2.services.TelemetryService;
import com.oculus.video.analytics.VideoPlayerAnalytics;
import com.oculus.vrshell.panels.AndroidPanelApp;
import com.oculus.vrshell.panels.AndroidPanelLayer;
import com.oculus.vrshell.panels.InputFrame;
import com.oculus.vrshell.panels.systemtooltip.TooltipDefinition;
import com.oculus.vrshell.panels.systemtooltip.TooltipPosition;
import com.oculus.vrshell.panels.systemtooltip.TooltipUVCoordinates;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.HashMap;
import java.util.HashSet;
import java.util.InputMismatchException;
import java.util.Iterator;
import java.util.List;
import java.util.Locale;
import java.util.Map;
import java.util.NoSuchElementException;
import java.util.Scanner;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public final class KeyboardPanelApp extends AndroidPanelApp implements KeyboardViewModel.IActionConnection {
    private static String TAG = LoggingUtil.tag(KeyboardPanelApp.class);
    private static final HashSet<Integer> VALID_TYPEAHEAD_LAYOUTS = new HashSet<>(Arrays.asList(Integer.valueOf(R.xml.browser_addressbar_default_v3), Integer.valueOf(R.xml.en_us_text_default_v3), Integer.valueOf(R.xml.text_default_sym_v3), Integer.valueOf(R.xml.text_default_sym2_v3), Integer.valueOf(R.xml.browser_addressbar_default_v4), Integer.valueOf(R.xml.en_us_text_default_v4), Integer.valueOf(R.xml.text_default_sym_v4), Integer.valueOf(R.xml.text_default_sym2_v4)));
    private boolean mAllowImeComposition;
    final IAudioService mAudioService;
    private String mCurrentImeType;
    private KeyboardLocale mDefaultLanguage;
    private boolean mDidAutoTranscription;
    private DictationModeAutoTriggerState mEnableDictationModeAutoTrigger;
    boolean mHandsActive;
    private boolean mIsIMEConnected;
    private KeyboardAssistant mKeyboardAssistant;
    public KeyboardConfig mKeyboardConfig;
    IKeyboardInputMethodInterface mKeyboardIMECallback;
    private KeyboardTranscription mKeyboardTranscription;
    private KeyboardTypeahead mKeyboardTypeahead;
    public KeyboardViewModel mKeyboardViewModel;
    private Keyboard.Key mLongPressedKey;
    private AndroidPanelLayer.Spec mMainLayerSpec;

    @SuppressLint({"Field Not Initialized"})
    public KeyboardPanelView mMainView;
    private AndroidPanelLayer.Spec mPopupLayerSpec;
    KeyboardPopupView mPopupView;
    private final String mRequestingPanel;
    private final ITelemetryService mTelemetryService;
    private String mUiLanguage;

    private native long nativeCreateInstance(long j, long j2);

    private native void nativeResetIme(long j);

    private native void nativeSetEnvironment(long j, boolean z, String str);

    public final native void nativeOnAction(long j, String str, String str2, String str3, String str4, boolean z);

    public KeyboardPanelApp(Application application, Context context, Surface surface, Map<String, Surface> map, Bundle bundle) {
        super(application, context, surface, map, bundle);
        this.mDefaultLanguage = KeyboardLocale.EN_US;
        this.mCurrentImeType = "simple";
        this.mEnableDictationModeAutoTrigger = DictationModeAutoTriggerState.OFF;
        boolean z = false;
        this.mHandsActive = false;
        this.mAllowImeComposition = isInOverlay() || "true".equalsIgnoreCase(getEnvironmentArg("AllowImeComposition"));
        KeyboardConfig.Builder builder = new KeyboardConfig.Builder(this.mEnvironmentArgs);
        builder.shouldDefaultPasswordLanguage = true;
        this.mKeyboardConfig = builder.build();
        this.mAudioService = new AudioService(getCommandChannel());
        this.mTelemetryService = new TelemetryService(getCommandChannel());
        this.mKeyboardViewModel = new KeyboardViewModel(this.mAudioService, this.mTelemetryService, this);
        setUILanguage(getUserLocale());
        this.mEnableDictationModeAutoTrigger = DictationModeAutoTriggerState.getStateFromString(this.mKeyboardConfig.initialDictationModeAutoTriggerState);
        nativeSetEnvironment(getNativePointer(), this.mAllowImeComposition, getEnvironmentArg("Cookie") != null ? getEnvironmentArg("Cookie") : "");
        String environmentArg = getEnvironmentArg("ConnectionType");
        if (environmentArg != null && ConnectionType.KEYBOARD_IME.getName().equals(environmentArg)) {
            z = true;
        }
        this.mIsIMEConnected = z;
        if (this.mIsIMEConnected) {
            ServiceConnection serviceConnection = new ServiceConnection() { // from class: com.oculus.panelapp.keyboardv2.KeyboardPanelApp.4
                @Override // android.content.ServiceConnection
                public final void onServiceConnected(ComponentName componentName, IBinder iBinder) {
                    IKeyboardInputMethodInterface proxy;
                    KeyboardPanelApp keyboardPanelApp = KeyboardPanelApp.this;
                    if (iBinder == null) {
                        proxy = null;
                    } else {
                        IInterface iInterfaceQueryLocalInterface = iBinder.queryLocalInterface("com.oculus.panelapp.keyboardv2.IKeyboardInputMethodInterface");
                        if (iInterfaceQueryLocalInterface != null && (iInterfaceQueryLocalInterface instanceof IKeyboardInputMethodInterface)) {
                            proxy = (IKeyboardInputMethodInterface) iInterfaceQueryLocalInterface;
                        } else {
                            proxy = new IKeyboardInputMethodInterface.Stub.Proxy(iBinder);
                        }
                    }
                    keyboardPanelApp.mKeyboardIMECallback = proxy;
                }

                @Override // android.content.ServiceConnection
                public final void onServiceDisconnected(ComponentName componentName) {
                    KeyboardPanelApp.this.mKeyboardIMECallback = null;
                }
            };
            Intent intent = new Intent(getContext(), (Class<?>) KeyboardInputMethodService.KeyboardInputMethodCallbackService.class);
            intent.setAction(IKeyboardInputMethodInterface.class.getName());
            getContext().bindService(intent, serviceConnection, 1);
        }
        this.mRequestingPanel = getEnvironmentArg("RequestingPanel") != null ? getEnvironmentArg("RequestingPanel") : "unknown";
        addPanelFrameCallback(new AndroidPanelApp.PanelFrameCallback() { // from class: com.oculus.panelapp.keyboardv2.KeyboardPanelApp.1
            private final InputFrame mLastInputFrame = new InputFrame();

            /* JADX WARN: Removed duplicated region for block: B:31:0x007f  */
            @Override // com.oculus.vrshell.panels.AndroidPanelApp.PanelFrameCallback
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final void onBeginFrame(com.oculus.vrshell.panels.InputFrame r19) {
                /*
                    r18 = this;
                    r0 = r18
                    r1 = r19
                    long r2 = r1.mFlags
                    com.oculus.panelapp.keyboardv2.KeyboardPanelApp r4 = com.oculus.panelapp.keyboardv2.KeyboardPanelApp.this
                    com.oculus.vrshell.panels.PanelFlags r5 = com.oculus.vrshell.panels.PanelFlags.HAND_ACTIVE
                    long r5 = r5.getFlagValue()
                    long r2 = r2 & r5
                    r5 = 0
                    r7 = 1
                    r8 = 0
                    int r9 = (r2 > r5 ? 1 : (r2 == r5 ? 0 : -1))
                    if (r9 == 0) goto L19
                    r2 = 1
                    goto L1a
                L19:
                    r2 = 0
                L1a:
                    r4.mHandsActive = r2
                    boolean r2 = r19.isCursorInside()
                    if (r2 != 0) goto L44
                    com.oculus.vrshell.panels.InputFrame r2 = r0.mLastInputFrame
                    long r3 = com.oculus.vrshell.panels.PanelButton.ANY_ACTION_FLAGS
                    long r9 = r1.mButtons
                    long r9 = r9 & r3
                    int r11 = (r9 > r5 ? 1 : (r9 == r5 ? 0 : -1))
                    if (r11 == 0) goto L36
                    long r9 = r2.mButtons
                    long r3 = r3 & r9
                    int r2 = (r3 > r5 ? 1 : (r3 == r5 ? 0 : -1))
                    if (r2 != 0) goto L36
                    r2 = 1
                    goto L37
                L36:
                    r2 = 0
                L37:
                    if (r2 == 0) goto L44
                    com.oculus.panelapp.keyboardv2.KeyboardPanelApp r2 = com.oculus.panelapp.keyboardv2.KeyboardPanelApp.this
                    com.oculus.panelapp.keyboardv2.KeyboardConfig r3 = r2.mKeyboardConfig
                    boolean r3 = r3.shouldDismissOnOutsideClick
                    if (r3 == 0) goto L44
                    r2.onBackButton()
                L44:
                    com.oculus.vrshell.panels.InputFrame r9 = r0.mLastInputFrame
                    float r10 = r1.mCursorX
                    float r11 = r1.mCursorY
                    long r12 = r1.mButtons
                    long r14 = r1.mFlags
                    r16 = 0
                    r17 = 0
                    r9.set(r10, r11, r12, r14, r16, r17)
                    java.util.ArrayList<com.oculus.vrshell.panels.InputFrame$DeviceInfo> r2 = r1.mDeviceInfoList
                    if (r2 == 0) goto L7f
                    java.util.ArrayList<com.oculus.vrshell.panels.InputFrame$DeviceInfo> r2 = r1.mDeviceInfoList
                    int r2 = r2.size()
                    if (r2 <= 0) goto L7f
                    com.oculus.panelapp.keyboardv2.KeyboardPanelApp r2 = com.oculus.panelapp.keyboardv2.KeyboardPanelApp.this
                    java.util.ArrayList<com.oculus.vrshell.panels.InputFrame$DeviceInfo> r1 = r1.mDeviceInfoList
                    java.util.Iterator r1 = r1.iterator()
                L69:
                    boolean r2 = r1.hasNext()
                    if (r2 == 0) goto L7b
                    java.lang.Object r2 = r1.next()
                    com.oculus.vrshell.panels.InputFrame$DeviceInfo r2 = (com.oculus.vrshell.panels.InputFrame.DeviceInfo) r2
                    boolean r2 = r2.mDirectState
                    if (r2 == 0) goto L69
                    r1 = 1
                    goto L7c
                L7b:
                    r1 = 0
                L7c:
                    if (r1 == 0) goto L7f
                    goto L80
                L7f:
                    r7 = 0
                L80:
                    com.oculus.panelapp.keyboardv2.KeyboardPanelApp r1 = com.oculus.panelapp.keyboardv2.KeyboardPanelApp.this
                    com.oculus.panelapp.keyboardv2.KeyboardConfig r1 = r1.mKeyboardConfig
                    r1.directState = r7
                    return
                */
                throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.keyboardv2.KeyboardPanelApp.AnonymousClass1.onBeginFrame(com.oculus.vrshell.panels.InputFrame):void");
            }
        });
        this.mMainLayerSpec = new AndroidPanelLayer.Spec("#main", 0, 0, AndroidPanelLayer.ResizeBehavior.WRAP_CONTENT_WIDTH_HEIGHT, AndroidPanelLayer.HitTestingBehavior.HIT_TESTABLE, AndroidPanelLayer.Shape.LandscapeCylinder, getThemeId());
        this.mPopupLayerSpec = new AndroidPanelLayer.Spec("popup", 0, 0, AndroidPanelLayer.ResizeBehavior.WRAP_CONTENT_WIDTH_HEIGHT, AndroidPanelLayer.HitTestingBehavior.HIT_TESTABLE, AndroidPanelLayer.Shape.LandscapeCylinder, getThemeId());
        attachResizeLayoutListener(ensurePanelLayer("#main", this.mMainLayerSpec, new AndroidPanelApp.ViewCreator() { // from class: com.oculus.panelapp.keyboardv2.KeyboardPanelApp.2
            @Override // com.oculus.vrshell.panels.AndroidPanelApp.ViewCreator
            public final View createView(Context context2) {
                return KeyboardPanelApp.access$400(KeyboardPanelApp.this, context2);
            }
        }), AndroidPanelLayer.ResizeBehavior.WRAP_CONTENT_WIDTH_HEIGHT);
    }

    @Override // com.oculus.panelapp.keyboardv2.KeyboardViewModel.IActionConnection
    public final Keyboard.Key getLongPressedKey() {
        return this.mLongPressedKey;
    }

    @Override // com.oculus.panelapp.keyboardv2.KeyboardViewModel.IActionConnection
    public final void setLongPressedKey(Keyboard.Key key) {
        this.mLongPressedKey = key;
    }

    @Override // com.oculus.panelapp.keyboardv2.KeyboardViewModel.IActionConnection
    public final void resetLongPressedKey() {
        this.mLongPressedKey = null;
    }

    @Override // com.oculus.panelapp.keyboardv2.KeyboardViewModel.IActionConnection
    public final void showPopupLayer(final int i) {
        ensurePanelLayer("popup", this.mPopupLayerSpec, new AndroidPanelApp.ViewCreator() { // from class: com.oculus.panelapp.keyboardv2.KeyboardPanelApp.3
            @Override // com.oculus.vrshell.panels.AndroidPanelApp.ViewCreator
            public final View createView(Context context) {
                int i2;
                KeyboardPanelApp keyboardPanelApp = KeyboardPanelApp.this;
                int i3 = i;
                LayoutInflater layoutInflaterFrom = LayoutInflater.from(context);
                if (keyboardPanelApp.isQdsEnabled()) {
                    i2 = R.layout.keyboard_popup_view_v4;
                } else {
                    i2 = R.layout.keyboard_popup_view_v3;
                }
                keyboardPanelApp.mPopupView = (KeyboardPopupView) layoutInflaterFrom.inflate(i2, (ViewGroup) null);
                KeyboardPopupView keyboardPopupView = keyboardPanelApp.mPopupView;
                IAudioService iAudioService = keyboardPanelApp.mAudioService;
                keyboardPopupView.panelApp = keyboardPanelApp;
                keyboardPopupView.mAudioService = iAudioService;
                keyboardPopupView.setKeyboardActionListener(keyboardPopupView);
                keyboardPanelApp.mPopupView.setKeyboard(new Keyboard(context, i3));
                keyboardPanelApp.mPopupView.setShiftState(keyboardPanelApp.mMainView.getMainKeyboard().mShiftState);
                return keyboardPanelApp.mPopupView;
            }
        });
    }

    @Override // com.oculus.panelapp.keyboardv2.KeyboardViewModel.IActionConnection
    public final String getTranscriptionText() {
        return this.mMainView.getTranscriptionPanelView().getTranscriptionText();
    }

    @Override // com.oculus.panelapp.keyboardv2.KeyboardViewModel.IActionConnection
    public final KeyboardTranscription getKeyboardTranscription() {
        return this.mKeyboardTranscription;
    }

    @Override // com.oculus.panelapp.keyboardv2.KeyboardViewModel.IActionConnection
    public final KeyboardTypeahead getKeyboardTypeahead() {
        return this.mKeyboardTypeahead;
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    public final long createNativeInstance() {
        return nativeCreateInstance(0L, 0L);
    }

    private int getThemeId() {
        boolean zIsQdsEnabled = isQdsEnabled();
        if ((getContext().getResources().getConfiguration().uiMode & 48) == 16) {
            if (zIsQdsEnabled) {
                return com.oculus.common.vrshellutil.R.style.Theme_Qds_Light;
            }
            return com.oculus.common.vrshellutil.R.style.Theme_Ocui_Light;
        }
        if (zIsQdsEnabled) {
            return com.oculus.common.vrshellutil.R.style.Theme_Qds_Dark;
        }
        return com.oculus.common.vrshellutil.R.style.Theme_Ocui_Dark;
    }

    @Override // com.oculus.panelapp.keyboardv2.KeyboardViewModel.IActionConnection
    public final void getTypeahead(CompositionBuffer compositionBuffer) {
        KeyboardTypeahead keyboardTypeahead = this.mKeyboardTypeahead;
        if (keyboardTypeahead != null) {
            String string = compositionBuffer.mComposingTextBuffer.toString();
            Log.d("KeyboardTypeahead", "getTypeahead " + string.length());
            keyboardTypeahead.mAssistantTextSDK.predictWords(string, "");
        }
    }

    @Override // com.oculus.panelapp.keyboardv2.KeyboardViewModel.IActionConnection
    public final void getAutocorrect(float f, float f2, CompositionBuffer compositionBuffer) {
        KeyboardTypeahead keyboardTypeahead = this.mKeyboardTypeahead;
        if (keyboardTypeahead != null) {
            String string = compositionBuffer.mComposingTextBuffer.toString();
            boolean z = this.mHandsActive;
            Log.d("KeyboardTypeahead", "getAutocorrect " + string.length());
            keyboardTypeahead.mAssistantTextSDK.predictWords(string, "{X:" + f + ",Y:" + f2 + ",handsActive:" + z + "}");
        }
    }

    public final IKeyboardActionListener getDefaultKeyboardActionListener() {
        return this.mKeyboardViewModel.mDefaultKeyboardActionListener;
    }

    private boolean isCompositionEnabled() {
        return this.mAllowImeComposition && !this.mKeyboardConfig.compositionDisabled;
    }

    private String getEffectiveIme(String str) {
        return ("simple_with_composition".equals(this.mCurrentImeType) || "korean".equals(this.mCurrentImeType)) ? isCompositionEnabled() ? this.mCurrentImeType : "simple" : str;
    }

    private boolean isRemoteInputEnabled() {
        return !this.mKeyboardConfig.remoteKeyboardDisabled && isFeatureEnabled("remote_input");
    }

    @Override // com.oculus.panelapp.keyboardv2.KeyboardViewModel.IActionConnection
    public final boolean isTranscriptionEnabled() {
        return (this.mKeyboardConfig.keyboardTranscriptionDisabled || this.mKeyboardConfig.inputType == InputType.PASSWORD || this.mKeyboardConfig.inputType == InputType.EMAIL_DEFAULT || !isFeatureEnabled("transcription")) ? false : true;
    }

    @Override // com.oculus.panelapp.keyboardv2.KeyboardViewModel.IActionConnection
    public final boolean isTranscriptionPanelVisible() {
        return isTranscriptionEnabled() && this.mMainView.getMainKeyboard() != null && this.mMainView.getTranscriptionPanelView().getVisibility() == 0;
    }

    private boolean isTypeAheadPanelVisible() {
        return isTypeaheadEnabled() && this.mMainView.getMainKeyboard() != null && this.mMainView.getTypeaheadPanelView().getVisibility() == 0;
    }

    @Override // com.oculus.panelapp.keyboardv2.KeyboardViewModel.IActionConnection
    public final boolean isTypeaheadEnabled() {
        return ((this.mKeyboardConfig.inputType == InputType.TEXT_DEFAULT || this.mKeyboardConfig.inputType == InputType.TEXT_BROWSER_ADDRESSBAR) && this.mKeyboardConfig.language == KeyboardLocale.EN_US && !this.mKeyboardConfig.physicalKeyboardMode && VALID_TYPEAHEAD_LAYOUTS.contains(Integer.valueOf(this.mMainView.getMainKeyboard().mXmlLayoutResId))) && isFeatureEnabled("typeahead") && !this.mKeyboardConfig.typeAheadDisabled;
    }

    @Override // com.oculus.panelapp.keyboardv2.KeyboardViewModel.IActionConnection
    public final boolean isAutocorrectEnabled() {
        return isTypeaheadEnabled() && this.mKeyboardConfig.inputType != InputType.TEXT_BROWSER_ADDRESSBAR && DeviceConfigHelper.getBoolean(getContext(), "oculus_shared_systemshell:oculus_vrshell_keyboard_qe_autocorrect") && !DeviceConfigHelper.getBoolean(getContext(), "oculus_systemshell:assistant_catalysts_h2_2021_oculus_holdout") && !this.mKeyboardConfig.autocorrectDisabled && isCompositionEnabled();
    }

    public final boolean isQdsEnabled() {
        return getShellFeatureSets().hasFeature("systemThemeSetting-v2");
    }

    private boolean isReadoutEnabled() {
        return (!isQdsEnabled() || !isFeatureEnabled("readout") || this.mKeyboardConfig.inputType == InputType.PASSWORD || isLanguageSelectorLayoutId(this.mMainView.getMainKeyboard().mXmlLayoutResId) || this.mKeyboardConfig.keyboardReadoutDisabled) ? false : true;
    }

    private boolean isReadoutPanelVisible() {
        return this.mMainView.getReadoutPanelView() != null && this.mMainView.getReadoutPanelView().getVisibility() == 0;
    }

    private void submitInputToIME(String str, String str2) {
        try {
            if (!this.mIsIMEConnected || this.mKeyboardIMECallback == null) {
                return;
            }
            this.mKeyboardIMECallback.submitInput(str, str2);
        } catch (RemoteException e) {
            Log.e(TAG, "Unable to submit input text to IME", e);
        }
    }

    private void closeIMEConnection() {
        if (this.mIsIMEConnected) {
            try {
                if (this.mKeyboardIMECallback != null) {
                    this.mKeyboardIMECallback.closeConnection();
                }
            } catch (RemoteException e) {
                Log.e(TAG, "Unable to close IME connection", e);
            }
        }
    }

    @Deprecated
    public final void stopTranscription() {
        Log.d(TAG, "[deprecated] stopTranscription called with no reason");
        stopTranscription("no_stop_reason");
    }

    @Override // com.oculus.panelapp.keyboardv2.KeyboardViewModel.IActionConnection
    public final void stopTranscription(String str) {
        KeyboardTranscription keyboardTranscription = this.mKeyboardTranscription;
        if (keyboardTranscription != null) {
            keyboardTranscription.stopTranscription(str);
        }
    }

    @Override // com.oculus.panelapp.keyboardv2.KeyboardViewModel.IActionConnection
    public final void submitAndStopTranscription() {
        this.mKeyboardViewModel.mDefaultKeyboardActionListener.sendTranscription();
        this.mAudioService.playTranscriptionSound(this.mKeyboardConfig.directTouchEnabled);
        this.mMainView.getTranscriptionPanelView().mTranscriptionEditText.resetTranscription();
        stopTranscription("user_stopped_dictation");
    }

    @Override // com.oculus.panelapp.keyboardv2.KeyboardViewModel.IActionConnection
    public final void startTranscription() {
        KeyboardTranscription keyboardTranscription = (KeyboardTranscription) Assertions.assertNotNull(this.mKeyboardTranscription);
        InputType inputType = this.mKeyboardConfig.inputType;
        ActionType actionType = this.mKeyboardConfig.actionType;
        keyboardTranscription.startTranscription$1a96c2dd(inputType, this.mRequestingPanel, this.mKeyboardConfig.assistantServerSideProcessingDisabled);
    }

    @Override // com.oculus.panelapp.keyboardv2.KeyboardViewModel.IActionConnection
    public final void showTooltip(Keyboard.Key key, int i) throws Resources.NotFoundException {
        float height = key.y;
        String string = getContext().getResources().getString(i);
        if (isTypeAheadPanelVisible()) {
            height += this.mMainView.getTypeaheadPanelView().getHeight();
        }
        Assertions.assertNotNull(getPanelLayer("#main"));
        this.mTooltipManager.showTooltip(new TooltipDefinition("#main", string, TooltipPosition.Bottom, "Keyboard_input_tooltip"), TooltipUVCoordinates.getTooltipUVCoordinates(key.x, height, key.width, key.height, getPanelLayer("#main").mWidthInPixels, getPanelLayer("#main").mHeightInPixels, TooltipPosition.Bottom));
    }

    private int getKeyboardLayoutResourceIdForName(StringBuilder sb) {
        return getContext().getResources().getIdentifier(sb.toString(), "xml", getContext().getPackageName());
    }

    private int getKeyboardLayoutResourceId() {
        int keyboardLayoutResourceId = getKeyboardLayoutResourceId(this.mKeyboardConfig.inputType);
        return keyboardLayoutResourceId == 0 ? getKeyboardLayoutResourceId(InputType.TEXT_DEFAULT) : keyboardLayoutResourceId;
    }

    private int getKeyboardLayoutResourceId(InputType inputType) {
        StringBuilder sb = new StringBuilder();
        KeyboardLocale keyboardLocale = this.mKeyboardConfig.language;
        InputType inputType2 = (this.mKeyboardConfig.language == KeyboardLocale.EN_US || !(inputType == InputType.PASSWORD || inputType == InputType.EMAIL_DEFAULT || inputType == InputType.TEXT_BROWSER_ADDRESSBAR || inputType == InputType.TEXT_URI)) ? inputType : InputType.TEXT_DEFAULT;
        if (this.mKeyboardConfig.physicalKeyboardMode) {
            inputType2 = InputType.TEXT_PHYSICAL;
            keyboardLocale = KeyboardLocale.EN_US;
        }
        switch (inputType2) {
            case TEXT_SIMPLE:
            case TEXT_DEFAULT:
            case TEXT_PHYSICAL:
                sb.append(keyboardLocale.toString().toLowerCase());
                sb.append("_");
                sb.append(InputType.toString(inputType2).toLowerCase());
                sb.append(isQdsEnabled() ? "_v4" : "_v3");
                return addFeatureSuffix(getKeyboardLayoutResourceIdForName(sb));
            case EMAIL_DEFAULT:
            case NUMBER_DEFAULT:
            case NUMBER_COMPACT:
            case PHONE_DEFAULT:
            case PASSWORD:
            case TEXT_BROWSER_ADDRESSBAR:
            case TEXT_URI:
                sb.append(InputType.toString(inputType2).toLowerCase());
                sb.append(isQdsEnabled() ? "_v4" : "_v3");
                return getKeyboardLayoutResourceIdForName(sb);
            default:
                Log.e(TAG, String.format("Unknown type: %s (effective type %s)", inputType.name(), inputType2.name()));
                return 0;
        }
    }

    @Override // com.oculus.panelapp.keyboardv2.KeyboardViewModel.IActionConnection
    public final void sendTextToIme(String str, String str2, String str3, String str4, boolean z) {
        String effectiveIme = getEffectiveIme(str);
        if ("simple_with_composition".equals(effectiveIme)) {
            str2 = this.mKeyboardViewModel.mDefaultKeyboardActionListener.mCompositionBuffer.mComposingTextBuffer.toString();
        }
        nativeOnAction(getNativePointer(), effectiveIme, str2, str3, str4, z);
    }

    @Override // com.oculus.panelapp.keyboardv2.KeyboardViewModel.IActionConnection
    public final void sendOnAction(String str, String str2, String str3, String str4, boolean z) {
        nativeOnAction(getNativePointer(), str, str2, str3, str4, z);
    }

    private int addFeatureSuffix(int i) {
        if (!isRemoteInputEnabled() || isInOverlay()) {
            return i;
        }
        if (i == R.xml.language_selector_v3) {
            return R.xml.language_selector_remote_keyboard_v3;
        }
        return i == R.xml.language_selector_v4 ? R.xml.language_selector_remote_keyboard_v4 : i;
    }

    @Override // com.oculus.panelapp.keyboardv2.KeyboardViewModel.IActionConnection
    public final void setEnableDictationModeAutoTrigger(DictationModeAutoTriggerState dictationModeAutoTriggerState) {
        this.mEnableDictationModeAutoTrigger = dictationModeAutoTriggerState;
    }

    @Override // com.oculus.panelapp.keyboardv2.KeyboardViewModel.IActionConnection
    public final DictationModeAutoTriggerState getEnableDictationModeAutoTrigger() {
        return this.mEnableDictationModeAutoTrigger;
    }

    @Override // com.oculus.panelapp.keyboardv2.KeyboardViewModel.IActionConnection
    public final void invalidateKey(Keyboard.Key key) {
        this.mMainView.invalidateKey(key);
    }

    private void setUILanguage(String str) {
        this.mUiLanguage = str;
        this.mDefaultLanguage = KeyboardLocale.getKnownLanguages(this.mUiLanguage);
        if (this.mDefaultLanguage == KeyboardLocale.KO_KR && !isCompositionEnabled()) {
            Log.d(TAG, "Disallowing Korean Language as default language - Selecting EN_US");
            this.mDefaultLanguage = KeyboardLocale.EN_US;
        } else if (this.mDefaultLanguage == KeyboardLocale.JA_JP && !isCompositionEnabled()) {
            Log.d(TAG, "Disallowing Japanese Language as default language - Selecting EN_US");
            this.mDefaultLanguage = KeyboardLocale.EN_US;
        } else if (this.mDefaultLanguage == KeyboardLocale.UNKNOWN) {
            Log.d(TAG, String.format("Unknown UI Language %s - Selecting EN_US", this.mUiLanguage));
            this.mDefaultLanguage = KeyboardLocale.EN_US;
        }
    }

    @Override // com.oculus.panelapp.keyboardv2.KeyboardViewModel.IActionConnection
    public final String getUserLocale() {
        SharedPreferences sharedPreferences = getContext().getSharedPreferences("keyboard", 0);
        String string = sharedPreferences.getString("default_locale", null);
        String string2 = sharedPreferences.getString("user_locale", null);
        String upperCase = Locale.getDefault().toString().toUpperCase();
        if (string != null && string2 != null && upperCase.equals(string)) {
            return string2;
        }
        SharedPreferences.Editor editorEdit = sharedPreferences.edit();
        editorEdit.putString("user_locale", upperCase);
        editorEdit.putString("default_locale", upperCase);
        editorEdit.commit();
        return upperCase;
    }

    private static boolean shouldUseDefaultForPassword(InputType inputType, KeyboardLocale keyboardLocale) {
        return inputType == InputType.PASSWORD && KeyboardLocale.isNonRomanCharset(keyboardLocale);
    }

    private static boolean isLanguageSelectorLayoutId(int i) {
        return i == R.xml.language_selector_v3 || i == R.xml.language_selector_remote_keyboard_v3 || i == R.xml.language_selector_v4 || i == R.xml.language_selector_remote_keyboard_v4;
    }

    @Override // com.oculus.panelapp.keyboardv2.KeyboardViewModel.IActionConnection
    public final void startAssistant() {
        if (this.mKeyboardAssistant == null) {
            this.mKeyboardAssistant = new KeyboardAssistant(this, this.mAudioService, this.mTelemetryService);
            this.mKeyboardTranscription = this.mKeyboardAssistant.mKeyboardTranscription;
            this.mKeyboardTypeahead = this.mKeyboardAssistant.mKeyboardTypeahead;
        }
    }

    @Override // com.oculus.panelapp.keyboardv2.KeyboardViewModel.IActionConnection
    public final void showTranscription() {
        Keyboard mainKeyboard = this.mMainView.getMainKeyboard();
        Context context = this.mMainView.getContext();
        for (Keyboard.Key key : mainKeyboard.mKeys) {
            if (key.codes.contains(Integer.valueOf(KeyCode.DISMISS.value))) {
                key.codes.clear();
                key.codes.add(Integer.valueOf(KeyCode.TRANSCRIBE_STOP.value));
                key.icon = context.getDrawable(R.drawable.ic_close_filled_24);
            } else if (key.codes.get(0).intValue() != KeyCode.ACTION_KEY.value) {
                key.disabled = true;
            }
        }
        mainKeyboard.mLayoutInvalid = true;
        TypeaheadPanelView typeaheadPanelView = this.mMainView.getTypeaheadPanelView();
        Iterator<Keyboard.Key> it = typeaheadPanelView.mTypeaheadKeys.iterator();
        while (it.hasNext()) {
            it.next().disabled = true;
        }
        Iterator<Keyboard.Key> it2 = typeaheadPanelView.mEmojiSuggestionKeys.iterator();
        while (it2.hasNext()) {
            it2.next().disabled = true;
        }
        typeaheadPanelView.invalidateKeys();
        typeaheadPanelView.invalidateEmojiKeys();
        this.mMainView.getTranscriptionPanelView().setVisibility(0);
    }

    @Override // com.oculus.panelapp.keyboardv2.KeyboardViewModel.IActionConnection
    public final void resetTranscription() {
        this.mMainView.getTranscriptionPanelView().mTranscriptionEditText.resetTranscription();
    }

    @Override // com.oculus.panelapp.keyboardv2.KeyboardViewModel.IActionConnection
    public final void clearTranscription() {
        this.mMainView.getTranscriptionPanelView().mTranscriptionEditText.clear();
    }

    @Override // com.oculus.panelapp.keyboardv2.KeyboardViewModel.IActionConnection
    public final void setTranscriptionPanelViewVisibility(int i) {
        this.mMainView.getTranscriptionPanelView().setVisibility(8);
    }

    @Override // com.oculus.panelapp.keyboardv2.KeyboardViewModel.IActionConnection
    public final Keyboard getMainKeyboard() {
        return this.mMainView.getMainKeyboard();
    }

    @Override // com.oculus.panelapp.keyboardv2.KeyboardViewModel.IActionConnection
    public final void setMainViewShiftState(ShiftState shiftState) {
        this.mMainView.setShiftState(shiftState);
    }

    @Override // com.oculus.panelapp.keyboardv2.KeyboardViewModel.IActionConnection
    public final void toggleMainViewShiftState() {
        KeyboardView keyboardView = this.mMainView.mMainKeyboardView;
        if (keyboardView.mKeyboard != null) {
            int i = KeyboardView.AnonymousClass2.$SwitchMap$com$oculus$panelapp$keyboardv2$ShiftState[keyboardView.mKeyboard.mShiftState.ordinal()];
            if (i == 1) {
                keyboardView.mShiftTimer = keyboardView.mMonotonicClock.now();
                keyboardView.setShiftState(ShiftState.ON);
                return;
            }
            if (i != 2) {
                if (i != 3) {
                    return;
                }
                keyboardView.setShiftState(ShiftState.OFF);
            } else if (keyboardView.mShiftTimer != 0 && keyboardView.mMonotonicClock.now() - keyboardView.mShiftTimer < 1000) {
                keyboardView.mShiftTimer = 0L;
                keyboardView.setShiftState(ShiftState.CAPS_LOCK);
            } else {
                keyboardView.mShiftTimer = 0L;
                keyboardView.setShiftState(ShiftState.OFF);
            }
        }
    }

    @Override // com.oculus.panelapp.keyboardv2.KeyboardViewModel.IActionConnection
    public final void startTypeahead() {
        if (isTypeaheadEnabled()) {
            if (isQdsEnabled()) {
                this.mMainView.getMainKeyboard().disableKeyBackground(this.mMainView.getContext(), 0, 0);
                this.mMainView.getMainKeyboard().disableKeyBackground(this.mMainView.getContext(), 0, this.mMainView.getMainKeyboard().mRows.get(0).mKeys.size() - 1);
            }
            this.mMainView.getTypeaheadPanelView().setVisibility(0);
            startAssistant();
            ((KeyboardTypeahead) Assertions.assertNotNull(this.mKeyboardTypeahead)).startTypeahead(this.mRequestingPanel);
            getTypeahead(this.mKeyboardViewModel.mDefaultKeyboardActionListener.mCompositionBuffer);
        }
    }

    private void startReadout() {
        if (!isReadoutEnabled()) {
            if (isReadoutPanelVisible()) {
                ((ReadoutPanelView) Assertions.assertNotNull(this.mMainView.getReadoutPanelView())).setVisibility(8);
            }
        } else {
            ((ReadoutPanelView) Assertions.assertNotNull(this.mMainView.getReadoutPanelView())).setVisibility(0);
            if (isTypeaheadEnabled()) {
                return;
            }
            this.mMainView.getMainKeyboard().disableKeyBackground(this.mMainView.getContext(), 0, 0);
            this.mMainView.getMainKeyboard().disableKeyBackground(this.mMainView.getContext(), 0, this.mMainView.getMainKeyboard().mRows.get(0).mKeys.size() - 1);
        }
    }

    @Override // com.oculus.panelapp.keyboardv2.KeyboardViewModel.IActionConnection
    public final void stopTypeahead() {
        if (isTypeaheadEnabled()) {
            this.mMainView.getTypeaheadPanelView().setVisibility(8);
            KeyboardTypeahead keyboardTypeahead = this.mKeyboardTypeahead;
            if (keyboardTypeahead != null) {
                String string = this.mKeyboardViewModel.mDefaultKeyboardActionListener.mCompositionBuffer.mComposingTextBuffer.toString();
                Log.d("KeyboardTypeahead", "stopTypeAhead");
                keyboardTypeahead.mAssistantTextSDK.stopTypeAhead(string);
            }
        }
    }

    @Override // com.oculus.panelapp.keyboardv2.KeyboardViewModel.IActionConnection
    public final void hidePopupLayer() {
        if (this.mPopupView != null) {
            this.mPopupView = null;
            destroyLayer("popup");
            ((Keyboard.Key) Assertions.assertNotNull(this.mLongPressedKey)).onReleased();
            this.mMainView.invalidateKey(this.mLongPressedKey);
        }
    }

    @Override // com.oculus.panelapp.keyboardv2.KeyboardViewModel.IActionConnection
    public final void hideTooltip() {
        this.mTooltipManager.hideTooltip();
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    public final void nextFrameAction(String str, String str2) {
        float f;
        float f2;
        float f3;
        float f4;
        float f5;
        float f6;
        int paddingLeft;
        boolean zContains;
        float f7;
        float f8;
        super.nextFrameAction(str, str2);
        if (((str.hashCode() == -1664478226 && str.equals("layerShow")) ? (char) 0 : (char) 65535) == 0 && str2.equalsIgnoreCase("popup")) {
            Assertions.assertNotNull(this.mPopupView);
            int rowCount = this.mPopupView.getRowCount();
            int columnCount = this.mPopupView.getColumnCount();
            float width = this.mMainView.getWidth();
            float height = this.mMainView.getHeight();
            float f9 = this.mMainView.getMainKeyboard().mTotalHeight;
            Assertions.assertNotNull(this.mLongPressedKey);
            float paddingTop = 0.0f;
            if (rowCount == 1) {
                f = this.mLongPressedKey.height;
                f2 = f / 2.0f;
            } else {
                if (rowCount == 2) {
                    if (this.mLongPressedKey.y < f9 / 2.0f) {
                        f7 = this.mLongPressedKey.height;
                        f8 = this.mLongPressedKey.gap;
                    } else {
                        f = this.mLongPressedKey.gap * (-1.0f);
                        f2 = f / 2.0f;
                    }
                } else if (rowCount == 3) {
                    ArrayList<Keyboard.Row> arrayList = this.mMainView.getMainKeyboard().mRows;
                    if (this.mKeyboardConfig.inputType == InputType.EMAIL_DEFAULT) {
                        zContains = arrayList.get(1).mKeys.contains(this.mLongPressedKey);
                    } else {
                        zContains = arrayList.get(0).mKeys.contains(this.mLongPressedKey);
                    }
                    if (zContains) {
                        f7 = this.mLongPressedKey.height + this.mLongPressedKey.gap;
                        f8 = this.mLongPressedKey.height;
                    }
                    f = this.mLongPressedKey.height;
                    f2 = f / 2.0f;
                } else {
                    f2 = 0.0f;
                }
                f2 = f7 + (f8 / 2.0f);
            }
            if (columnCount == 2) {
                if (this.mLongPressedKey.x < width / 2.0f) {
                    f4 = this.mLongPressedKey.width;
                    f5 = this.mLongPressedKey.gap;
                    f3 = f4 + (f5 / 2.0f);
                } else {
                    f6 = this.mLongPressedKey.gap * (-1.0f);
                    f3 = f6 / 2.0f;
                }
            } else if (columnCount != 3) {
                f3 = 0.0f;
            } else if (this.mLongPressedKey.x == 0.0f || this.mLongPressedKey.x == 1.0f) {
                f4 = this.mLongPressedKey.width + this.mLongPressedKey.gap;
                f5 = this.mLongPressedKey.width;
                f3 = f4 + (f5 / 2.0f);
            } else {
                f6 = this.mLongPressedKey.width;
                f3 = f6 / 2.0f;
            }
            if (isTypeAheadPanelVisible()) {
                ViewGroup.MarginLayoutParams marginLayoutParams = (ViewGroup.MarginLayoutParams) this.mMainView.getTypeaheadPanelView().getLayoutParams();
                paddingTop = this.mMainView.getTypeaheadPanelView().getHeight() + 0.0f + marginLayoutParams.topMargin + marginLayoutParams.bottomMargin;
            }
            if (this.mMainView.getMainKeyboardView() != null) {
                paddingTop += r3.getPaddingTop();
                paddingLeft = ((View) Assertions.assertNotNull((View) this.mMainView.getMainKeyboardView().getParent().getParent())).getPaddingLeft() + 0;
            } else {
                paddingLeft = 0;
            }
            getCommandChannel().sendCommand(String.format(Locale.ROOT, "osk showPopup %f %f", Float.valueOf(((paddingLeft + this.mLongPressedKey.x) + f3) / width), Float.valueOf(((paddingTop + this.mLongPressedKey.y) + f2) / height)));
        }
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    public final boolean onBackButton() {
        if (isLanguageSelectorLayoutId(this.mMainView.getMainKeyboard().mXmlLayoutResId)) {
            returnToCurrentLanguage();
        } else {
            nativeOnAction(getNativePointer(), "simple", KeyCode.DISMISS.name(), KeyCode.DISMISS.name(), KeyAction.COMMAND.name(), false);
        }
        this.mAudioService.playCloseSound(this.mKeyboardConfig.directTouchEnabled);
        return true;
    }

    @Override // com.oculus.panelapp.keyboardv2.KeyboardViewModel.IActionConnection
    public final void switchKeyboardLayout(String str, Keyboard.Key key) {
        stopTypeahead();
        this.mAudioService.playLayoutSound(this.mKeyboardConfig.directTouchEnabled);
        String string = this.mKeyboardConfig.language.toString();
        DictationModeAutoTriggerState dictationModeAutoTriggerState = this.mEnableDictationModeAutoTrigger;
        int i = 0;
        if (key.keyboardLocale == KeyboardLocale.UNKNOWN) {
            i = key.keyboardId;
        } else {
            CompositionBuffer compositionBuffer = this.mKeyboardViewModel.mDefaultKeyboardActionListener.mCompositionBuffer;
            if (compositionBuffer != null && compositionBuffer.mComposingTextBuffer.length() > 0) {
                if ("simple_with_composition".equals(getEffectiveIme(str))) {
                    nativeOnAction(getNativePointer(), "simple", this.mKeyboardViewModel.mDefaultKeyboardActionListener.mCompositionBuffer.mComposingTextBuffer.toString(), KeyCode.NONE.name(), KeyAction.TEXT.name(), false);
                }
                compositionBuffer.clear();
            }
            setUILanguage(key.keyboardLocale.toString());
            String string2 = key.keyboardLocale.toString();
            SharedPreferences.Editor editorEdit = getContext().getSharedPreferences("keyboard", 0).edit();
            editorEdit.putString("user_locale", string2);
            editorEdit.commit();
            string = key.keyboardLocale.toString();
            dictationModeAutoTriggerState = DictationModeAutoTriggerState.OFF;
        }
        KeyboardConfig.Builder builder = new KeyboardConfig.Builder(this.mKeyboardConfig);
        builder.language = string;
        builder.keyboardId = i;
        builder.initialDictationModeAutoTriggerState = dictationModeAutoTriggerState.getStateName();
        setEnvironment(builder.build(), true);
    }

    @Override // com.oculus.panelapp.keyboardv2.KeyboardViewModel.IActionConnection
    public final void returnToCurrentLanguage() {
        KeyboardConfig.Builder builder = new KeyboardConfig.Builder(this.mKeyboardConfig);
        builder.physicalKeyboardMode = false;
        setEnvironment(builder.build(), true);
    }

    private void onPhysicalKeyboardInput() {
        if (this.mKeyboardConfig.physicalKeyboardMode) {
            return;
        }
        KeyboardConfig.Builder builder = new KeyboardConfig.Builder(this.mKeyboardConfig);
        builder.physicalKeyboardMode = true;
        setEnvironment(builder.build(), true);
    }

    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    public final boolean handleGenericMessage(String str) {
        boolean z = false;
        try {
            Scanner scanner = new Scanner(str);
            try {
                if (scanner.next().equals("keyboard")) {
                    String next = scanner.next();
                    char c = 65535;
                    switch (next.hashCode()) {
                        case -1354792126:
                            if (next.equals("config")) {
                                c = 0;
                                break;
                            }
                            break;
                        case -815004468:
                            if (next.equals("keycode")) {
                                c = 2;
                                break;
                            }
                            break;
                        case 108404047:
                            if (next.equals("reset")) {
                                c = 1;
                                break;
                            }
                            break;
                        case 950394699:
                            if (next.equals("command")) {
                                c = 3;
                                break;
                            }
                            break;
                    }
                    if (c == 0) {
                        HashMap map = new HashMap();
                        while (scanner.hasNext()) {
                            map.put(scanner.next(), scanner.next());
                        }
                        String str2 = (String) map.get("Cookie");
                        if (str2 == null || str2.trim().isEmpty()) {
                            Log.e(TAG, "Cookie is required to configure the keyboard.");
                            str2 = "";
                        }
                        nativeSetEnvironment(getNativePointer(), this.mAllowImeComposition, str2);
                        KeyboardConfig.Builder builder = new KeyboardConfig.Builder(map);
                        builder.shouldDefaultPasswordLanguage = true;
                        setEnvironment(builder.build(), false);
                    } else if (c == 1) {
                        nativeResetIme(getNativePointer());
                        if (this.mMainView.getMainKeyboard().getListener().equalsIgnoreCase("KeyboardActionListenerJP")) {
                            ((KeyboardActionListenerJP) this.mMainView.getMainKeyboardView().getKeyboardActionListener()).resetIMEState();
                        }
                        if (this.mMainView.getMainKeyboard().getListener().equalsIgnoreCase("KeyboardPanelApp") && isCompositionEnabled()) {
                            this.mKeyboardViewModel.mDefaultKeyboardActionListener.mCompositionBuffer.clear();
                            setSuggestions$471c5aa7("", new String[0], false, new boolean[0], new String[0], false);
                        }
                    } else if (c == 2) {
                        onPhysicalKeyboardInput();
                    } else if (c == 3 && scanner.next().equals("next")) {
                        submitInputToIME(KeyAction.COMMAND.name(), KeyCode.NEXT.name());
                    }
                    z = true;
                }
                scanner.close();
            } catch (Throwable th) {
                try {
                    scanner.close();
                } catch (Throwable unused) {
                }
                throw th;
            }
        } catch (InputMismatchException e) {
            Log.e(TAG, "Received Invalid response: " + e.getMessage());
        } catch (NoSuchElementException unused2) {
            Log.e(TAG, "Invalid message " + str);
        }
        return z ? z : super.handleGenericMessage(str);
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    public final void destroy() {
        stopTypeahead();
        KeyboardTypeahead keyboardTypeahead = this.mKeyboardTypeahead;
        if (keyboardTypeahead != null) {
            keyboardTypeahead.mAssistantTextSDK.shutdown();
        }
        KeyboardTranscription keyboardTranscription = this.mKeyboardTranscription;
        if (keyboardTranscription != null) {
            keyboardTranscription.destroy();
            this.mKeyboardTranscription = null;
            if (this.mDidAutoTranscription) {
                submitInputToIME(KeyAction.COMMAND.name(), KeyCode.ACTION_KEY.name());
            }
        }
        closeIMEConnection();
        super.destroy();
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    public final String automationQueryLayer(String str) throws JSONException {
        JSONObject jSONObject = new JSONObject();
        AndroidPanelLayer panelLayer = getPanelLayer(str);
        if (panelLayer != null) {
            jSONObject.put("result", "success");
            JSONObject jSONObject2 = new JSONObject();
            jSONObject2.put("layerId", str);
            jSONObject2.put("visible", panelLayer.isVisible());
            jSONObject2.put(VideoPlayerAnalytics.PLAYLIST_PROFILE_ITEM_WIDTH, panelLayer.mWidthInPixels);
            jSONObject2.put(VideoPlayerAnalytics.PLAYLIST_PROFILE_ITEM_HEIGHT, panelLayer.mHeightInPixels);
            jSONObject.put("layer", jSONObject2);
            jSONObject2.put("view", convertKeyboardViewToObject(true));
        } else {
            jSONObject.put("result", "not-found");
        }
        return jSONObject.toString();
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    public final String automationQueryView(String str, String str2, String str3, boolean z) throws JSONException {
        Keyboard.Key keyFindKeyByAutomationId;
        JSONObject jSONObject = new JSONObject();
        jSONObject.put("layerId", str);
        KeyboardView keyboardView = (KeyboardView) this.mMainView.findViewById(R.id.keyboard_input_view);
        if (str3.equals("id")) {
            keyFindKeyByAutomationId = findKeyByName(str2);
        } else {
            keyFindKeyByAutomationId = str3.equals("automationId") ? findKeyByAutomationId(str2) : null;
        }
        if (str.equals("#main") && keyboardView != null && keyboardView.getVisibility() == 0) {
            if (str2.equals(getContext().getResources().getResourceEntryName(R.id.keyboard_input_view))) {
                jSONObject.put("view", convertKeyboardViewToObject(z));
                jSONObject.put("result", "success");
            } else if (keyFindKeyByAutomationId != null) {
                jSONObject.put("view", convertKeyToObject(keyFindKeyByAutomationId, keyboardView.getVisibility()));
                jSONObject.put("result", "success");
            } else {
                jSONObject.put("result", "not-found");
            }
        } else {
            jSONObject.put("result", "not-found");
        }
        Log.d(TAG, jSONObject.toString(2));
        return jSONObject.toString();
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    public final String automationActivateView(String str, String str2, String str3) throws JSONException {
        Keyboard.Key keyFindKeyByAutomationId;
        JSONObject jSONObject = new JSONObject();
        getContext().getResources();
        KeyboardView keyboardView = (KeyboardView) this.mMainView.findViewById(R.id.keyboard_input_view);
        if (str3.equals("id")) {
            keyFindKeyByAutomationId = findKeyByName(str2);
        } else {
            keyFindKeyByAutomationId = str3.equals("automationId") ? findKeyByAutomationId(str2) : null;
        }
        if (str.equals("#main") && keyboardView != null) {
            if (str2.equals(getContext().getResources().getResourceEntryName(R.id.keyboard_input_view))) {
                performAutomationClick(keyboardView);
                jSONObject.put("view", convertKeyboardViewToObject(false));
            } else if (keyFindKeyByAutomationId != null) {
                performAutomationClick(keyboardView, keyFindKeyByAutomationId.x + keyboardView.getPaddingLeft() + (keyFindKeyByAutomationId.width / 2.0f), keyFindKeyByAutomationId.y + keyboardView.getPaddingTop() + (keyFindKeyByAutomationId.height / 2.0f));
                jSONObject.put("view", convertKeyToObject(keyFindKeyByAutomationId, keyboardView.getVisibility()));
                jSONObject.put("result", "success");
            } else {
                jSONObject.put("result", "not-found");
            }
        } else {
            jSONObject.put("result", "not-found");
        }
        Log.d(TAG, jSONObject.toString(2));
        return jSONObject.toString();
    }

    private JSONObject convertKeyboardViewToObject(boolean z) throws JSONException {
        JSONObject jSONObject = new JSONObject();
        KeyboardView keyboardView = (KeyboardView) this.mMainView.findViewById(R.id.keyboard_input_view);
        if (keyboardView == null) {
            return null;
        }
        jSONObject.put("id", R.id.keyboard_input_view);
        jSONObject.put("name", getContext().getResources().getResourceEntryName(R.id.keyboard_input_view));
        jSONObject.put("type", keyboardView.getClass().getCanonicalName());
        jSONObject.put("visibility", keyboardView.getVisibility());
        if (z) {
            JSONArray jSONArray = new JSONArray();
            List<Keyboard.Key> keys = this.mMainView.getMainKeyboard().getKeys();
            jSONObject.put("childCount", keys.size());
            Iterator<Keyboard.Key> it = keys.iterator();
            while (it.hasNext()) {
                jSONArray.put(convertKeyToObject(it.next(), keyboardView.getVisibility()));
            }
            jSONObject.put("children", jSONArray);
        }
        return jSONObject;
    }

    private JSONObject convertKeyToObject(Keyboard.Key key, int i) throws JSONException, Resources.NotFoundException {
        JSONObject jSONObject = new JSONObject();
        String strKeyNameFromKey = keyNameFromKey(key);
        if (strKeyNameFromKey != null) {
            jSONObject.put("name", strKeyNameFromKey);
        }
        if (key.automationId <= 0) {
            key.automationId = getUniqueAutomationId();
        }
        jSONObject.put("automation_id", key.automationId);
        jSONObject.put("type", key.getClass().getCanonicalName());
        jSONObject.put("visibility", i);
        jSONObject.put("text", key.label);
        jSONObject.put("keyCode", key.codes.get(0));
        return jSONObject;
    }

    private Keyboard.Key findKeyByName(String str) {
        if (str == null) {
            return null;
        }
        for (Keyboard.Key key : this.mMainView.getMainKeyboard().getKeys()) {
            if (str.equals(keyNameFromKey(key))) {
                return key;
            }
        }
        return null;
    }

    private Keyboard.Key findKeyByAutomationId(String str) throws NumberFormatException {
        if (str == null) {
            return null;
        }
        try {
            List<Keyboard.Key> keys = this.mMainView.getMainKeyboard().getKeys();
            int i = Integer.parseInt(str);
            for (Keyboard.Key key : keys) {
                if (i == key.automationId) {
                    return key;
                }
            }
            return null;
        } catch (NumberFormatException unused) {
            Log.w(TAG, String.format("findKeyByAutomationId %s is not a number. Did you mean to use idType \"id\"?", str));
            return null;
        }
    }

    private String keyNameFromKey(Keyboard.Key key) throws Resources.NotFoundException {
        if (key.text != null) {
            if (key.text.equals(" ")) {
                return "space";
            }
            if (key.text.toString().matches("\\d+")) {
                return "num" + ((Object) key.text);
            }
            return key.text.toString();
        }
        KeyCode keyCode = KeyCode.get(key.codes.get(0).intValue());
        if (keyCode == KeyCode.NONE) {
            return null;
        }
        String string = keyCode.toString();
        if (AnonymousClass5.$SwitchMap$com$oculus$panelapp$keyboardv2$KeyCode[keyCode.ordinal()] != 1) {
            return string;
        }
        if (key.keyboardLocale != KeyboardLocale.UNKNOWN) {
            return string + String.format("_%s", key.keyboardLocale);
        }
        return string + String.format("_%s", getContext().getResources().getResourceEntryName(key.keyboardId));
    }

    /* renamed from: com.oculus.panelapp.keyboardv2.KeyboardPanelApp$5, reason: invalid class name */
    static /* synthetic */ class AnonymousClass5 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$panelapp$keyboardv2$KeyCode = new int[KeyCode.values().length];

        static {
            try {
                $SwitchMap$com$oculus$panelapp$keyboardv2$KeyCode[KeyCode.LAYOUT.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$keyboardv2$KeyCode[KeyCode.RETURN_TO_CURRENT_LANGUAGE.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            $SwitchMap$com$oculus$panelapp$keyboardv2$InputType = new int[InputType.values().length];
            try {
                $SwitchMap$com$oculus$panelapp$keyboardv2$InputType[InputType.TEXT_SIMPLE.ordinal()] = 1;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$keyboardv2$InputType[InputType.TEXT_DEFAULT.ordinal()] = 2;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$keyboardv2$InputType[InputType.TEXT_PHYSICAL.ordinal()] = 3;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$keyboardv2$InputType[InputType.EMAIL_DEFAULT.ordinal()] = 4;
            } catch (NoSuchFieldError unused6) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$keyboardv2$InputType[InputType.NUMBER_DEFAULT.ordinal()] = 5;
            } catch (NoSuchFieldError unused7) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$keyboardv2$InputType[InputType.NUMBER_COMPACT.ordinal()] = 6;
            } catch (NoSuchFieldError unused8) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$keyboardv2$InputType[InputType.PHONE_DEFAULT.ordinal()] = 7;
            } catch (NoSuchFieldError unused9) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$keyboardv2$InputType[InputType.PASSWORD.ordinal()] = 8;
            } catch (NoSuchFieldError unused10) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$keyboardv2$InputType[InputType.TEXT_BROWSER_ADDRESSBAR.ordinal()] = 9;
            } catch (NoSuchFieldError unused11) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$keyboardv2$InputType[InputType.TEXT_URI.ordinal()] = 10;
            } catch (NoSuchFieldError unused12) {
            }
        }
    }

    public final void updateTranscription(String str, boolean z) {
        if (!z) {
            str = str + " ";
        }
        TranscriptionPanelView transcriptionPanelView = this.mMainView.getTranscriptionPanelView();
        KeyCode keyCode = KeyCode.NONE;
        transcriptionPanelView.mTranscriptionEditText.updateTranscriptionText$791dc93c(str, KeyAction.TEXT, false, z);
    }

    public final void onTranscriptionStopped(boolean z) {
        KeyboardTranscription keyboardTranscription;
        if (this.mMainView.getTranscriptionPanelView().getTranscriptionText().isEmpty()) {
            this.mMainView.getTranscriptionPanelView().setVisibility(8);
            TypeaheadPanelView typeaheadPanelView = this.mMainView.getTypeaheadPanelView();
            Iterator<Keyboard.Key> it = typeaheadPanelView.mTypeaheadKeys.iterator();
            while (it.hasNext()) {
                it.next().disabled = false;
            }
            Iterator<Keyboard.Key> it2 = typeaheadPanelView.mEmojiSuggestionKeys.iterator();
            while (it2.hasNext()) {
                it2.next().disabled = false;
            }
            typeaheadPanelView.invalidateKeys();
            typeaheadPanelView.invalidateEmojiKeys();
            Keyboard mainKeyboard = this.mMainView.getMainKeyboard();
            Context context = this.mMainView.getContext();
            for (Keyboard.Key key : mainKeyboard.mKeys) {
                if (key.codes.contains(Integer.valueOf(KeyCode.TRANSCRIBE_STOP.value))) {
                    key.codes.clear();
                    key.codes.add(Integer.valueOf(KeyCode.DISMISS.value));
                    key.icon = context.getDrawable(R.drawable.ic_keyboard_off_outline_24);
                } else if (!key.codes.contains(Integer.valueOf(KeyCode.SETTINGS.value)) || !mainKeyboard.mIsSettingsButtonDisabled) {
                    key.disabled = false;
                }
            }
            mainKeyboard.mLayoutInvalid = true;
        }
        updateTranscriptionVolumeLevel(0.0f);
        if (this.mMainView.getMainKeyboard().mTranscribeKey != null) {
            Assertions.assertNotNull(this.mMainView.getMainKeyboard().mTranscribeKey.icon);
            this.mMainView.getMainKeyboard().mTranscribeKey.icon.setState(new int[0]);
            KeyboardPanelView keyboardPanelView = this.mMainView;
            keyboardPanelView.invalidateKey(keyboardPanelView.getMainKeyboard().mTranscribeKey);
        }
        if (isFeatureEnabled("transcription_feedback") && z && (keyboardTranscription = this.mKeyboardTranscription) != null) {
            TranscriptionFeedbackView transcriptionFeedbackView = this.mMainView.mTranscriptionFeedbackView;
            Preconditions.checkNotNull(keyboardTranscription);
            transcriptionFeedbackView.mTranscription = keyboardTranscription;
            transcriptionFeedbackView.mRequestMessage.setVisibility(0);
            transcriptionFeedbackView.mConfirmationMessage.setVisibility(8);
            transcriptionFeedbackView.mNegativeFeedbackResult.setVisibility(0);
            transcriptionFeedbackView.mPositiveFeedbackResult.setVisibility(0);
            transcriptionFeedbackView.setVisibility(0);
            transcriptionFeedbackView.scheduleHide();
        }
        Keyboard.Key key2 = this.mMainView.getMainKeyboard().mActionKey;
        if (this.mEnableDictationModeAutoTrigger == DictationModeAutoTriggerState.ON_WITH_AUTO_SUBMIT && z && key2 != null) {
            getDefaultKeyboardActionListener().onRelease("simple", false, key2);
        }
        this.mEnableDictationModeAutoTrigger = DictationModeAutoTriggerState.OFF;
    }

    public final void updateTranscriptionVolumeLevel(float f) {
        this.mMainView.getTranscriptionPanelView().updateTranscriptionVolumeLevel(f);
    }

    @Override // com.oculus.panelapp.keyboardv2.KeyboardViewModel.IActionConnection
    public final void setSuggestions$471c5aa7(String str, String[] strArr, boolean z, boolean[] zArr, String[] strArr2, boolean z2) {
        boolean z3 = strArr2 != null && strArr2.length > 0;
        TypeaheadPanelView typeaheadPanelView = this.mMainView.getTypeaheadPanelView();
        typeaheadPanelView.setEmojiSuggestions(this.mMainView.getContext(), strArr2, isQdsEnabled(), isReadoutEnabled(), z2);
        if (isAutocorrectEnabled()) {
            String string = this.mKeyboardViewModel.mDefaultKeyboardActionListener.mCompositionBuffer.mComposingTextBuffer.toString();
            int iLastIndexOf = string.lastIndexOf(32);
            if (iLastIndexOf != -1) {
                string = string.substring(iLastIndexOf).trim();
            }
            String str2 = string;
            boolean z4 = !str2.isEmpty() && z;
            typeaheadPanelView.setSuggestions(str2, str, strArr, z4, zArr, isQdsEnabled(), z3, isReadoutEnabled(), true);
            this.mKeyboardViewModel.setSuggestedWord((!z4 || str == null) ? "" : str);
            this.mKeyboardViewModel.setSuggestedWordFromAutocorrection(zArr != null && zArr.length > 0 && zArr[0]);
            return;
        }
        typeaheadPanelView.setSuggestions("", str, strArr, false, zArr, isQdsEnabled(), z3, isReadoutEnabled(), false);
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    public final void onBackground() {
        super.onBackground();
        stopTypeahead();
        KeyboardTranscription keyboardTranscription = this.mKeyboardTranscription;
        if (keyboardTranscription != null) {
            keyboardTranscription.stopTranscription("autostopped");
        }
    }

    @Override // com.oculus.panelapp.keyboardv2.KeyboardViewModel.IActionConnection
    public final KeyboardConfig getKeyboardConfig() {
        return this.mKeyboardConfig;
    }

    @Override // com.oculus.panelapp.keyboardv2.KeyboardViewModel.IActionConnection
    public final boolean isIMEConnected() {
        return this.mIsIMEConnected;
    }

    private boolean isFeatureEnabled(String str) {
        return "true".equals(getEnvironmentArg("_oc_ff:" + str));
    }

    private boolean isInOverlay() {
        return "minimal_overlay".equals(getEnvironmentArg("_oc_shell_host"));
    }

    private void setEnvironment(KeyboardConfig keyboardConfig, boolean z) {
        int keyboardLayoutResourceId;
        DictationModeAutoTriggerState stateFromString = DictationModeAutoTriggerState.getStateFromString(keyboardConfig.initialDictationModeAutoTriggerState);
        KeyboardLocale keyboardLocale = keyboardConfig.language;
        if (keyboardLocale == KeyboardLocale.UNKNOWN) {
            keyboardLocale = this.mDefaultLanguage;
        }
        if (z || keyboardLocale != this.mKeyboardConfig.language || stateFromString != this.mEnableDictationModeAutoTrigger || !this.mKeyboardConfig.equals(keyboardConfig)) {
            if (keyboardConfig.inputType == InputType.PASSWORD) {
                getCommandChannel().sendCommand("inhibitScreenCapture");
            } else {
                getCommandChannel().sendCommand("allowScreenCapture");
            }
            if (stateFromString != DictationModeAutoTriggerState.OFF) {
                keyboardLocale = KeyboardLocale.EN_US;
                this.mDidAutoTranscription = true;
            }
            KeyboardTranscription keyboardTranscription = this.mKeyboardTranscription;
            if (keyboardTranscription != null && keyboardTranscription.isActive()) {
                if (!this.mMainView.getTranscriptionPanelView().getTranscriptionText().isEmpty()) {
                    submitAndStopTranscription();
                } else {
                    stopTranscription();
                }
            }
            if (keyboardConfig.shouldDefaultPasswordLanguage && shouldUseDefaultForPassword(keyboardConfig.inputType, keyboardLocale)) {
                keyboardLocale = KeyboardLocale.EN_US;
            }
            if (keyboardLocale != this.mKeyboardConfig.language) {
                this.mTelemetryService.reportKeyboardLanguage(this.mUiLanguage, this.mDefaultLanguage.toString(), keyboardLocale.toString());
            }
            this.mEnableDictationModeAutoTrigger = stateFromString;
            int i = keyboardConfig.keyboardId;
            KeyboardConfig.Builder builder = new KeyboardConfig.Builder(keyboardConfig);
            builder.language = keyboardLocale.toString();
            this.mKeyboardConfig = builder.build();
            int keyboardLayoutResourceId2 = getKeyboardLayoutResourceId();
            if (i != 0) {
                keyboardLayoutResourceId = isLanguageSelectorLayoutId(i) ? getKeyboardLayoutResourceId() : -1;
                keyboardLayoutResourceId2 = addFeatureSuffix(i);
            } else {
                keyboardLayoutResourceId = -1;
            }
            Keyboard keyboard = new Keyboard(((AndroidPanelLayer) Assertions.assertNotNull(getPanelLayer("#main"))).getPresentationContext(), keyboardLayoutResourceId2, this.mKeyboardConfig.actionType, isRemoteInputEnabled(), isTranscriptionEnabled(), this.mKeyboardConfig.settingsButtonDisabled);
            if (keyboardLayoutResourceId != -1) {
                keyboard.mKeyToHighlight = keyboardLayoutResourceId;
            }
            if (!isCompositionEnabled()) {
                keyboard.disableKeysByTag("composing_language");
            }
            this.mMainView.setKeyboard(keyboard, this, InputType.isNumeric(this.mKeyboardConfig.inputType));
            if (i == 0) {
                this.mCurrentImeType = this.mMainView.getMainKeyboard().getIme();
            }
            startTypeahead();
            startReadout();
            this.mTelemetryService.reportKeyboardLayout(getContext().getResources().getResourceEntryName(keyboardLayoutResourceId2));
            Keyboard.Key key = this.mMainView.getMainKeyboard().mTranscribeKey;
            if (this.mEnableDictationModeAutoTrigger != DictationModeAutoTriggerState.OFF && key != null) {
                getDefaultKeyboardActionListener().onRelease("simple", false, key);
            }
        }
        hidePopupLayer();
    }

    static /* synthetic */ View access$400(KeyboardPanelApp keyboardPanelApp, Context context) {
        int i;
        if (keyboardPanelApp.mMainView != null) {
            throw new UnsupportedOperationException("Trying to recreate main layer!");
        }
        LayoutInflater layoutInflaterFrom = LayoutInflater.from(context);
        if (keyboardPanelApp.isQdsEnabled()) {
            i = R.layout.keyboard_panel_view_v4;
        } else {
            i = R.layout.keyboard_panel_view_v3;
        }
        keyboardPanelApp.mMainView = (KeyboardPanelView) layoutInflaterFrom.inflate(i, (ViewGroup) null);
        KeyboardPanelView keyboardPanelView = keyboardPanelApp.mMainView;
        IAudioService iAudioService = keyboardPanelApp.mAudioService;
        ITelemetryService iTelemetryService = keyboardPanelApp.mTelemetryService;
        IKeyboardActionListener defaultKeyboardActionListener = keyboardPanelApp.getDefaultKeyboardActionListener();
        boolean zIsInOverlay = keyboardPanelApp.isInOverlay();
        boolean z = keyboardPanelApp.mKeyboardConfig.settingsButtonDisabled;
        boolean z2 = keyboardPanelApp.mKeyboardConfig.shouldDismissOnOutsideClick;
        boolean zIsQdsEnabled = keyboardPanelApp.isQdsEnabled();
        keyboardPanelView.mAudioService = iAudioService;
        keyboardPanelView.mTelemetryService = iTelemetryService;
        keyboardPanelView.mMainKeyboardView = (KeyboardView) Assertions.assertNotNull((KeyboardView) keyboardPanelView.findViewById(R.id.keyboard_input_view));
        keyboardPanelView.mMainKeyboardView.setKeyboardActionListener(defaultKeyboardActionListener);
        keyboardPanelView.mTranscriptionPanelView = (TranscriptionPanelView) Assertions.assertNotNull((TranscriptionPanelView) keyboardPanelView.findViewById(R.id.keyboard_transcription_panel_view));
        TranscriptionPanelView transcriptionPanelView = keyboardPanelView.mTranscriptionPanelView;
        transcriptionPanelView.mTranscriptionEditText = (TranscriptionEditText) Assertions.assertNotNull((TranscriptionEditText) transcriptionPanelView.findViewById(R.id.keyboard_transcription_edittext));
        transcriptionPanelView.mTranscriptionVolumeIndicator = (TranscriptionVolumeIndicator) Assertions.assertNotNull((TranscriptionVolumeIndicator) transcriptionPanelView.findViewById(R.id.keyboard_transcription_volume_indicator));
        transcriptionPanelView.mSendTranscriptionSubView = (KeyboardView) Assertions.assertNotNull((KeyboardView) transcriptionPanelView.findViewById(R.id.keyboard_transcription_send_view));
        transcriptionPanelView.mSendTranscriptionSubView.setKeyboardActionListener(defaultKeyboardActionListener);
        transcriptionPanelView.mTranscriptionEditText.setCursorVisible(false);
        transcriptionPanelView.setSize(zIsQdsEnabled);
        transcriptionPanelView.setVisibility(8);
        keyboardPanelView.mTranscriptionFeedbackView = (TranscriptionFeedbackView) Assertions.assertNotNull((TranscriptionFeedbackView) keyboardPanelView.findViewById(R.id.keyboard_transcription_feedback_view));
        keyboardPanelView.mTranscriptionFeedbackView.initialize();
        keyboardPanelView.mTypeaheadPanelView = (TypeaheadPanelView) Assertions.assertNotNull((TypeaheadPanelView) keyboardPanelView.findViewById(R.id.keyboard_typeahead_panel_view));
        TypeaheadPanelView typeaheadPanelView = keyboardPanelView.mTypeaheadPanelView;
        typeaheadPanelView.mTypeaheadSubView = (KeyboardView) Assertions.assertNotNull((KeyboardView) typeaheadPanelView.findViewById(R.id.keyboard_typeahead_view));
        typeaheadPanelView.mTypeaheadSubView.setKeyboardActionListener(defaultKeyboardActionListener);
        typeaheadPanelView.setVisibility(8);
        if (zIsQdsEnabled) {
            keyboardPanelView.mReadoutPanelView = (ReadoutPanelView) Assertions.assertNotNull((ReadoutPanelView) keyboardPanelView.findViewById(R.id.keyboard_readout_panel_view));
            ReadoutPanelView readoutPanelView = keyboardPanelView.mReadoutPanelView;
            readoutPanelView.mReadoutEditText = (ReadoutEditText) Assertions.assertNotNull((ReadoutEditText) readoutPanelView.findViewById(R.id.keyboard_readout_edittext));
            readoutPanelView.mReadoutEditText.setCursorVisible(false);
            readoutPanelView.setVisibility(8);
        }
        keyboardPanelView.mIsInOverlay = zIsInOverlay;
        keyboardPanelView.mSettingsButtonDisabled = z;
        keyboardPanelView.mShouldDismissOnOutsideClick = z2;
        keyboardPanelApp.setEnvironment(keyboardPanelApp.mKeyboardConfig, true);
        return keyboardPanelApp.mMainView;
    }
}
