package com.oculus.panelapp.quicksettings;

import android.content.Context;
import android.content.res.Resources;
import android.database.ContentObserver;
import android.graphics.drawable.Drawable;
import android.media.AudioManager;
import android.os.Handler;
import android.provider.Settings;
import android.text.format.DateFormat;
import android.util.Log;
import android.util.Pair;
import android.util.TypedValue;
import androidx.annotation.AttrRes;
import androidx.annotation.ColorRes;
import androidx.annotation.VisibleForTesting;
import androidx.core.content.ContextCompat;
import androidx.core.os.ConfigurationCompat;
import androidx.databinding.BaseObservable;
import androidx.databinding.Bindable;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.common.time.SystemClock;
import com.facebook.infer.annotation.Cleanup;
import com.facebook.infer.annotation.Initializer;
import com.oculus.androidsystemproperties.AndroidSystemProperties;
import com.oculus.common.airlink.AirlinkUtils;
import com.oculus.common.captionutil.CaptionUtil;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.guardian.GuardianModule;
import com.oculus.common.status.StatusViewModel;
import com.oculus.common.status.WifiState;
import com.oculus.device.DeviceType;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.Controllers;
import com.oculus.os.NightShiftController;
import com.oculus.os.PreferencesManager;
import com.oculus.os.SettingsManager;
import com.oculus.os.SettingsObserverCallback;
import com.oculus.os.UnifiedTelemetryLogger;
import com.oculus.os.VrApiManager;
import com.oculus.panelapp.quicksettings.util.ControllerStateModule;
import com.oculus.panelapp.quicksettings.util.FitnessTrackerSettingUtil;
import com.oculus.tablet.logging.ClickEventButtonId;
import com.oculus.tablet.view.ViewModelLifecycle;
import com.oculus.threadexecutors.UiThreadExecutor;
import com.oculus.vrshell.util.DeviceProperties;
import com.oculus.vrshell.util.PackageUtil;
import com.oculus.xrsp.OculusLink;
import java.text.SimpleDateFormat;
import java.time.LocalDateTime;
import java.time.format.DateTimeFormatter;
import java.util.Locale;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import kotlin.math.MathKt;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: QuickSettingsViewModel.kt */
@Metadata
/* loaded from: classes2.dex */
public final class QuickSettingsViewModel extends BaseObservable implements ViewModelLifecycle {
    private static final float BATTERY_CURVE_CRITICAL = 10.0f;
    private static final float BATTERY_CURVE_LOW = 20.0f;

    @NotNull
    private static final String BRIGHTNESS_EVENT_NAME = "oculus_display_brightness";

    @NotNull
    private static final String CHANGED = "changed";
    private static final boolean DEFAULT_GUARDIAN_PAUSED = false;
    private static final boolean DEFAULT_HAND_TRACKING_STATUS = false;
    private static final boolean DEFAULT_MIC_MUTED_STATUS = false;

    @NotNull
    public static final String DIRECT_TOUCH_ENABLED_PREF_KEY = "direct_touch_enabled";

    @NotNull
    public static final String DIRECT_TOUCH_TABLET_ENABLED_USER_PREFERENCE = "direct_touch_tablet_enabled";

    @NotNull
    public static final String EVENT_TYPE = "event_type";

    @NotNull
    public static final String EYE_TRACKING_CONSENTED_KEY = "et_consented";

    @NotNull
    public static final String EYE_TRACKING_ENABLED_KEY = "et_enabled";

    @NotNull
    public static final String FACE_TRACKING_CONSENTED_KEY = "ft_consented";

    @NotNull
    public static final String FACE_TRACKING_ENABLED_KEY = "ft_enabled";
    private static final int GUARDIAN_BOUND_COUCH = 5;
    private static final int GUARDIAN_BOUND_DESK = 4;
    private static final int GUARDIAN_BOUND_STATIONARY = 2;

    @NotNull
    private static final String GUARDIAN_DISABLE_SYSPROP = "persist.oculus.guardian_disable";

    @NotNull
    private static final String GUARDIAN_TESTING_SETTINGS_SYSPROP = "persist.oculus.guardian_testing_settings";

    @NotNull
    private static final String LAST_CHANGED_KEY = "display_brightness_last_changed";
    public static final int MAX_BRIGHTNESS = 99;
    public static final int MAX_REALITY_TUNER_VALUE = 100;
    private static final int MAX_SEEKBAR_VALUE = 255;
    public static final int MAX_VOLUME = 255;

    @NotNull
    private static final String NIGHT_SHIFT_ACTIVATED_PREF_KEY = "night_shift_activated";
    public static final int NIGHT_SHIFT_RESET_DELAY_MILLISECONDS = 250;

    @NotNull
    private static final String OCULUS_MOVE_ENABLED_PREF_KEY = "fitness_tracking_enabled";

    @NotNull
    private static final String OCULUS_MOVE_OVERLAY_ENABLED_PREF_KEY = "fitness_tracking_overlay_enabled";
    private static final float SLIDER_THRESHOLD_OFF = 0.001f;
    private int activeBoundType;

    @Nullable
    private Integer airlinkCapabilitiesListenerHandle;

    @Nullable
    private Integer airlinkEnabledListenerHandle;

    @Nullable
    private final AudioManager audioManager;
    private int brightness;

    @Nullable
    private CaptionUtil captionUtil;

    @NotNull
    private final Context context;

    @Nullable
    private ControllerStateModule.ControllerStateUpdateListener controllerBatteryListener;

    @NotNull
    private final ControllerStateModule controllerStateModule;

    @Nullable
    private StatusViewModel.DateChangeListener dateChangeListener;

    @Nullable
    private SimpleDateFormat dateFormat;

    @Nullable
    private SettingsObserverCallback doNotDisturbSettingsObserverCallback;

    @Nullable
    private SettingsObserverCallback eyeTrackingEnabledSettingsObserverCallback;

    @Nullable
    private SettingsObserverCallback faceTrackingEnabledSettingsObserverCallback;

    @Nullable
    private final GuardianModule.GuardianConfigUpdateListener guardian3DofModeListener;
    private final boolean guardianDisabled;

    @Nullable
    private final GuardianModule guardianModule;
    private boolean guardianPaused;

    @NotNull
    private final SettingsObserverCallback guardianPausedSettingsObserverCallback;

    @Nullable
    private SettingsObserverCallback handTrackingAutoTransitionSettingsObserverCallback;

    @Nullable
    private SettingsObserverCallback handTrackingEnabledSettingsObserverCallback;

    @Nullable
    private SettingsObserverCallback handTrackingOptedInSettingsObserverCallback;

    @NotNull
    private final Handler handler;
    private boolean inDesktopMode;
    private boolean isGuardianOn;
    private boolean isTrackingIn3DOFMode;
    private long lastNightShiftUpdateTime;
    private int leftControllerBattery;
    private boolean leftControllerConnected;

    @NotNull
    private Controllers.TrackingStatus leftControllerTrackingStatus;
    private int linkReferenceCount;

    @NotNull
    private final Locale locale;

    @Nullable
    private SettingsObserverCallback muteMicSettingsObserverCallback;

    @NotNull
    private final NightShiftController nightShiftController;
    private long oculusLinkBasicSessionObserver;
    private long oculusLinkButtonObserver;

    @NotNull
    private final QuickSettingsPanelApp panelApp;

    @NotNull
    private final PreferencesManager preferencesManager;
    private int realityTunerValue;
    private int rightControllerBattery;
    private boolean rightControllerConnected;

    @NotNull
    private Controllers.TrackingStatus rightControllerTrackingStatus;

    @Nullable
    private ContentObserver settingsContentObserver;

    @NotNull
    private final SettingsManager settingsManager;

    @NotNull
    private final StatusViewModel statusViewModel;

    @Nullable
    private SettingsObserverCallback tabletDesktopSettingsObserverCallback;

    @NotNull
    private final UnifiedTelemetryLogger unifiedTelemetryLogger;
    private int volume;

    @Nullable
    private StatusViewModel.WifiStateListener wifiStateListener;

    @NotNull
    public static final Companion Companion = new Companion(null);
    private static final String TAG = QuickSettingsViewModel.class.getSimpleName();

    @AttrRes
    private static final int BATTERY_CRITICAL_COLOR = com.oculus.common.ocui.R.attr.ocNegative;

    @AttrRes
    private static final int BATTERY_LOW_COLOR = com.oculus.common.ocui.R.attr.ocWarning;

    @AttrRes
    private static final int BATTERY_NORMAL_COLOR = com.oculus.common.ocui.R.attr.ocPrimaryIcon;

    @AttrRes
    private static final int BATTERY_DISCONNECTED_COLOR = com.oculus.common.ocui.R.attr.ocDisabledIcon;

    public final boolean bugReportButtonVisible() {
        return true;
    }

    public final boolean doNotDisturbButtonVisible() {
        return true;
    }

    @NotNull
    public final Context getContext() {
        return this.context;
    }

    @NotNull
    public final QuickSettingsPanelApp getPanelApp() {
        return this.panelApp;
    }

    @Initializer
    public QuickSettingsViewModel(@NotNull Context context, @NotNull QuickSettingsPanelApp panelApp) {
        Intrinsics.checkNotNullParameter(context, "context");
        Intrinsics.checkNotNullParameter(panelApp, "panelApp");
        this.context = context;
        this.panelApp = panelApp;
        this.settingsManager = new SettingsManager();
        this.preferencesManager = new PreferencesManager();
        this.leftControllerTrackingStatus = Controllers.TrackingStatus.NONE;
        this.rightControllerTrackingStatus = Controllers.TrackingStatus.NONE;
        Log.d(TAG, "Constructing ViewModel");
        Object systemService = this.context.getSystemService("audio");
        Intrinsics.checkNotNull(systemService, "null cannot be cast to non-null type android.media.AudioManager");
        this.audioManager = (AudioManager) systemService;
        this.nightShiftController = new NightShiftController(this.context);
        this.handler = new Handler(this.context.getMainLooper());
        UnifiedTelemetryLogger unifiedTelemetryLogger = UnifiedTelemetryLogger.getInstance(this.context);
        Intrinsics.checkNotNullExpressionValue(unifiedTelemetryLogger, "getInstance(context)");
        this.unifiedTelemetryLogger = unifiedTelemetryLogger;
        this.guardianPaused = this.settingsManager.getBoolean("guardian_paused", false);
        this.guardianPausedSettingsObserverCallback = new SettingsObserverCallback() { // from class: com.oculus.panelapp.quicksettings.QuickSettingsViewModel.1
            public final void onSettingChange(String str) {
                QuickSettingsViewModel quickSettingsViewModel = QuickSettingsViewModel.this;
                quickSettingsViewModel.guardianPaused = quickSettingsViewModel.settingsManager.getBoolean("guardian_paused", false);
                QuickSettingsViewModel.this.notifyPropertyChanged(BR.guardianButtonEnabled);
                QuickSettingsViewModel.this.notifyPropertyChanged(BR.realityTunerSettingEnabled);
            }
        };
        this.settingsManager.registerSettingsObserver("guardian_paused", this.guardianPausedSettingsObserverCallback, this.handler);
        this.guardianDisabled = Companion.isSystemPropertyEnabled(GUARDIAN_DISABLE_SYSPROP) && !Companion.isSystemPropertyEnabled(GUARDIAN_TESTING_SETTINGS_SYSPROP);
        this.statusViewModel = this.panelApp.acquireStatusViewModel();
        this.guardianModule = this.panelApp.getGuardianModule();
        this.guardian3DofModeListener = new GuardianModule.GuardianConfigUpdateListener() { // from class: com.oculus.panelapp.quicksettings.QuickSettingsViewModel.2
            @Override // com.oculus.common.guardian.GuardianModule.GuardianConfigUpdateListener
            public final void onUpdate(float f) {
                QuickSettingsViewModel.this.handle3DofChange(f);
            }
        };
        this.guardianModule.addGuardianUpdateListener(10, this.guardian3DofModeListener);
        this.controllerStateModule = this.panelApp.getControllerStateModule();
        Locale ROOT = ConfigurationCompat.getLocales(this.context.getResources().getConfiguration()).get(0);
        if (ROOT == null) {
            ROOT = Locale.ROOT;
            Intrinsics.checkNotNullExpressionValue(ROOT, "ROOT");
        }
        this.locale = ROOT;
        initializeControllerBattery();
        initializeDisplayDate();
        initializeListener();
        initializeFaceTrackingObserver();
        initializeEyeTrackingObserver();
        initializeHandTrackingObserver();
        initializeVolumeObserver();
        initializeDoNotDisturbObserver();
        initializeMuteMicObserver();
        initializeTabletDesktopObserver();
        Log.d(TAG, "Initialized quick settings view model");
    }

    @Bindable
    public final int getVolume() {
        return this.volume;
    }

    @Bindable
    public final int getBrightness() {
        this.brightness = VrApiManager.getInstance().getDisplayBrightness() - 1;
        return this.brightness;
    }

    public final void setBrightness(int i) {
        this.brightness = i;
        VrApiManager.getInstance().setDisplayBrightness(this.brightness + 1);
        notifyPropertyChanged(BR.brightness);
    }

    public final boolean isTrackingIn3DOFMode() {
        return this.isTrackingIn3DOFMode;
    }

    public final void setTrackingIn3DOFMode(boolean z) {
        this.isTrackingIn3DOFMode = z;
        notifyPropertyChanged(BR.realityTunerSettingEnabled);
    }

    @Bindable
    public final int getRealityTunerValue() {
        return this.realityTunerValue;
    }

    public final void setRealityTunerValue(int i) {
        this.realityTunerValue = i;
        this.panelApp.setGuardianConfigValue(20, i);
        notifyPropertyChanged(BR.realityTunerSettingEnabled);
        notifyPropertyChanged(BR.realityTunerSelected);
        notifyPropertyChanged(BR.realityTunerButtonIcon);
    }

    public final int getActiveBoundType() {
        return this.activeBoundType;
    }

    public final void setActiveBoundType(int i) {
        this.activeBoundType = i;
        notifyPropertyChanged(BR.guardianCTA);
        notifyPropertyChanged(BR.guardianIcon);
    }

    /* compiled from: QuickSettingsViewModel.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        @VisibleForTesting
        public static /* synthetic */ void getDIRECT_TOUCH_TABLET_ENABLED_USER_PREFERENCE$annotations() {
        }

        @VisibleForTesting
        public static /* synthetic */ void getEYE_TRACKING_CONSENTED_KEY$annotations() {
        }

        @VisibleForTesting
        public static /* synthetic */ void getEYE_TRACKING_ENABLED_KEY$annotations() {
        }

        @VisibleForTesting
        public static /* synthetic */ void getFACE_TRACKING_CONSENTED_KEY$annotations() {
        }

        @VisibleForTesting
        public static /* synthetic */ void getFACE_TRACKING_ENABLED_KEY$annotations() {
        }

        private Companion() {
        }

        /* JADX INFO: Access modifiers changed from: private */
        public final boolean isSystemPropertyEnabled(String str) {
            String systemPropertyString = AndroidSystemProperties.getSystemPropertyString(str, null);
            if (systemPropertyString == null) {
                return false;
            }
            return Boolean.parseBoolean(systemPropertyString) || Intrinsics.areEqual("1", systemPropertyString);
        }
    }

    @Override // com.oculus.tablet.view.ViewModelLifecycle
    @Cleanup
    public void destroy() {
        GuardianModule guardianModule;
        Log.d(TAG, "Destroying ViewModel");
        this.settingsManager.unregisterSettingsObserver("guardian_paused", this.guardianPausedSettingsObserverCallback);
        this.panelApp.releaseStatusViewModel();
        SettingsObserverCallback settingsObserverCallback = this.faceTrackingEnabledSettingsObserverCallback;
        if (settingsObserverCallback != null) {
            this.settingsManager.unregisterSettingsObserver("ft_consented", settingsObserverCallback);
            this.settingsManager.unregisterSettingsObserver("ft_enabled", settingsObserverCallback);
            this.faceTrackingEnabledSettingsObserverCallback = null;
        }
        SettingsObserverCallback settingsObserverCallback2 = this.eyeTrackingEnabledSettingsObserverCallback;
        if (settingsObserverCallback2 != null) {
            this.settingsManager.unregisterSettingsObserver("et_consented", settingsObserverCallback2);
            this.settingsManager.unregisterSettingsObserver("et_enabled", settingsObserverCallback2);
            this.eyeTrackingEnabledSettingsObserverCallback = null;
        }
        SettingsObserverCallback settingsObserverCallback3 = this.handTrackingEnabledSettingsObserverCallback;
        if (settingsObserverCallback3 != null) {
            this.settingsManager.unregisterSettingsObserver("hand_tracking_enabled", settingsObserverCallback3);
            this.handTrackingEnabledSettingsObserverCallback = null;
        }
        SettingsObserverCallback settingsObserverCallback4 = this.handTrackingAutoTransitionSettingsObserverCallback;
        if (settingsObserverCallback4 != null) {
            this.settingsManager.unregisterSettingsObserver("autotransition_hands_controllers", settingsObserverCallback4);
            this.handTrackingAutoTransitionSettingsObserverCallback = null;
        }
        SettingsObserverCallback settingsObserverCallback5 = this.handTrackingOptedInSettingsObserverCallback;
        if (settingsObserverCallback5 != null) {
            this.settingsManager.unregisterSettingsObserver("hand_tracking_opt_in", settingsObserverCallback5);
            this.handTrackingOptedInSettingsObserverCallback = null;
        }
        ContentObserver contentObserver = this.settingsContentObserver;
        if (contentObserver != null) {
            this.context.getContentResolver().unregisterContentObserver(contentObserver);
            this.settingsContentObserver = null;
        }
        SettingsObserverCallback settingsObserverCallback6 = this.doNotDisturbSettingsObserverCallback;
        if (settingsObserverCallback6 != null) {
            this.settingsManager.unregisterSettingsObserver("do_not_disturb", settingsObserverCallback6);
            this.doNotDisturbSettingsObserverCallback = null;
        }
        SettingsObserverCallback settingsObserverCallback7 = this.muteMicSettingsObserverCallback;
        if (settingsObserverCallback7 != null) {
            this.settingsManager.unregisterSettingsObserver("mic_muted", settingsObserverCallback7);
            this.muteMicSettingsObserverCallback = null;
        }
        GuardianModule.GuardianConfigUpdateListener guardianConfigUpdateListener = this.guardian3DofModeListener;
        if (guardianConfigUpdateListener != null && (guardianModule = this.guardianModule) != null) {
            guardianModule.removeGuardianUpdateListener(10, guardianConfigUpdateListener);
        }
        SettingsObserverCallback settingsObserverCallback8 = this.tabletDesktopSettingsObserverCallback;
        if (settingsObserverCallback8 != null) {
            this.settingsManager.unregisterSettingsObserver("direct_touch_tablet_enabled", settingsObserverCallback8);
            this.settingsManager.unregisterSettingsObserver(DIRECT_TOUCH_ENABLED_PREF_KEY, settingsObserverCallback8);
            this.tabletDesktopSettingsObserverCallback = null;
        }
        ControllerStateModule.ControllerStateUpdateListener controllerStateUpdateListener = this.controllerBatteryListener;
        if (controllerStateUpdateListener != null) {
            this.controllerStateModule.removeControllerStatusListener(controllerStateUpdateListener);
        }
        StatusViewModel.DateChangeListener dateChangeListener = this.dateChangeListener;
        if (dateChangeListener != null) {
            this.statusViewModel.removeDateChangeListener(dateChangeListener);
        }
        this.preferencesManager.clearListener();
    }

    public final boolean getIsTrackingIn3DOFMode() {
        return this.isTrackingIn3DOFMode;
    }

    @Bindable
    public final int getOculusLinkButtonVisibility() {
        return isQuestLinkEnabled() ? 0 : 8;
    }

    @Bindable
    @NotNull
    public final String getOculusLinkButtonTitle() throws Resources.NotFoundException {
        String string = this.context.getResources().getString(R.string.anytime_tablet_settings_quest_link_button);
        Intrinsics.checkNotNullExpressionValue(string, "resources.getString(stringResource)");
        return string;
    }

    @Bindable
    @Nullable
    public final Drawable getOculusLinkButtonIcon() {
        int i;
        if (isOculusAirlinkEnabled()) {
            i = R.drawable.anytime_tablet_settings_icon_oculus_airlink;
        } else {
            i = R.drawable.anytime_tablet_settings_icon_oculus_link;
        }
        return ContextCompat.getDrawable(this.context, i);
    }

    @Bindable
    @NotNull
    public final String getOculusLinkButtonCTA() throws Resources.NotFoundException {
        Resources resources = this.context.getResources();
        if (!isOculusAirlinkEnabled()) {
            if (OculusLink.shouldShowOculusLinkButton()) {
                String string = resources.getString(R.string.anytime_tablet_settings_oculus_link_button_cta);
                Intrinsics.checkNotNullExpressionValue(string, "resources.getString(\n   …s_oculus_link_button_cta)");
                return string;
            }
            String string2 = resources.getString(R.string.anytime_tablet_settings_quest_link_button_not_connected);
            Intrinsics.checkNotNullExpressionValue(string2, "resources.getString(\n   …ink_button_not_connected)");
            return string2;
        }
        AirlinkUtils airlinkUtils = this.panelApp.getAirlinkUtils();
        if (!airlinkUtils.isConnectedToWifi()) {
            String string3 = resources.getString(R.string.anytime_tablet_settings_oculus_airlink_button_off);
            Intrinsics.checkNotNullExpressionValue(string3, "resources.getString(\n   …culus_airlink_button_off)");
            return string3;
        }
        int i = R.string.anytime_tablet_settings_oculus_airlink_button_not_connected;
        if (this.statusViewModel.getWifiState() != WifiState.CONNECTED || !OculusLink.isOculusLinkBasicSessionConnected()) {
            String string4 = resources.getString(i);
            Intrinsics.checkNotNullExpressionValue(string4, "resources.getString(notConnectedStringResourceId)");
            return string4;
        }
        String pairedPcServiceName = airlinkUtils.getPairedPcServiceName();
        if (pairedPcServiceName.length() == 0) {
            pairedPcServiceName = resources.getString(i);
        }
        Intrinsics.checkNotNullExpressionValue(pairedPcServiceName, "pairedServiceName.ifEmpt… No paired device\n      }");
        return pairedPcServiceName;
    }

    private final boolean isLinkCapabilityDisabledByIMS() {
        return this.panelApp.getAirlinkUtils().isLinkCapabilityDisabledByIMS();
    }

    public final boolean isOculusAirlinkButtonTooltipEnabled() {
        return this.panelApp.isInOverlayMode() && isOculusAirlinkEnabled();
    }

    private final boolean isOculusAirlinkEnabled() {
        return this.panelApp.getAirlinkUtils().isAirlinkEnabled();
    }

    private final boolean isQuestLinkEnabled() {
        return this.panelApp.getAirlinkUtils().isQuestLinkEnabled();
    }

    public final void initializeOculusLink() {
        updateLinkButtonProps();
        if (this.linkReferenceCount == 0) {
            Log.d(TAG, "Initializing listeners for oculus link");
            final AirlinkUtils airlinkUtils = this.panelApp.getAirlinkUtils();
            this.airlinkEnabledListenerHandle = Integer.valueOf(airlinkUtils.registerSettingsListener(AirlinkUtils.AIRLINK_ENABLED_KEY, new AirlinkUtils.AirlinkSettingsListener() { // from class: com.oculus.panelapp.quicksettings.QuickSettingsViewModel.initializeOculusLink.1
                @Override // com.oculus.common.airlink.AirlinkUtils.AirlinkSettingsListener
                public /* bridge */ /* synthetic */ void onUpdate(Boolean bool) {
                    onUpdate(bool.booleanValue());
                }

                public void onUpdate(boolean z) {
                    Log.d(QuickSettingsViewModel.TAG, "AirLink Enabled state changed: " + z);
                    Handler handler = QuickSettingsViewModel.this.handler;
                    final QuickSettingsViewModel quickSettingsViewModel = QuickSettingsViewModel.this;
                    handler.post(new Runnable() { // from class: com.oculus.panelapp.quicksettings.QuickSettingsViewModel$initializeOculusLink$1$onUpdate$1
                        @Override // java.lang.Runnable
                        public final void run() {
                            quickSettingsViewModel.updateLinkButtonProps();
                        }
                    });
                }
            }));
            this.airlinkCapabilitiesListenerHandle = Integer.valueOf(airlinkUtils.registerSettingsListener(AirlinkUtils.LINK_CAPABILITY_KEY, new AirlinkUtils.AirlinkSettingsListener() { // from class: com.oculus.panelapp.quicksettings.QuickSettingsViewModel.initializeOculusLink.2
                @Override // com.oculus.common.airlink.AirlinkUtils.AirlinkSettingsListener
                public /* bridge */ /* synthetic */ void onUpdate(Boolean bool) {
                    onUpdate(bool.booleanValue());
                }

                public void onUpdate(boolean z) {
                    Log.d(QuickSettingsViewModel.TAG, "Link capability sync");
                    Handler handler = QuickSettingsViewModel.this.handler;
                    final QuickSettingsViewModel quickSettingsViewModel = QuickSettingsViewModel.this;
                    handler.post(new Runnable() { // from class: com.oculus.panelapp.quicksettings.QuickSettingsViewModel$initializeOculusLink$2$onUpdate$1
                        @Override // java.lang.Runnable
                        public final void run() {
                            quickSettingsViewModel.updateLinkButtonProps();
                        }
                    });
                }
            }));
            this.oculusLinkButtonObserver = OculusLink.registerShouldShowOculusLinkButtonObserver(new Runnable() { // from class: com.oculus.panelapp.quicksettings.QuickSettingsViewModel.initializeOculusLink.3
                @Override // java.lang.Runnable
                public final void run() {
                    Handler handler = QuickSettingsViewModel.this.handler;
                    final AirlinkUtils airlinkUtils2 = airlinkUtils;
                    final QuickSettingsViewModel quickSettingsViewModel = QuickSettingsViewModel.this;
                    handler.post(new Runnable() { // from class: com.oculus.panelapp.quicksettings.QuickSettingsViewModel.initializeOculusLink.3.1
                        @Override // java.lang.Runnable
                        public final void run() {
                            if (airlinkUtils2.isAirlinkEnabled()) {
                                return;
                            }
                            quickSettingsViewModel.notifyPropertyChanged(BR.oculusLinkButtonVisibility);
                        }
                    });
                }
            });
            this.oculusLinkBasicSessionObserver = OculusLink.registerOculusLinkBasicSessionConnectedObserver(new Runnable() { // from class: com.oculus.panelapp.quicksettings.QuickSettingsViewModel.initializeOculusLink.4
                @Override // java.lang.Runnable
                public final void run() {
                    Handler handler = QuickSettingsViewModel.this.handler;
                    final AirlinkUtils airlinkUtils2 = airlinkUtils;
                    final QuickSettingsViewModel quickSettingsViewModel = QuickSettingsViewModel.this;
                    handler.post(new Runnable() { // from class: com.oculus.panelapp.quicksettings.QuickSettingsViewModel.initializeOculusLink.4.1
                        @Override // java.lang.Runnable
                        public final void run() {
                            if (airlinkUtils2.isAirlinkEnabled()) {
                                quickSettingsViewModel.notifyPropertyChanged(BR.oculusLinkButtonCTA);
                            }
                        }
                    });
                }
            });
            StatusViewModel statusViewModel = this.statusViewModel;
            this.wifiStateListener = new StatusViewModel.WifiStateListener() { // from class: com.oculus.panelapp.quicksettings.QuickSettingsViewModel$initializeOculusLink$5$1
                @Override // com.oculus.common.status.StatusViewModel.WifiStateListener
                public final void onWifiStateChanged() {
                    this.this$0.notifyPropertyChanged(BR.oculusLinkButtonCTA);
                }
            };
            StatusViewModel.WifiStateListener wifiStateListener = this.wifiStateListener;
            if (wifiStateListener != null) {
                statusViewModel.addWifiStateListener(wifiStateListener);
            }
        }
        this.linkReferenceCount++;
    }

    public final void uninitializeOculusLink() {
        this.linkReferenceCount--;
        if (this.linkReferenceCount <= 0) {
            Log.d(TAG, "Destroying listeners for oculus link");
            this.linkReferenceCount = 0;
            long j = this.oculusLinkButtonObserver;
            if (j != 0) {
                OculusLink.unregisterOculusLinkObserver(j);
                this.oculusLinkButtonObserver = 0L;
            }
            long j2 = this.oculusLinkBasicSessionObserver;
            if (j2 != 0) {
                OculusLink.unregisterOculusLinkObserver(j2);
                this.oculusLinkBasicSessionObserver = 0L;
            }
            Integer num = this.airlinkEnabledListenerHandle;
            if (num != null) {
                this.panelApp.getAirlinkUtils().removeSettingsListener(num.intValue());
                this.airlinkEnabledListenerHandle = null;
            }
            Integer num2 = this.airlinkCapabilitiesListenerHandle;
            if (num2 != null) {
                this.panelApp.getAirlinkUtils().removeSettingsListener(num2.intValue());
                this.airlinkCapabilitiesListenerHandle = null;
            }
            StatusViewModel.WifiStateListener wifiStateListener = this.wifiStateListener;
            if (wifiStateListener != null) {
                this.statusViewModel.removeWifiStateListener(wifiStateListener);
            }
        }
    }

    public final void updateLinkButtonProps() {
        notifyPropertyChanged(BR.oculusLinkButtonCTA);
        notifyPropertyChanged(BR.oculusLinkButtonVisibility);
        notifyPropertyChanged(BR.oculusLinkButtonTitle);
        notifyPropertyChanged(BR.oculusLinkButtonIcon);
    }

    public final boolean assistantButtonVisible() {
        return this.panelApp.getSystemUXConfig().isVoiceCommandUIEnabled;
    }

    private final int getAssistantButtonIconRes() {
        if (DeviceConfigHelper.getBoolean(this.context, SystemUXDeviceConfig.ASSISTANT_BRANDING)) {
            return com.oculus.common.ocui.R.drawable.oc_icon_assistant_filled_24;
        }
        if (DeviceConfigHelper.getBoolean(this.context, SystemUXDeviceConfig.AUI_ASSISTANT_QUICK_ACTIONS_COLOR)) {
            return com.oculus.common.ocui.R.drawable.oc_icon_voice_assistant_color_24;
        }
        return com.oculus.common.ocui.R.drawable.oc_icon_voice_assistant_filled_24;
    }

    @Nullable
    public final Drawable getAssistantButtonIcon() {
        return this.context.getResources().getDrawable(getAssistantButtonIconRes(), null);
    }

    @Bindable
    @Nullable
    public final Drawable getMicButtonIcon() {
        return this.context.getResources().getDrawable(getMicrophoneEnabled() ? com.oculus.common.ocui.R.drawable.oc_icon_microphone_off_filled_24 : com.oculus.common.ocui.R.drawable.oc_icon_microphone_on_filled_24, null);
    }

    @Bindable
    @Nullable
    public final Drawable getFaceButtonIcon() {
        return this.context.getResources().getDrawable(getFaceEnabled() ? com.oculus.common.ocui.R.drawable.oc_icon_face_tracking_on_filled_24 : com.oculus.common.ocui.R.drawable.oc_icon_face_tracking_off_filled_24, null);
    }

    @Bindable
    @Nullable
    public final Drawable getEyeButtonIcon() {
        return this.context.getResources().getDrawable(getEyeEnabled() ? com.oculus.common.ocui.R.drawable.oc_icon_eye_tracking_on_filled_24 : com.oculus.common.ocui.R.drawable.oc_icon_password_hidden_filled_24, null);
    }

    public final boolean isAssistantButtonIconColored() {
        return getAssistantButtonIconRes() == com.oculus.common.ocui.R.drawable.oc_icon_voice_assistant_color_24;
    }

    @Bindable
    public final boolean getFaceButtonVisible() {
        Pair pair = this.preferencesManager.getBoolean("ft_consented");
        if (shouldShowETFTSection(this.context)) {
            Object obj = pair.first;
            Intrinsics.checkNotNullExpressionValue(obj, "consentedData.first");
            if (((Boolean) obj).booleanValue()) {
                Object obj2 = pair.second;
                Intrinsics.checkNotNullExpressionValue(obj2, "consentedData.second");
                if (((Boolean) obj2).booleanValue()) {
                    return true;
                }
            }
        }
        return false;
    }

    @Bindable
    public final boolean getEyeButtonVisible() {
        Pair pair = this.preferencesManager.getBoolean("et_consented");
        if (shouldShowETFTSection(this.context)) {
            Object obj = pair.first;
            Intrinsics.checkNotNullExpressionValue(obj, "consentedData.first");
            if (((Boolean) obj).booleanValue()) {
                Object obj2 = pair.second;
                Intrinsics.checkNotNullExpressionValue(obj2, "consentedData.second");
                if (((Boolean) obj2).booleanValue()) {
                    return true;
                }
            }
        }
        return false;
    }

    private final boolean shouldShowETFTSection(Context context) {
        return PackageUtil.supportsEyeOrFaceTracking(context);
    }

    @Bindable
    public final boolean getHandsButtonVisible() {
        return !this.settingsManager.getBoolean("autotransition_hands_controllers", false) && this.settingsManager.getBoolean("hand_tracking_opt_in", false);
    }

    @Bindable
    public final boolean getDirectTouchEnabled() {
        Pair pair = this.preferencesManager.getBoolean(DIRECT_TOUCH_ENABLED_PREF_KEY);
        Object obj = pair.first;
        Intrinsics.checkNotNullExpressionValue(obj, "data.first");
        if (((Boolean) obj).booleanValue()) {
            Object obj2 = pair.second;
            Intrinsics.checkNotNullExpressionValue(obj2, "data.second");
            if (((Boolean) obj2).booleanValue()) {
                return true;
            }
        }
        return false;
    }

    public final boolean getButtonLabelsEnabled() {
        return DeviceConfigHelper.getBoolean(this.context, SystemUXDeviceConfig.OCULUS_SYSTEMUX_QUICKSETTINGS_BUTTON_LABELS_ENABLED);
    }

    @Bindable
    @NotNull
    public final String getResetViewButtonLabel() throws Resources.NotFoundException {
        if (!getButtonLabelsEnabled()) {
            return "";
        }
        String string = this.context.getResources().getString(R.string.quick_settings_reset_view_button_label);
        Intrinsics.checkNotNullExpressionValue(string, "context.resources.getStr…_reset_view_button_label)");
        return string;
    }

    @Bindable
    @NotNull
    public final String getMuteMicButtonLabel() throws Resources.NotFoundException {
        if (!getButtonLabelsEnabled()) {
            return "";
        }
        String string = this.context.getResources().getString(R.string.quick_settings_mute_mic_button_label);
        Intrinsics.checkNotNullExpressionValue(string, "context.resources.getStr…gs_mute_mic_button_label)");
        return string;
    }

    @Bindable
    @NotNull
    public final String getRealityTunerButtonLabel() throws Resources.NotFoundException {
        if (!getButtonLabelsEnabled()) {
            return "";
        }
        String string = this.context.getResources().getString(R.string.quick_settings_passthrough_button_label);
        Intrinsics.checkNotNullExpressionValue(string, "context.resources.getStr…passthrough_button_label)");
        return string;
    }

    @Bindable
    @NotNull
    public final String getNightShiftButtonLabel() throws Resources.NotFoundException {
        if (!getButtonLabelsEnabled()) {
            return "";
        }
        String string = this.context.getResources().getString(R.string.quick_settings_nightshift_button_label);
        Intrinsics.checkNotNullExpressionValue(string, "context.resources.getStr…_nightshift_button_label)");
        return string;
    }

    @Bindable
    @NotNull
    public final String getDoNotDistrubButtonLabel() throws Resources.NotFoundException {
        if (!getButtonLabelsEnabled()) {
            return "";
        }
        String string = this.context.getResources().getString(R.string.quick_settings_dnd_button_label);
        Intrinsics.checkNotNullExpressionValue(string, "context.resources.getStr…ettings_dnd_button_label)");
        return string;
    }

    @Bindable
    @NotNull
    public final String getAssistantButtonLabel() throws Resources.NotFoundException {
        if (!getButtonLabelsEnabled()) {
            return "";
        }
        String string = this.context.getResources().getString(R.string.quick_settings_voice_commands_button_label);
        Intrinsics.checkNotNullExpressionValue(string, "context.resources.getStr…ce_commands_button_label)");
        return string;
    }

    @Bindable
    @NotNull
    public final String getFaceButtonLabel() throws Resources.NotFoundException {
        if (!getButtonLabelsEnabled()) {
            return "";
        }
        String string = this.context.getResources().getString(R.string.quick_settings_face_tracking_button_label);
        Intrinsics.checkNotNullExpressionValue(string, "context.resources.getStr…ce_tracking_button_label)");
        return string;
    }

    @Bindable
    @NotNull
    public final String getEyeButtonLabel() throws Resources.NotFoundException {
        if (!getButtonLabelsEnabled()) {
            return "";
        }
        String string = this.context.getResources().getString(R.string.quick_settings_eye_tracking_button_label);
        Intrinsics.checkNotNullExpressionValue(string, "context.resources.getStr…ye_tracking_button_label)");
        return string;
    }

    @Bindable
    @NotNull
    public final String getBugReportButtonLabel() throws Resources.NotFoundException {
        if (!getButtonLabelsEnabled()) {
            return "";
        }
        String string = this.context.getResources().getString(R.string.quick_settings_bug_report_button_label);
        Intrinsics.checkNotNullExpressionValue(string, "context.resources.getStr…_bug_report_button_label)");
        return string;
    }

    @Bindable
    @NotNull
    public final String getDisplayModeButtonLabel() throws Resources.NotFoundException {
        if (!getButtonLabelsEnabled()) {
            return "";
        }
        String string = this.context.getResources().getString(R.string.quick_settings_oculus_dms_button_label);
        Intrinsics.checkNotNullExpressionValue(string, "context.resources.getStr…_oculus_dms_button_label)");
        return string;
    }

    @Bindable
    @NotNull
    public final String getClosedCaptionsButtonLabel() throws Resources.NotFoundException {
        if (!getButtonLabelsEnabled()) {
            return "";
        }
        String string = this.context.getResources().getString(R.string.quick_settings_oculus_closed_captions_button_label);
        Intrinsics.checkNotNullExpressionValue(string, "context.resources.getStr…ed_captions_button_label)");
        return string;
    }

    @Bindable
    @NotNull
    public final String getOculusMoveOverlayButtonLabel() throws Resources.NotFoundException {
        if (!getButtonLabelsEnabled()) {
            return "";
        }
        String string = this.context.getResources().getString(R.string.quick_settings_oculus_move_overlay_button_label);
        Intrinsics.checkNotNullExpressionValue(string, "context.resources.getStr…ove_overlay_button_label)");
        return string;
    }

    @Bindable
    @NotNull
    public final String getHandsButtonLabel() throws Resources.NotFoundException {
        if (!getButtonLabelsEnabled()) {
            return "";
        }
        String string = this.context.getResources().getString(R.string.quick_settings_hand_tracking_button_label);
        Intrinsics.checkNotNullExpressionValue(string, "context.resources.getStr…nd_tracking_button_label)");
        return string;
    }

    @Bindable
    public final boolean getDisplayModeSwitchButtonByPassesGK() {
        return DeviceConfigHelper.getBoolean(this.context, SystemUXDeviceConfig.OCULUS_SYSTEMUX_DISPLAY_MODE_SWITCH_BUTTON_ENABLED);
    }

    @Bindable
    public final boolean getInDesktopMode() {
        return this.inDesktopMode;
    }

    public final void setInDesktopMode(boolean z) {
        this.inDesktopMode = z;
        notifyPropertyChanged(BR.inDesktopMode);
    }

    private final void initializeHandTrackingObserver() {
        if (this.handTrackingEnabledSettingsObserverCallback == null) {
            this.handTrackingEnabledSettingsObserverCallback = new SettingsObserverCallback() { // from class: com.oculus.panelapp.quicksettings.QuickSettingsViewModel.initializeHandTrackingObserver.1
                public final void onSettingChange(String str) {
                    QuickSettingsViewModel.this.notifyPropertyChanged(BR.handsButtonVisible);
                    QuickSettingsViewModel.this.notifyPropertyChanged(BR.handsEnabled);
                    QuickSettingsViewModel.this.notifyPropertyChanged(BR.rightControllerIcon);
                    QuickSettingsViewModel.this.notifyPropertyChanged(BR.leftControllerIcon);
                }
            };
            this.settingsManager.registerSettingsObserver("hand_tracking_enabled", this.handTrackingEnabledSettingsObserverCallback, this.handler);
        }
        if (this.handTrackingAutoTransitionSettingsObserverCallback == null) {
            this.handTrackingAutoTransitionSettingsObserverCallback = new SettingsObserverCallback() { // from class: com.oculus.panelapp.quicksettings.QuickSettingsViewModel.initializeHandTrackingObserver.2
                public final void onSettingChange(String str) {
                    QuickSettingsViewModel.this.notifyPropertyChanged(BR.handsButtonVisible);
                }
            };
            this.settingsManager.registerSettingsObserver("autotransition_hands_controllers", this.handTrackingAutoTransitionSettingsObserverCallback, this.handler);
        }
        if (this.handTrackingOptedInSettingsObserverCallback == null) {
            this.handTrackingOptedInSettingsObserverCallback = new SettingsObserverCallback() { // from class: com.oculus.panelapp.quicksettings.QuickSettingsViewModel.initializeHandTrackingObserver.3
                public final void onSettingChange(String str) {
                    QuickSettingsViewModel.this.notifyPropertyChanged(BR.handsButtonVisible);
                }
            };
            this.settingsManager.registerSettingsObserver("hand_tracking_opt_in", this.handTrackingOptedInSettingsObserverCallback, this.handler);
        }
    }

    private final void initializeFaceTrackingObserver() {
        if (this.faceTrackingEnabledSettingsObserverCallback == null) {
            this.faceTrackingEnabledSettingsObserverCallback = new SettingsObserverCallback() { // from class: com.oculus.panelapp.quicksettings.QuickSettingsViewModel.initializeFaceTrackingObserver.1
                public final void onSettingChange(String str) {
                    QuickSettingsViewModel.this.notifyPropertyChanged(BR.faceEnabled);
                    QuickSettingsViewModel.this.notifyPropertyChanged(BR.faceButtonIcon);
                    QuickSettingsViewModel.this.notifyPropertyChanged(BR.faceButtonVisible);
                }
            };
            this.settingsManager.registerSettingsObserver("ft_consented", this.faceTrackingEnabledSettingsObserverCallback, this.handler);
            this.settingsManager.registerSettingsObserver("ft_enabled", this.faceTrackingEnabledSettingsObserverCallback, this.handler);
        }
    }

    private final void initializeEyeTrackingObserver() {
        if (this.eyeTrackingEnabledSettingsObserverCallback == null) {
            this.eyeTrackingEnabledSettingsObserverCallback = new SettingsObserverCallback() { // from class: com.oculus.panelapp.quicksettings.QuickSettingsViewModel.initializeEyeTrackingObserver.1
                public final void onSettingChange(String str) {
                    QuickSettingsViewModel.this.notifyPropertyChanged(BR.eyeEnabled);
                    QuickSettingsViewModel.this.notifyPropertyChanged(BR.eyeButtonIcon);
                    QuickSettingsViewModel.this.notifyPropertyChanged(BR.eyeButtonVisible);
                }
            };
            this.settingsManager.registerSettingsObserver("et_consented", this.eyeTrackingEnabledSettingsObserverCallback, this.handler);
            this.settingsManager.registerSettingsObserver("et_enabled", this.eyeTrackingEnabledSettingsObserverCallback, this.handler);
        }
    }

    private final void initializeTabletDesktopObserver() {
        if (this.tabletDesktopSettingsObserverCallback == null) {
            this.tabletDesktopSettingsObserverCallback = new SettingsObserverCallback() { // from class: com.oculus.panelapp.quicksettings.QuickSettingsViewModel.initializeTabletDesktopObserver.1
                public final void onSettingChange(String str) {
                    QuickSettingsViewModel.this.notifyPropertyChanged(BR.directTouchEnabled);
                    QuickSettingsViewModel.this.notifyPropertyChanged(BR.directTouchTabletEnabled);
                }
            };
            this.settingsManager.registerSettingsObserver("direct_touch_tablet_enabled", this.tabletDesktopSettingsObserverCallback, this.handler);
            this.settingsManager.registerSettingsObserver(DIRECT_TOUCH_ENABLED_PREF_KEY, this.tabletDesktopSettingsObserverCallback, this.handler);
        }
    }

    @Bindable
    public final boolean getClosedCaptionsButtonVisible() {
        if (!DeviceConfigHelper.getBoolean(this.context, SystemUXDeviceConfig.ACCESSIBILITY_CLOSED_CAPTIONS)) {
            return false;
        }
        if (this.captionUtil == null) {
            this.captionUtil = new CaptionUtil();
        }
        CaptionUtil captionUtil = this.captionUtil;
        return captionUtil != null && captionUtil.haveCaptionsBeenUsed();
    }

    @Bindable
    public final boolean getClosedCaptionsActive() {
        if (!getClosedCaptionsButtonVisible()) {
            return false;
        }
        if (this.captionUtil == null) {
            this.captionUtil = new CaptionUtil();
        }
        CaptionUtil captionUtil = this.captionUtil;
        return captionUtil != null && captionUtil.isCaptionOn();
    }

    public final boolean guardianButtonVisible() {
        return this.panelApp.getSystemUXConfig().isGuardianUIEnabled;
    }

    @NotNull
    public final String getRealityTunerTooltipText() throws Resources.NotFoundException {
        int i;
        if (getButtonLabelsEnabled()) {
            String string = this.context.getResources().getString(R.string.quick_settings_passthrough_button_label_tooltip);
            Intrinsics.checkNotNullExpressionValue(string, "context.resources.getStr…ugh_button_label_tooltip)");
            return string;
        }
        Resources resources = this.context.getResources();
        if (getRealityTunerSettingEnabled()) {
            i = R.string.quick_settings_passthrough_tooltip;
        } else {
            i = R.string.quick_settings_passthrough_tooltip_disabled;
        }
        String string2 = resources.getString(i);
        Intrinsics.checkNotNullExpressionValue(string2, "context.resources.getStr…through_tooltip_disabled)");
        return string2;
    }

    @Bindable
    @Nullable
    public final Drawable getRealityTunerButtonIcon() {
        Resources resources = this.context.getResources();
        if (this.realityTunerValue > SLIDER_THRESHOLD_OFF) {
            return resources.getDrawable(com.oculus.common.ocui.R.drawable.oc_icon_new_pass_through_on_filled_24, null);
        }
        return resources.getDrawable(com.oculus.common.ocui.R.drawable.oc_icon_new_pass_through_off_filled_24, null);
    }

    public final void onVolumeProgressChanged(int i) {
        this.volume = i;
        float f = this.volume / 255.0f;
        AudioManager audioManager = this.audioManager;
        if (audioManager != null) {
            audioManager.setStreamVolume(3, MathKt.roundToInt(f * audioManager.getStreamMaxVolume(3)), 0);
        }
    }

    public final void updateVolume() {
        AudioManager audioManager = this.audioManager;
        if (audioManager != null) {
            int streamVolume = audioManager.getStreamVolume(3);
            int streamMaxVolume = audioManager.getStreamMaxVolume(3);
            this.volume = (int) ((streamMaxVolume != 0 ? streamVolume / streamMaxVolume : 0.0f) * 255);
            notifyPropertyChanged(BR.volume);
        }
    }

    public final void initializeVolumeObserver() {
        this.settingsContentObserver = new ContentObserver(this.handler) { // from class: com.oculus.panelapp.quicksettings.QuickSettingsViewModel.initializeVolumeObserver.1
            @Override // android.database.ContentObserver
            public void onChange(boolean z) {
                super.onChange(z);
                QuickSettingsViewModel.this.updateVolume();
            }
        };
        ContentObserver contentObserver = this.settingsContentObserver;
        if (contentObserver != null) {
            this.context.getContentResolver().registerContentObserver(Settings.System.CONTENT_URI, true, contentObserver);
        }
    }

    @Bindable
    public final boolean getBrightnessSeekbarVisible() {
        return DeviceProperties.supportsBrightness();
    }

    public final void logBrightnessChanged() {
        String str = LocalDateTime.now().format(DateTimeFormatter.ofPattern("yyyy-MM-dd'T'HH:mm:ss.SS"));
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(BRIGHTNESS_EVENT_NAME);
        analyticsEvent.setExtra("event_type", CHANGED);
        analyticsEvent.setExtra("display_brightness", Integer.valueOf(getBrightness()));
        analyticsEvent.setExtra("headset_model", DeviceType.current().hmdType);
        analyticsEvent.setExtra("last_changed_at", str);
        analyticsEvent.setExtra("local_time", str);
        this.unifiedTelemetryLogger.reportEvent(analyticsEvent, false);
        this.preferencesManager.set(LAST_CHANGED_KEY, str);
    }

    public final void onBrightnessProgressChanged(int i) {
        if (i < 0) {
            Log.e(TAG, StringFormatUtil.formatStrLocaleSafe("Brightness progress must be >= 0. %d was given, defaulting to 0.", Integer.valueOf(i)));
            i = 0;
        } else if (i > 99) {
            Log.e(TAG, StringFormatUtil.formatStrLocaleSafe("Brightness progress exceeds maximum. %d was given, defaulting to the maximum %d.", Integer.valueOf(i), 99));
            i = 99;
        }
        setBrightness(i);
    }

    @Bindable
    public final boolean getMicrophoneEnabled() {
        return this.settingsManager.getBoolean("mic_muted", false);
    }

    public final void setMicrophoneEnabled(boolean z) {
        this.settingsManager.setBoolean("mic_muted", z);
        notifyPropertyChanged(BR.microphoneEnabled);
        notifyPropertyChanged(BR.micButtonIcon);
    }

    private final void initializeMuteMicObserver() {
        if (this.muteMicSettingsObserverCallback == null) {
            this.muteMicSettingsObserverCallback = new SettingsObserverCallback() { // from class: com.oculus.panelapp.quicksettings.QuickSettingsViewModel.initializeMuteMicObserver.1
                public final void onSettingChange(String str) {
                    QuickSettingsViewModel.this.notifyPropertyChanged(BR.microphoneEnabled);
                    QuickSettingsViewModel.this.notifyPropertyChanged(BR.micButtonIcon);
                }
            };
            this.settingsManager.registerSettingsObserver("mic_muted", this.muteMicSettingsObserverCallback, this.handler);
        }
    }

    @Bindable
    public final boolean getDoNotDisturbEnabled() {
        return this.settingsManager.getBoolean("do_not_disturb", false);
    }

    public final void setDoNotDisturbEnabled(boolean z) {
        this.settingsManager.setBoolean("do_not_disturb", z);
        if (!z) {
            this.preferencesManager.set("immersive_do_not_disturb", false);
        }
        notifyPropertyChanged(BR.doNotDisturbEnabled);
    }

    private final void initializeDoNotDisturbObserver() {
        if (this.doNotDisturbSettingsObserverCallback == null) {
            this.doNotDisturbSettingsObserverCallback = new SettingsObserverCallback() { // from class: com.oculus.panelapp.quicksettings.QuickSettingsViewModel.initializeDoNotDisturbObserver.1
                public final void onSettingChange(String str) {
                    QuickSettingsViewModel.this.notifyPropertyChanged(BR.doNotDisturbEnabled);
                }
            };
            this.settingsManager.registerSettingsObserver("do_not_disturb", this.doNotDisturbSettingsObserverCallback, this.handler);
        }
    }

    @Bindable
    public final boolean getRealityTunerSliderVisible() {
        return DeviceConfigHelper.getBoolean(this.context, SystemUXDeviceConfig.REALITY_TUNER_SLIDER);
    }

    @Bindable
    public final boolean getRealityTunerButtonVisible() {
        return !DeviceConfigHelper.getBoolean(this.context, SystemUXDeviceConfig.REALITY_TUNER_SLIDER);
    }

    public final boolean getRealityTunerEnabled() {
        return this.realityTunerValue > 0;
    }

    @Bindable
    public final boolean getRealityTunerSettingEnabled() {
        return !this.panelApp.isInOverlayMode() && getGuardianTabEnabled();
    }

    @Bindable
    public final boolean getRealityTunerSelected() {
        return this.realityTunerValue != 0;
    }

    public final void initRealityTunerValue(int i) {
        if (this.realityTunerValue != i) {
            setRealityTunerValue(i);
            notifyPropertyChanged(BR.realityTunerSettingEnabled);
            notifyPropertyChanged(BR.realityTunerValue);
            notifyPropertyChanged(BR.realityTunerSelected);
            notifyPropertyChanged(BR.realityTunerButtonIcon);
        }
    }

    @Bindable
    public final boolean getNightShiftEnabled() {
        return this.nightShiftController.isActivated();
    }

    public final void setNightShiftEnabled(boolean z) {
        this.nightShiftController.setActivated(z);
        notifyPropertyChanged(BR.nightShiftEnabled);
    }

    @Bindable
    public final boolean getHandsEnabled() {
        return this.settingsManager.getBoolean("hand_tracking_enabled", false);
    }

    public final void setHandsEnabled(boolean z) {
        this.settingsManager.setBoolean("hand_tracking_enabled", z);
        notifyPropertyChanged(BR.handsEnabled);
    }

    @Bindable
    public final boolean getFaceEnabled() {
        Pair pair = this.preferencesManager.getBoolean("ft_enabled");
        Object obj = pair.first;
        Intrinsics.checkNotNullExpressionValue(obj, "data.first");
        if (((Boolean) obj).booleanValue()) {
            Object obj2 = pair.second;
            Intrinsics.checkNotNullExpressionValue(obj2, "data.second");
            if (((Boolean) obj2).booleanValue()) {
                return true;
            }
        }
        return false;
    }

    public final void setFaceEnabled(boolean z) {
        this.preferencesManager.set("ft_enabled", z);
        notifyPropertyChanged(BR.faceButtonIcon);
    }

    @Bindable
    public final boolean getEyeEnabled() {
        Pair pair = this.preferencesManager.getBoolean("et_enabled");
        Object obj = pair.first;
        Intrinsics.checkNotNullExpressionValue(obj, "data.first");
        if (((Boolean) obj).booleanValue()) {
            Object obj2 = pair.second;
            Intrinsics.checkNotNullExpressionValue(obj2, "data.second");
            if (((Boolean) obj2).booleanValue()) {
                return true;
            }
        }
        return false;
    }

    public final void setEyeEnabled(boolean z) {
        this.preferencesManager.set("et_enabled", z);
        notifyPropertyChanged(BR.eyeButtonIcon);
    }

    @Bindable
    public final boolean getDirectTouchTabletEnabled() {
        Pair pair = this.preferencesManager.getBoolean("direct_touch_tablet_enabled");
        Object obj = pair.first;
        Intrinsics.checkNotNullExpressionValue(obj, "data.first");
        if (((Boolean) obj).booleanValue()) {
            Object obj2 = pair.second;
            Intrinsics.checkNotNullExpressionValue(obj2, "data.second");
            if (((Boolean) obj2).booleanValue()) {
                return true;
            }
        }
        return false;
    }

    public final void setDirectTouchTabletEnabled(boolean z) {
        this.preferencesManager.set("direct_touch_tablet_enabled", z);
        notifyPropertyChanged(BR.directTouchTabletEnabled);
    }

    public final void updateClosedCaptions() {
        notifyPropertyChanged(BR.closedCaptionsActive);
        notifyPropertyChanged(BR.closedCaptionsButtonVisible);
    }

    public final void setIsGuardianOn(boolean z) {
        this.isGuardianOn = z;
        notifyPropertyChanged(BR.guardianCTA);
        notifyPropertyChanged(BR.guardianIcon);
    }

    public final boolean getGuardianTabEnabled() {
        return (this.isTrackingIn3DOFMode || this.guardianPaused || this.guardianDisabled) ? false : true;
    }

    @NotNull
    public final String getGuardianDisabledTooltipText() throws Resources.NotFoundException {
        if (this.isTrackingIn3DOFMode) {
            String string = this.context.getResources().getString(R.string.anytime_settings_tracking_off_tooltip_disabled_guardian);
            Intrinsics.checkNotNullExpressionValue(string, "{\n            // Case wh…led_guardian)\n          }");
            return string;
        }
        String string2 = this.context.getResources().getString(R.string.anytime_settings_developer_off_tooltip_disabled_guardian);
        Intrinsics.checkNotNullExpressionValue(string2, "{\n            // Case wh…led_guardian)\n          }");
        return string2;
    }

    @Bindable
    @NotNull
    public final String getGuardianCTA() throws Resources.NotFoundException {
        String string;
        Resources resources = this.context.getResources();
        if (this.isGuardianOn) {
            int i = this.activeBoundType;
            if (i == 2) {
                string = resources.getString(R.string.quick_settings_guardian_button_stationary);
            } else if (i == 4) {
                string = resources.getString(R.string.quick_settings_guardian_button_desk);
            } else if (i == 5) {
                string = resources.getString(R.string.quick_settings_guardian_button_couch);
            } else {
                string = resources.getString(R.string.quick_settings_guardian_button_roomscale);
            }
            Intrinsics.checkNotNullExpressionValue(string, "{\n        when (activeBo…      }\n        }\n      }");
            return string;
        }
        String string2 = resources.getString(R.string.quick_settings_guardian_button_tracking_disabled);
        Intrinsics.checkNotNullExpressionValue(string2, "{\n        resources.getS…racking_disabled)\n      }");
        return string2;
    }

    @Bindable
    @Nullable
    public final Drawable getGuardianIcon() {
        Resources resources = this.context.getResources();
        if (this.isGuardianOn) {
            int i = this.activeBoundType;
            if (i == 2) {
                return resources.getDrawable(R.drawable.anytime_tablet_settings_icon_guardian_stationary, null);
            }
            if (i == 4) {
                return resources.getDrawable(R.drawable.anytime_tablet_settings_icon_guardian_desk, null);
            }
            if (i == 5) {
                return resources.getDrawable(R.drawable.anytime_tablet_settings_icon_guardian_couch, null);
            }
            return resources.getDrawable(R.drawable.anytime_tablet_settings_icon_guardian, null);
        }
        return resources.getDrawable(R.drawable.anytime_tablet_settings_icon_guardian_off, null);
    }

    @Bindable
    public final boolean getGuardianButtonEnabled() {
        return (this.guardianDisabled || this.guardianPaused) ? false : true;
    }

    @Bindable
    public final boolean isControlBarEnabled() {
        return this.panelApp.isControlBarEnabled();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void handle3DofChange(float f) {
        setTrackingIn3DOFMode(((double) f) == 1.0d);
    }

    public final boolean canUpdateLastNightShift() {
        return SystemClock.get().now() - this.lastNightShiftUpdateTime > 250;
    }

    public final void updateLastNightShiftUpdateTime() {
        this.lastNightShiftUpdateTime = SystemClock.get().now();
    }

    private final void initializeControllerBattery() {
        if (this.controllerBatteryListener == null) {
            this.controllerBatteryListener = new ControllerStateModule.ControllerStateUpdateListener() { // from class: com.oculus.panelapp.quicksettings.QuickSettingsViewModel.initializeControllerBattery.1
                @Override // com.oculus.panelapp.quicksettings.util.ControllerStateModule.ControllerStateUpdateListener
                public final void onUpdate(@NotNull ControllerStateModule.Type type, @Nullable Controllers.ControllerStatus controllerStatus) {
                    Intrinsics.checkNotNullParameter(type, "type");
                    QuickSettingsViewModel.this.updateControllerBatteryStatus(type, controllerStatus);
                }
            };
            ControllerStateModule.ControllerStateUpdateListener controllerStateUpdateListener = this.controllerBatteryListener;
            if (controllerStateUpdateListener != null) {
                this.controllerStateModule.addControllerStatusListener(controllerStateUpdateListener);
            }
        }
        this.panelApp.getBgThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.quicksettings.QuickSettingsViewModel.initializeControllerBattery.3
            @Override // java.lang.Runnable
            public final void run() {
                Pair<Controllers.ControllerStatus, Controllers.ControllerStatus> controllerStatuses = QuickSettingsViewModel.this.controllerStateModule.getControllerStatuses();
                if (controllerStatuses != null) {
                    QuickSettingsViewModel quickSettingsViewModel = QuickSettingsViewModel.this;
                    ControllerStateModule.Companion companion = ControllerStateModule.Companion;
                    Object obj = controllerStatuses.first;
                    Intrinsics.checkNotNullExpressionValue(obj, "it.first");
                    quickSettingsViewModel.rightControllerConnected = companion.isConnected((Controllers.ControllerStatus) obj);
                    ControllerStateModule.Companion companion2 = ControllerStateModule.Companion;
                    Object obj2 = controllerStatuses.second;
                    Intrinsics.checkNotNullExpressionValue(obj2, "it.second");
                    quickSettingsViewModel.leftControllerConnected = companion2.isConnected((Controllers.ControllerStatus) obj2);
                }
                QuickSettingsViewModel quickSettingsViewModel2 = QuickSettingsViewModel.this;
                quickSettingsViewModel2.rightControllerBattery = quickSettingsViewModel2.controllerStateModule.getControllerBatteryLevel(ControllerStateModule.Type.PRIMARY);
                QuickSettingsViewModel quickSettingsViewModel3 = QuickSettingsViewModel.this;
                quickSettingsViewModel3.leftControllerBattery = quickSettingsViewModel3.controllerStateModule.getControllerBatteryLevel(ControllerStateModule.Type.SECONDARY);
                QuickSettingsViewModel quickSettingsViewModel4 = QuickSettingsViewModel.this;
                quickSettingsViewModel4.rightControllerTrackingStatus = quickSettingsViewModel4.controllerStateModule.getControllerTrackingStatus(ControllerStateModule.Type.PRIMARY);
                QuickSettingsViewModel quickSettingsViewModel5 = QuickSettingsViewModel.this;
                quickSettingsViewModel5.leftControllerTrackingStatus = quickSettingsViewModel5.controllerStateModule.getControllerTrackingStatus(ControllerStateModule.Type.SECONDARY);
                UiThreadExecutor uiThreadExecutor = QuickSettingsViewModel.this.getPanelApp().getUiThreadExecutor();
                final QuickSettingsViewModel quickSettingsViewModel6 = QuickSettingsViewModel.this;
                uiThreadExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.quicksettings.QuickSettingsViewModel.initializeControllerBattery.3.2
                    @Override // java.lang.Runnable
                    public final void run() {
                        quickSettingsViewModel6.notifyPropertyChanged(BR.rightControllerIcon);
                        quickSettingsViewModel6.notifyPropertyChanged(BR.leftControllerIcon);
                    }
                });
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void updateControllerBatteryStatus(final ControllerStateModule.Type type, final Controllers.ControllerStatus controllerStatus) {
        this.panelApp.getBgThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.quicksettings.QuickSettingsViewModel.updateControllerBatteryStatus.1

            /* compiled from: QuickSettingsViewModel.kt */
            @Metadata
            /* renamed from: com.oculus.panelapp.quicksettings.QuickSettingsViewModel$updateControllerBatteryStatus$1$WhenMappings */
            public /* synthetic */ class WhenMappings {
                public static final /* synthetic */ int[] $EnumSwitchMapping$0;

                static {
                    int[] iArr = new int[ControllerStateModule.Type.values().length];
                    try {
                        iArr[ControllerStateModule.Type.PRIMARY.ordinal()] = 1;
                    } catch (NoSuchFieldError unused) {
                    }
                    try {
                        iArr[ControllerStateModule.Type.SECONDARY.ordinal()] = 2;
                    } catch (NoSuchFieldError unused2) {
                    }
                    $EnumSwitchMapping$0 = iArr;
                }
            }

            @Override // java.lang.Runnable
            public final void run() {
                int i = WhenMappings.$EnumSwitchMapping$0[type.ordinal()];
                boolean z = false;
                if (i == 1) {
                    QuickSettingsViewModel quickSettingsViewModel = this;
                    Controllers.ControllerStatus controllerStatus2 = controllerStatus;
                    if (controllerStatus2 != null && ControllerStateModule.Companion.isConnected(controllerStatus2)) {
                        z = true;
                    }
                    quickSettingsViewModel.rightControllerConnected = z;
                    QuickSettingsViewModel quickSettingsViewModel2 = this;
                    quickSettingsViewModel2.rightControllerBattery = quickSettingsViewModel2.controllerStateModule.getControllerBatteryLevel(ControllerStateModule.Type.PRIMARY);
                    QuickSettingsViewModel quickSettingsViewModel3 = this;
                    quickSettingsViewModel3.rightControllerTrackingStatus = quickSettingsViewModel3.controllerStateModule.getControllerTrackingStatus(ControllerStateModule.Type.PRIMARY);
                    UiThreadExecutor uiThreadExecutor = this.getPanelApp().getUiThreadExecutor();
                    final QuickSettingsViewModel quickSettingsViewModel4 = this;
                    uiThreadExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.quicksettings.QuickSettingsViewModel.updateControllerBatteryStatus.1.2
                        @Override // java.lang.Runnable
                        public final void run() {
                            quickSettingsViewModel4.notifyPropertyChanged(BR.rightControllerIcon);
                        }
                    });
                    return;
                }
                if (i != 2) {
                    return;
                }
                QuickSettingsViewModel quickSettingsViewModel5 = this;
                Controllers.ControllerStatus controllerStatus3 = controllerStatus;
                if (controllerStatus3 != null && ControllerStateModule.Companion.isConnected(controllerStatus3)) {
                    z = true;
                }
                quickSettingsViewModel5.leftControllerConnected = z;
                QuickSettingsViewModel quickSettingsViewModel6 = this;
                quickSettingsViewModel6.leftControllerBattery = quickSettingsViewModel6.controllerStateModule.getControllerBatteryLevel(ControllerStateModule.Type.SECONDARY);
                QuickSettingsViewModel quickSettingsViewModel7 = this;
                quickSettingsViewModel7.leftControllerTrackingStatus = quickSettingsViewModel7.controllerStateModule.getControllerTrackingStatus(ControllerStateModule.Type.SECONDARY);
                UiThreadExecutor uiThreadExecutor2 = this.getPanelApp().getUiThreadExecutor();
                final QuickSettingsViewModel quickSettingsViewModel8 = this;
                uiThreadExecutor2.execute(new Runnable() { // from class: com.oculus.panelapp.quicksettings.QuickSettingsViewModel.updateControllerBatteryStatus.1.4
                    @Override // java.lang.Runnable
                    public final void run() {
                        quickSettingsViewModel8.notifyPropertyChanged(BR.leftControllerIcon);
                    }
                });
            }
        });
    }

    @Bindable
    public final boolean getRightControllerConnected() {
        return this.rightControllerConnected && !this.settingsManager.getBoolean("hand_tracking_enabled", false);
    }

    @Bindable
    public final boolean getLeftControllerConnected() {
        return this.leftControllerConnected && !this.settingsManager.getBoolean("hand_tracking_enabled", false);
    }

    @Bindable
    @NotNull
    public final String getRightControllerBattery() {
        String strLocaleSafe = StringFormatUtil.formatStrLocaleSafe("%d%%", Integer.valueOf(this.rightControllerBattery));
        Intrinsics.checkNotNullExpressionValue(strLocaleSafe, "formatStrLocaleSafe(\"%d%…, rightControllerBattery)");
        return strLocaleSafe;
    }

    @Bindable
    @NotNull
    public final String getLeftControllerBattery() {
        String strLocaleSafe = StringFormatUtil.formatStrLocaleSafe("%d%%", Integer.valueOf(this.leftControllerBattery));
        Intrinsics.checkNotNullExpressionValue(strLocaleSafe, "formatStrLocaleSafe(\"%d%%\", leftControllerBattery)");
        return strLocaleSafe;
    }

    @Bindable
    @Nullable
    public final Drawable getLeftControllerIcon() {
        int i;
        if (DeviceProperties.supportsControllerTracking()) {
            if (this.leftControllerConnected && this.leftControllerTrackingStatus == Controllers.TrackingStatus.ORIENTATION) {
                i = com.oculus.common.ocui.R.drawable.oc_icon_touch_3_left_3dof_filled_24;
            } else {
                i = com.oculus.common.ocui.R.drawable.oc_icon_touch_3_left_filled_24;
            }
        } else {
            i = com.oculus.common.ocui.R.drawable.oc_icon_touch_2_left_filled_24;
        }
        return ContextCompat.getDrawable(this.context, i);
    }

    @Bindable
    @Nullable
    public final Drawable getRightControllerIcon() {
        int i;
        if (DeviceProperties.supportsControllerTracking()) {
            if (this.rightControllerConnected && this.rightControllerTrackingStatus == Controllers.TrackingStatus.ORIENTATION) {
                i = com.oculus.common.ocui.R.drawable.oc_icon_touch_3_right_3dof_filled_24;
            } else {
                i = com.oculus.common.ocui.R.drawable.oc_icon_touch_3_right_filled_24;
            }
        } else {
            i = com.oculus.common.ocui.R.drawable.oc_icon_touch_2_right_filled_24;
        }
        return ContextCompat.getDrawable(this.context, i);
    }

    public final boolean isRightControllerIn3Dof() {
        return DeviceProperties.supportsControllerTracking() && this.rightControllerConnected && this.rightControllerTrackingStatus == Controllers.TrackingStatus.ORIENTATION;
    }

    public final boolean isLeftControllerIn3Dof() {
        return DeviceProperties.supportsControllerTracking() && this.leftControllerConnected && this.leftControllerTrackingStatus == Controllers.TrackingStatus.ORIENTATION;
    }

    @Bindable
    @ColorRes
    public final int getLeftControllerIconTint() {
        return getControllerBatteryTint(this.leftControllerBattery, this.leftControllerConnected);
    }

    @Bindable
    @ColorRes
    public final int getRightControllerIconTint() {
        return getControllerBatteryTint(this.rightControllerBattery, this.rightControllerConnected);
    }

    @ColorRes
    private final int getControllerBatteryTint(int i, boolean z) {
        int i2;
        if (z) {
            float f = i;
            if (f <= BATTERY_CURVE_CRITICAL) {
                i2 = BATTERY_CRITICAL_COLOR;
            } else if (f <= BATTERY_CURVE_LOW) {
                i2 = BATTERY_LOW_COLOR;
            } else {
                i2 = BATTERY_NORMAL_COLOR;
            }
        } else {
            i2 = BATTERY_DISCONNECTED_COLOR;
        }
        TypedValue typedValue = new TypedValue();
        this.context.getTheme().resolveAttribute(i2, typedValue, true);
        return typedValue.data;
    }

    private final void initializeDisplayDate() {
        if (this.dateChangeListener == null) {
            this.dateChangeListener = new StatusViewModel.DateChangeListener() { // from class: com.oculus.panelapp.quicksettings.QuickSettingsViewModel.initializeDisplayDate.1
                @Override // com.oculus.common.status.StatusViewModel.DateChangeListener
                public final void onDateChanged() {
                    QuickSettingsViewModel.this.notifyPropertyChanged(BR.date);
                }
            };
            StatusViewModel.DateChangeListener dateChangeListener = this.dateChangeListener;
            if (dateChangeListener != null) {
                this.statusViewModel.addDateChangeListener(dateChangeListener);
            }
        }
        this.dateFormat = new SimpleDateFormat(DateFormat.getBestDateTimePattern(this.locale, "EEE, MMM d, yyyy"), this.locale);
    }

    @Bindable
    @NotNull
    public final String getDate() {
        SimpleDateFormat simpleDateFormat = this.dateFormat;
        return String.valueOf(simpleDateFormat != null ? simpleDateFormat.format(this.statusViewModel.getCurrentDate()) : null);
    }

    @Bindable
    public final boolean getCanChangeDateTime() {
        return DeviceConfigHelper.getBoolean(this.context, SystemUXDeviceConfig.IS_TRUSTED_USER);
    }

    /* JADX WARN: Removed duplicated region for block: B:7:0x002a  */
    @androidx.databinding.Bindable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean isOculusMoveOverlayToggleVisible() {
        /*
            r4 = this;
            com.oculus.os.PreferencesManager r0 = r4.preferencesManager
            java.lang.String r1 = "fitness_tracking_enabled"
            android.util.Pair r0 = r0.getBoolean(r1)
            java.lang.Object r1 = r0.first
            java.lang.String r2 = "oculusMoveEnabled.first"
            kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(r1, r2)
            java.lang.Boolean r1 = (java.lang.Boolean) r1
            boolean r1 = r1.booleanValue()
            r2 = 1
            r3 = 0
            if (r1 == 0) goto L2a
            java.lang.Object r0 = r0.second
            java.lang.String r1 = "oculusMoveEnabled.second"
            kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(r0, r1)
            java.lang.Boolean r0 = (java.lang.Boolean) r0
            boolean r0 = r0.booleanValue()
            if (r0 == 0) goto L2a
            r0 = 1
            goto L2b
        L2a:
            r0 = 0
        L2b:
            if (r0 == 0) goto L3a
            android.content.Context r0 = r4.context
            com.oculus.common.gatekeepers.SystemUXDeviceConfig r1 = com.oculus.common.gatekeepers.SystemUXDeviceConfig.QUICK_SETTINGS_OCULUS_MOVE_TOGGLE
            com.oculus.deviceconfigclient.DeviceConfigMC r1 = (com.oculus.deviceconfigclient.DeviceConfigMC) r1
            boolean r0 = com.oculus.common.deviceconfig.DeviceConfigHelper.getBoolean(r0, r1)
            if (r0 == 0) goto L3a
            goto L3b
        L3a:
            r2 = 0
        L3b:
            return r2
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.quicksettings.QuickSettingsViewModel.isOculusMoveOverlayToggleVisible():boolean");
    }

    @Bindable
    public final boolean isOculusMoveOverlayEnabled() {
        Pair pair = this.preferencesManager.getBoolean(OCULUS_MOVE_OVERLAY_ENABLED_PREF_KEY);
        Object obj = pair.first;
        Intrinsics.checkNotNullExpressionValue(obj, "oculusMoveOverlayEnabled.first");
        if (((Boolean) obj).booleanValue()) {
            Object obj2 = pair.second;
            Intrinsics.checkNotNullExpressionValue(obj2, "oculusMoveOverlayEnabled.second");
            if (((Boolean) obj2).booleanValue()) {
                return true;
            }
        }
        return false;
    }

    public final void setOculusMoveOverlayEnabled(boolean z) {
        this.preferencesManager.set(OCULUS_MOVE_OVERLAY_ENABLED_PREF_KEY, z);
    }

    private final void initializeListener() {
        this.preferencesManager.setListener(new PreferencesManager.PreferencesListener() { // from class: com.oculus.panelapp.quicksettings.QuickSettingsViewModel.initializeListener.1
            public void onConnectionEstablished() {
            }

            public void onConnectionLost() {
            }

            public void onChanged(@NotNull final String[] keys) {
                Intrinsics.checkNotNullParameter(keys, "keys");
                UiThreadExecutor uiThreadExecutor = QuickSettingsViewModel.this.getPanelApp().getUiThreadExecutor();
                final QuickSettingsViewModel quickSettingsViewModel = QuickSettingsViewModel.this;
                uiThreadExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.quicksettings.QuickSettingsViewModel$initializeListener$1$onChanged$1
                    @Override // java.lang.Runnable
                    public final void run() {
                        for (String str : keys) {
                            int iHashCode = str.hashCode();
                            if (iHashCode != -1569444031) {
                                if (iHashCode != 1485108016) {
                                    if (iHashCode == 2001109037 && str.equals("night_shift_activated")) {
                                        quickSettingsViewModel.notifyPropertyChanged(BR.nightShiftEnabled);
                                    }
                                } else if (str.equals("fitness_tracking_enabled")) {
                                    quickSettingsViewModel.notifyPropertyChanged(BR.oculusMoveOverlayToggleVisible);
                                }
                            } else if (str.equals("fitness_tracking_overlay_enabled")) {
                                quickSettingsViewModel.notifyPropertyChanged(BR.oculusMoveOverlayEnabled);
                            }
                        }
                    }
                });
            }
        }, new String[]{OCULUS_MOVE_ENABLED_PREF_KEY, OCULUS_MOVE_OVERLAY_ENABLED_PREF_KEY, NIGHT_SHIFT_ACTIVATED_PREF_KEY});
    }

    @NotNull
    public final ClickEventButtonId getOculusMoveToggleEventId() {
        String overlayPosition = FitnessTrackerSettingUtil.getOverlayPosition(this.preferencesManager);
        if (isOculusMoveOverlayEnabled()) {
            if (Intrinsics.areEqual("top", overlayPosition)) {
                return ClickEventButtonId.AUI_QUICK_SETTINGS_OCULUS_MOVE_OVERLAY_TOP;
            }
            if (Intrinsics.areEqual("bottom", overlayPosition)) {
                return ClickEventButtonId.AUI_QUICK_SETTINGS_OCULUS_MOVE_OVERLAY_BOTTOM;
            }
        }
        return ClickEventButtonId.AUI_QUICK_SETTINGS_OCULUS_MOVE_OVERLAY_OFF;
    }
}
