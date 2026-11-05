package com.oculus.panelapp.quicksettings;

import android.content.Context;
import android.content.res.Resources;
import android.graphics.drawable.Drawable;
import android.os.Handler;
import android.text.SpannableStringBuilder;
import android.util.AttributeSet;
import android.util.Pair;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.view.ViewTreeObserver;
import android.widget.ImageView;
import androidx.core.content.ContextCompat;
import com.facebook.infer.annotation.Initializer;
import com.oculus.assistantcontextusered.AssistantContextualTipNavigationUtil;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.settings.permissions.PrivacyIndicatorDrawable;
import com.oculus.common.settings.permissions.PrivacyPermissionsViewModel;
import com.oculus.common.status.StatusViewModel;
import com.oculus.common.systemtooltip.TooltipController;
import com.oculus.common.systemtooltip.TooltipDelay;
import com.oculus.common.systemtooltip.TooltipOnHoverListener;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCSideSheet;
import com.oculus.ocui.OCSlider;
import com.oculus.ocui.OCTextUtils;
import com.oculus.ocui.OCTileButton;
import com.oculus.ocui.OCTooltip;
import com.oculus.os.ActivityManagerUtils;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.PreferencesManager;
import com.oculus.os.UnifiedTelemetryLogger;
import com.oculus.panelapp.quicksettings.databinding.QuickSettingsViewBinding;
import com.oculus.panelapp.quicksettings.util.HeadsetBatteryTooltipHelper;
import com.oculus.panelapp.quicksettings.util.QuickSettingsButtonUtil;
import com.oculus.tablet.logging.ClickEventButtonId;
import com.oculus.tablet.ui.ToggleButton;
import com.oculus.tablet.view.BaseView;
import com.oculus.threadexecutors.UiThreadExecutor;
import com.oculus.vrshell.SystemUXRoute;
import com.oculus.vrshell.panels.systemtooltip.TooltipDefinition;
import com.oculus.vrshell.panels.systemtooltip.TooltipPosition;
import com.oculus.vrshell.util.PackageUtil;
import java.lang.ref.WeakReference;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import kotlin.Metadata;
import kotlin.collections.ArraysKt;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: QuickSettingsView.kt */
@Metadata
/* loaded from: classes2.dex */
public final class QuickSettingsView extends BaseView {

    @NotNull
    private static final String AR_SIMULATION_TOOLTIP_ID = "anytime_tablet_quick_settings_gls_tooltip";

    @NotNull
    private static final String ASSISTANT_TOOLTIP_EXPOSURES = "assistant_tooltip_exposures";

    @NotNull
    private static final String ASSISTANT_TOOLTIP_ID = "assistant_tooltip_id";

    @NotNull
    private static final String BRIGHTNESS_SLIDER_TOOLTIP_ID = "anytime_quick_settings_brightness_slider_tooltip";

    @NotNull
    public static final Companion Companion = new Companion(null);

    @NotNull
    private static final String PASSTHROUGH_BUTTON_USER_TRANSITION_KEY = "passthrough_button_user_transition";

    @NotNull
    private static final String PREF_KEY_CLOSED_CAPTIONS_ENABLED_BOOL = "closed_captions_enabled";

    @NotNull
    private static final String PRIVACY_INDICATOR_TOOLTIP_ID = "anytime_tablet_quick_settings_privacy_indicator_tooltip";

    @NotNull
    private static final String QUICK_SETTINGS_EXTERNAL_BATTERY_TOOLTIP_ID = "anytime_quick_settings_external_battery";

    @NotNull
    private static final String QUICK_SETTINGS_GUARDIAN_DISABLED_TOOLTIP_ID = "anytime_tablet_quick_settings_guardian_tooltip";

    @NotNull
    private static final String QUICK_SETTINGS_HEADSET_BATTERY_TOOLTIP_ID = "anytime_quick_settings_headset_battery";

    @NotNull
    private static final String QUICK_SETTINGS_LEFT_CONTROLLER_TOOLTIP_ID = "anytime_quick_settings_left_controller";

    @NotNull
    private static final String QUICK_SETTINGS_RIGHT_CONTROLLER_TOOLTIP_ID = "anytime_quick_settings_right_controller";

    @NotNull
    private static final String REALITY_TUNER_TOOLTIP_ID = "anytime_tablet_quick_settings_reality_tuner_tooltip";

    @NotNull
    private static final String SHOW_FULL_SETTINGS_TOOLTIP_KEY = "aui_show_full_settings_tooltip";

    @NotNull
    private static final String VOLUME_SLIDER_TOOLTIP_ID = "anytime_quick_settings_volume_slider_tooltip";

    @NotNull
    private final ActivityManagerUtils activityManagerUtils;

    @Nullable
    private OCTooltip assistantTooltip;

    @Nullable
    private Runnable assistantTooltipCallback;
    private QuickSettingsViewBinding binding;
    private boolean coldStart;

    @Nullable
    private OCTooltip fullSettingsTooltip;

    @Nullable
    private Runnable fullSettingsTooltipCallback;
    private View.OnHoverListener hoverListener;
    private QuickSettingsPanelApp panelApp;
    private boolean passthroughHomeUpdate;

    @Nullable
    private OCTooltip passthroughHomeUpdateTooltip;

    @Nullable
    private Runnable passthroughHomeUpdateTooltipCallback;

    @NotNull
    private final SettingsViewPreferencesListener preferencesListener;

    @NotNull
    private final PreferencesManager preferencesManager;

    @Nullable
    private PrivacyPermissionsViewModel privacyPermissionsViewModel;
    private QuickSettingsViewModel quickSettingsViewModel;
    private StatusViewModel statusViewModel;
    private TooltipController tooltipController;

    @NotNull
    private final UnifiedTelemetryLogger unifiedTelemetryLogger;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public QuickSettingsView(@NotNull Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        Intrinsics.checkNotNullParameter(context, "context");
        UnifiedTelemetryLogger unifiedTelemetryLogger = UnifiedTelemetryLogger.getInstance(context);
        Intrinsics.checkNotNullExpressionValue(unifiedTelemetryLogger, "getInstance(context)");
        this.unifiedTelemetryLogger = unifiedTelemetryLogger;
        this.activityManagerUtils = new ActivityManagerUtils();
        this.coldStart = true;
        this.preferencesManager = new PreferencesManager();
        this.preferencesListener = new SettingsViewPreferencesListener();
    }

    @Initializer
    public final void initialize(@NotNull QuickSettingsPanelApp panelAppInstance, @NotNull QuickSettingsViewBinding bindingInstance, @NotNull final String layerName) {
        TooltipController tooltipController;
        QuickSettingsPanelApp quickSettingsPanelApp;
        QuickSettingsViewModel quickSettingsViewModel;
        QuickSettingsPanelApp quickSettingsPanelApp2;
        QuickSettingsViewModel quickSettingsViewModel2;
        QuickSettingsPanelApp quickSettingsPanelApp3;
        QuickSettingsViewModel quickSettingsViewModel3;
        QuickSettingsPanelApp quickSettingsPanelApp4;
        QuickSettingsViewModel quickSettingsViewModel4;
        Intrinsics.checkNotNullParameter(panelAppInstance, "panelAppInstance");
        Intrinsics.checkNotNullParameter(bindingInstance, "bindingInstance");
        Intrinsics.checkNotNullParameter(layerName, "layerName");
        super.initialize(panelAppInstance, bindingInstance);
        this.panelApp = panelAppInstance;
        this.binding = bindingInstance;
        QuickSettingsPanelApp quickSettingsPanelApp5 = this.panelApp;
        if (quickSettingsPanelApp5 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            quickSettingsPanelApp5 = null;
        }
        this.quickSettingsViewModel = quickSettingsPanelApp5.acquireQuickSettingsViewModel();
        QuickSettingsPanelApp quickSettingsPanelApp6 = this.panelApp;
        if (quickSettingsPanelApp6 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            quickSettingsPanelApp6 = null;
        }
        this.statusViewModel = quickSettingsPanelApp6.acquireStatusViewModel();
        QuickSettingsPanelApp quickSettingsPanelApp7 = this.panelApp;
        if (quickSettingsPanelApp7 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            quickSettingsPanelApp7 = null;
        }
        TooltipController tooltipController2 = quickSettingsPanelApp7.getTooltipController();
        Intrinsics.checkNotNullExpressionValue(tooltipController2, "panelApp.tooltipController");
        this.tooltipController = tooltipController2;
        QuickSettingsPanelApp quickSettingsPanelApp8 = this.panelApp;
        if (quickSettingsPanelApp8 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            quickSettingsPanelApp8 = null;
        }
        this.hoverListener = QuickSettingsButtonUtil.initializeSeekBarHoverListener(quickSettingsPanelApp8);
        this.preferencesManager.setListener(this.preferencesListener, new String[]{PASSTHROUGH_BUTTON_USER_TRANSITION_KEY, "closed_captions_enabled"});
        Pair pair = this.preferencesManager.getBoolean(PASSTHROUGH_BUTTON_USER_TRANSITION_KEY);
        Object obj = pair.first;
        Intrinsics.checkNotNullExpressionValue(obj, "response.first");
        if (((Boolean) obj).booleanValue()) {
            Object obj2 = pair.second;
            Intrinsics.checkNotNullExpressionValue(obj2, "response.second");
            this.passthroughHomeUpdate = ((Boolean) obj2).booleanValue();
        }
        QuickSettingsViewBinding quickSettingsViewBinding = this.binding;
        if (quickSettingsViewBinding == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            quickSettingsViewBinding = null;
        }
        QuickSettingsViewModel quickSettingsViewModel5 = this.quickSettingsViewModel;
        if (quickSettingsViewModel5 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("quickSettingsViewModel");
            quickSettingsViewModel5 = null;
        }
        quickSettingsViewBinding.setViewModel(quickSettingsViewModel5);
        QuickSettingsViewBinding quickSettingsViewBinding2 = this.binding;
        if (quickSettingsViewBinding2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            quickSettingsViewBinding2 = null;
        }
        StatusViewModel statusViewModel = this.statusViewModel;
        if (statusViewModel == null) {
            Intrinsics.throwUninitializedPropertyAccessException("statusViewModel");
            statusViewModel = null;
        }
        quickSettingsViewBinding2.setStatusViewModel(statusViewModel);
        initializeSettingsButton();
        initializePrivacyButton();
        initializeChangeDateTime();
        QuickSettingsViewBinding quickSettingsViewBinding3 = this.binding;
        if (quickSettingsViewBinding3 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            quickSettingsViewBinding3 = null;
        }
        OCTileButton oCTileButton = quickSettingsViewBinding3.wifiButton;
        Intrinsics.checkNotNullExpressionValue(oCTileButton, "binding.wifiButton");
        QuickSettingsPanelApp quickSettingsPanelApp9 = this.panelApp;
        if (quickSettingsPanelApp9 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            quickSettingsPanelApp9 = null;
        }
        QuickSettingsButtonUtil.initializeWifiButton(oCTileButton, quickSettingsPanelApp9, ClickEventButtonId.AUI_QUICK_SETTINGS_WIFI);
        QuickSettingsViewBinding quickSettingsViewBinding4 = this.binding;
        if (quickSettingsViewBinding4 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            quickSettingsViewBinding4 = null;
        }
        OCTileButton oCTileButton2 = quickSettingsViewBinding4.guardianButton;
        Intrinsics.checkNotNullExpressionValue(oCTileButton2, "binding.guardianButton");
        QuickSettingsPanelApp quickSettingsPanelApp10 = this.panelApp;
        if (quickSettingsPanelApp10 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            quickSettingsPanelApp10 = null;
        }
        QuickSettingsViewModel quickSettingsViewModel6 = this.quickSettingsViewModel;
        if (quickSettingsViewModel6 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("quickSettingsViewModel");
            quickSettingsViewModel6 = null;
        }
        QuickSettingsButtonUtil.initializeGuardianButton(oCTileButton2, quickSettingsPanelApp10, quickSettingsViewModel6, ClickEventButtonId.AUI_QUICK_SETTINGS_GUARDIAN);
        QuickSettingsViewBinding quickSettingsViewBinding5 = this.binding;
        if (quickSettingsViewBinding5 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            quickSettingsViewBinding5 = null;
        }
        OCTileButton oCTileButton3 = quickSettingsViewBinding5.oculusLinkButton;
        Intrinsics.checkNotNullExpressionValue(oCTileButton3, "binding.oculusLinkButton");
        QuickSettingsPanelApp quickSettingsPanelApp11 = this.panelApp;
        if (quickSettingsPanelApp11 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            quickSettingsPanelApp11 = null;
        }
        QuickSettingsViewModel quickSettingsViewModel7 = this.quickSettingsViewModel;
        if (quickSettingsViewModel7 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("quickSettingsViewModel");
            quickSettingsViewModel7 = null;
        }
        QuickSettingsButtonUtil.initializeOculusLinkButton(oCTileButton3, quickSettingsPanelApp11, quickSettingsViewModel7, layerName, ClickEventButtonId.AUI_QUICK_SETTINGS_OCULUS_LINK);
        QuickSettingsViewModel quickSettingsViewModel8 = this.quickSettingsViewModel;
        if (quickSettingsViewModel8 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("quickSettingsViewModel");
            quickSettingsViewModel8 = null;
        }
        quickSettingsViewModel8.initializeOculusLink();
        initializeVolumeSlider(layerName);
        initializeBrightnessSlider(layerName);
        QuickSettingsViewBinding quickSettingsViewBinding6 = this.binding;
        if (quickSettingsViewBinding6 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            quickSettingsViewBinding6 = null;
        }
        initializeRealityTunerSlider(layerName, quickSettingsViewBinding6);
        QuickSettingsViewBinding quickSettingsViewBinding7 = this.binding;
        if (quickSettingsViewBinding7 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            quickSettingsViewBinding7 = null;
        }
        ToggleButton toggleButton = quickSettingsViewBinding7.doNotDisturbButton;
        Intrinsics.checkNotNullExpressionValue(toggleButton, "binding.doNotDisturbButton");
        ToggleButton toggleButton2 = toggleButton;
        QuickSettingsPanelApp quickSettingsPanelApp12 = this.panelApp;
        if (quickSettingsPanelApp12 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            quickSettingsPanelApp12 = null;
        }
        QuickSettingsViewModel quickSettingsViewModel9 = this.quickSettingsViewModel;
        if (quickSettingsViewModel9 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("quickSettingsViewModel");
            quickSettingsViewModel9 = null;
        }
        QuickSettingsButtonUtil.initializeDoNotDisturbButton(toggleButton2, quickSettingsPanelApp12, layerName, quickSettingsViewModel9, ClickEventButtonId.AUI_QUICK_SETTINGS_DO_NO_DISTURB);
        QuickSettingsViewBinding quickSettingsViewBinding8 = this.binding;
        if (quickSettingsViewBinding8 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            quickSettingsViewBinding8 = null;
        }
        ToggleButton toggleButton3 = quickSettingsViewBinding8.muteMicButton;
        Intrinsics.checkNotNullExpressionValue(toggleButton3, "binding.muteMicButton");
        ToggleButton toggleButton4 = toggleButton3;
        QuickSettingsPanelApp quickSettingsPanelApp13 = this.panelApp;
        if (quickSettingsPanelApp13 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            quickSettingsPanelApp13 = null;
        }
        QuickSettingsViewModel quickSettingsViewModel10 = this.quickSettingsViewModel;
        if (quickSettingsViewModel10 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("quickSettingsViewModel");
            quickSettingsViewModel10 = null;
        }
        QuickSettingsButtonUtil.initializeMicrophoneButton(toggleButton4, quickSettingsPanelApp13, layerName, quickSettingsViewModel10, ClickEventButtonId.AUI_QUICK_SETTINGS_MICROPHONE);
        QuickSettingsViewBinding quickSettingsViewBinding9 = this.binding;
        if (quickSettingsViewBinding9 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            quickSettingsViewBinding9 = null;
        }
        ToggleButton toggleButton5 = quickSettingsViewBinding9.displayModeSwitchButton;
        Intrinsics.checkNotNullExpressionValue(toggleButton5, "binding.displayModeSwitchButton");
        ToggleButton toggleButton6 = toggleButton5;
        QuickSettingsPanelApp quickSettingsPanelApp14 = this.panelApp;
        if (quickSettingsPanelApp14 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            quickSettingsPanelApp14 = null;
        }
        QuickSettingsViewModel quickSettingsViewModel11 = this.quickSettingsViewModel;
        if (quickSettingsViewModel11 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("quickSettingsViewModel");
            quickSettingsViewModel11 = null;
        }
        QuickSettingsButtonUtil.initializeDisplayModeSwitchButton(toggleButton6, quickSettingsPanelApp14, layerName, quickSettingsViewModel11, ClickEventButtonId.AUI_QUICK_SETTINGS_DISPLAY_MODE_SWITCH);
        QuickSettingsViewBinding quickSettingsViewBinding10 = this.binding;
        if (quickSettingsViewBinding10 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            quickSettingsViewBinding10 = null;
        }
        View view = quickSettingsViewBinding10.guardianButtonTooltip;
        Context context = getContext();
        TooltipController tooltipController3 = this.tooltipController;
        if (tooltipController3 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("tooltipController");
            tooltipController = null;
        } else {
            tooltipController = tooltipController3;
        }
        view.setOnHoverListener(new TooltipOnHoverListener(context, tooltipController, TooltipDelay.DELAYED) { // from class: com.oculus.panelapp.quicksettings.QuickSettingsView.initialize.1
            @Override // com.oculus.common.systemtooltip.TooltipOnHoverListener
            @Nullable
            public TooltipDefinition getTooltipDefinition() {
                QuickSettingsViewModel quickSettingsViewModel12 = QuickSettingsView.this.quickSettingsViewModel;
                QuickSettingsViewModel quickSettingsViewModel13 = null;
                if (quickSettingsViewModel12 == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("quickSettingsViewModel");
                    quickSettingsViewModel12 = null;
                }
                if (quickSettingsViewModel12.getGuardianButtonEnabled()) {
                    return null;
                }
                String str = layerName;
                QuickSettingsViewModel quickSettingsViewModel14 = QuickSettingsView.this.quickSettingsViewModel;
                if (quickSettingsViewModel14 == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("quickSettingsViewModel");
                } else {
                    quickSettingsViewModel13 = quickSettingsViewModel14;
                }
                return new TooltipDefinition(str, quickSettingsViewModel13.getGuardianDisabledTooltipText(), TooltipPosition.Top, QuickSettingsView.QUICK_SETTINGS_GUARDIAN_DISABLED_TOOLTIP_ID);
            }
        });
        QuickSettingsViewBinding quickSettingsViewBinding11 = this.binding;
        if (quickSettingsViewBinding11 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            quickSettingsViewBinding11 = null;
        }
        ToggleButton toggleButton7 = quickSettingsViewBinding11.resetViewButton;
        Intrinsics.checkNotNullExpressionValue(toggleButton7, "binding.resetViewButton");
        ToggleButton toggleButton8 = toggleButton7;
        QuickSettingsPanelApp quickSettingsPanelApp15 = this.panelApp;
        if (quickSettingsPanelApp15 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            quickSettingsPanelApp15 = null;
        }
        QuickSettingsViewModel quickSettingsViewModel12 = this.quickSettingsViewModel;
        if (quickSettingsViewModel12 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("quickSettingsViewModel");
            quickSettingsViewModel12 = null;
        }
        QuickSettingsButtonUtil.initializeResetViewButton(toggleButton8, quickSettingsPanelApp15, layerName, quickSettingsViewModel12, ClickEventButtonId.AUI_QUICK_SETTINGS_RESET_VIEW);
        QuickSettingsViewBinding quickSettingsViewBinding12 = this.binding;
        if (quickSettingsViewBinding12 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            quickSettingsViewBinding12 = null;
        }
        ToggleButton toggleButton9 = quickSettingsViewBinding12.nightshiftButton;
        Intrinsics.checkNotNullExpressionValue(toggleButton9, "binding.nightshiftButton");
        ToggleButton toggleButton10 = toggleButton9;
        QuickSettingsPanelApp quickSettingsPanelApp16 = this.panelApp;
        if (quickSettingsPanelApp16 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            quickSettingsPanelApp = null;
        } else {
            quickSettingsPanelApp = quickSettingsPanelApp16;
        }
        QuickSettingsViewModel quickSettingsViewModel13 = this.quickSettingsViewModel;
        if (quickSettingsViewModel13 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("quickSettingsViewModel");
            quickSettingsViewModel = null;
        } else {
            quickSettingsViewModel = quickSettingsViewModel13;
        }
        QuickSettingsButtonUtil.initializeNightShiftButton(toggleButton10, quickSettingsPanelApp, layerName, quickSettingsViewModel, new Handler(getContext().getMainLooper()), ClickEventButtonId.AUI_QUICK_SETTINGS_NIGHT_DISPLAY);
        if (PackageUtil.supportsEyeOrFaceTracking(getContext())) {
            QuickSettingsViewBinding quickSettingsViewBinding13 = this.binding;
            if (quickSettingsViewBinding13 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("binding");
                quickSettingsViewBinding13 = null;
            }
            ToggleButton toggleButton11 = quickSettingsViewBinding13.faceButton;
            Intrinsics.checkNotNullExpressionValue(toggleButton11, "binding.faceButton");
            ToggleButton toggleButton12 = toggleButton11;
            QuickSettingsPanelApp quickSettingsPanelApp17 = this.panelApp;
            if (quickSettingsPanelApp17 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("panelApp");
                quickSettingsPanelApp3 = null;
            } else {
                quickSettingsPanelApp3 = quickSettingsPanelApp17;
            }
            QuickSettingsViewModel quickSettingsViewModel14 = this.quickSettingsViewModel;
            if (quickSettingsViewModel14 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("quickSettingsViewModel");
                quickSettingsViewModel3 = null;
            } else {
                quickSettingsViewModel3 = quickSettingsViewModel14;
            }
            QuickSettingsButtonUtil.initializeFaceButton(toggleButton12, quickSettingsPanelApp3, layerName, quickSettingsViewModel3, this.activityManagerUtils, ClickEventButtonId.AUI_QUICK_SETTINGS_FACE);
            QuickSettingsViewBinding quickSettingsViewBinding14 = this.binding;
            if (quickSettingsViewBinding14 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("binding");
                quickSettingsViewBinding14 = null;
            }
            ToggleButton toggleButton13 = quickSettingsViewBinding14.eyeButton;
            Intrinsics.checkNotNullExpressionValue(toggleButton13, "binding.eyeButton");
            ToggleButton toggleButton14 = toggleButton13;
            QuickSettingsPanelApp quickSettingsPanelApp18 = this.panelApp;
            if (quickSettingsPanelApp18 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("panelApp");
                quickSettingsPanelApp4 = null;
            } else {
                quickSettingsPanelApp4 = quickSettingsPanelApp18;
            }
            QuickSettingsViewModel quickSettingsViewModel15 = this.quickSettingsViewModel;
            if (quickSettingsViewModel15 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("quickSettingsViewModel");
                quickSettingsViewModel4 = null;
            } else {
                quickSettingsViewModel4 = quickSettingsViewModel15;
            }
            QuickSettingsButtonUtil.initializeEyeButton(toggleButton14, quickSettingsPanelApp4, layerName, quickSettingsViewModel4, this.activityManagerUtils, ClickEventButtonId.AUI_QUICK_SETTINGS_EYE);
        }
        QuickSettingsViewBinding quickSettingsViewBinding15 = this.binding;
        if (quickSettingsViewBinding15 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            quickSettingsViewBinding15 = null;
        }
        ToggleButton toggleButton15 = quickSettingsViewBinding15.handsButton;
        Intrinsics.checkNotNullExpressionValue(toggleButton15, "binding.handsButton");
        ToggleButton toggleButton16 = toggleButton15;
        QuickSettingsPanelApp quickSettingsPanelApp19 = this.panelApp;
        if (quickSettingsPanelApp19 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            quickSettingsPanelApp19 = null;
        }
        QuickSettingsViewModel quickSettingsViewModel16 = this.quickSettingsViewModel;
        if (quickSettingsViewModel16 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("quickSettingsViewModel");
            quickSettingsViewModel16 = null;
        }
        QuickSettingsButtonUtil.initializeHandsButton(toggleButton16, quickSettingsPanelApp19, layerName, quickSettingsViewModel16, ClickEventButtonId.AUI_QUICK_SETTINGS_HANDS);
        QuickSettingsViewBinding quickSettingsViewBinding16 = this.binding;
        if (quickSettingsViewBinding16 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            quickSettingsViewBinding16 = null;
        }
        ToggleButton toggleButton17 = quickSettingsViewBinding16.realityTunerButton;
        Intrinsics.checkNotNullExpressionValue(toggleButton17, "binding.realityTunerButton");
        ToggleButton toggleButton18 = toggleButton17;
        QuickSettingsPanelApp quickSettingsPanelApp20 = this.panelApp;
        if (quickSettingsPanelApp20 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            quickSettingsPanelApp20 = null;
        }
        QuickSettingsViewModel quickSettingsViewModel17 = this.quickSettingsViewModel;
        if (quickSettingsViewModel17 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("quickSettingsViewModel");
            quickSettingsViewModel17 = null;
        }
        QuickSettingsButtonUtil.initializeRealityTunerButton(toggleButton18, quickSettingsPanelApp20, quickSettingsViewModel17, ClickEventButtonId.AUI_QUICK_SETTINGS_REALITY_TUNER);
        QuickSettingsViewBinding quickSettingsViewBinding17 = this.binding;
        if (quickSettingsViewBinding17 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            quickSettingsViewBinding17 = null;
        }
        ToggleButton toggleButton19 = quickSettingsViewBinding17.activateAssistantButton;
        Intrinsics.checkNotNullExpressionValue(toggleButton19, "binding.activateAssistantButton");
        ToggleButton toggleButton20 = toggleButton19;
        QuickSettingsPanelApp quickSettingsPanelApp21 = this.panelApp;
        if (quickSettingsPanelApp21 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            quickSettingsPanelApp2 = null;
        } else {
            quickSettingsPanelApp2 = quickSettingsPanelApp21;
        }
        QuickSettingsViewModel quickSettingsViewModel18 = this.quickSettingsViewModel;
        if (quickSettingsViewModel18 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("quickSettingsViewModel");
            quickSettingsViewModel2 = null;
        } else {
            quickSettingsViewModel2 = quickSettingsViewModel18;
        }
        QuickSettingsButtonUtil.initializeAssistantButton(toggleButton20, quickSettingsPanelApp2, layerName, "AUI-QuickSettings", quickSettingsViewModel2, ClickEventButtonId.AUI_QUICK_SETTINGS_ASSISTANT);
        QuickSettingsViewBinding quickSettingsViewBinding18 = this.binding;
        if (quickSettingsViewBinding18 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            quickSettingsViewBinding18 = null;
        }
        ToggleButton toggleButton21 = quickSettingsViewBinding18.bugReportButton;
        Intrinsics.checkNotNullExpressionValue(toggleButton21, "binding.bugReportButton");
        ToggleButton toggleButton22 = toggleButton21;
        QuickSettingsPanelApp quickSettingsPanelApp22 = this.panelApp;
        if (quickSettingsPanelApp22 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            quickSettingsPanelApp22 = null;
        }
        QuickSettingsViewModel quickSettingsViewModel19 = this.quickSettingsViewModel;
        if (quickSettingsViewModel19 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("quickSettingsViewModel");
            quickSettingsViewModel19 = null;
        }
        QuickSettingsButtonUtil.initializeBugReportButton(toggleButton22, quickSettingsPanelApp22, layerName, quickSettingsViewModel19, ClickEventButtonId.AUI_QUICK_SETTINGS_BUG_REPORT);
        QuickSettingsViewBinding quickSettingsViewBinding19 = this.binding;
        if (quickSettingsViewBinding19 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            quickSettingsViewBinding19 = null;
        }
        ToggleButton toggleButton23 = quickSettingsViewBinding19.closedCaptionsButton;
        Intrinsics.checkNotNullExpressionValue(toggleButton23, "binding.closedCaptionsButton");
        ToggleButton toggleButton24 = toggleButton23;
        QuickSettingsPanelApp quickSettingsPanelApp23 = this.panelApp;
        if (quickSettingsPanelApp23 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            quickSettingsPanelApp23 = null;
        }
        QuickSettingsViewModel quickSettingsViewModel20 = this.quickSettingsViewModel;
        if (quickSettingsViewModel20 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("quickSettingsViewModel");
            quickSettingsViewModel20 = null;
        }
        QuickSettingsButtonUtil.initializeClosedCaptionsButton(toggleButton24, quickSettingsPanelApp23, layerName, quickSettingsViewModel20, ClickEventButtonId.AUI_QUICK_SETTINGS_CLOSED_CAPTIONS);
        QuickSettingsViewBinding quickSettingsViewBinding20 = this.binding;
        if (quickSettingsViewBinding20 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            quickSettingsViewBinding20 = null;
        }
        ToggleButton toggleButton25 = quickSettingsViewBinding20.oculusMoveOverlayButton;
        Intrinsics.checkNotNullExpressionValue(toggleButton25, "binding.oculusMoveOverlayButton");
        ToggleButton toggleButton26 = toggleButton25;
        QuickSettingsPanelApp quickSettingsPanelApp24 = this.panelApp;
        if (quickSettingsPanelApp24 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            quickSettingsPanelApp24 = null;
        }
        QuickSettingsViewModel quickSettingsViewModel21 = this.quickSettingsViewModel;
        if (quickSettingsViewModel21 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("quickSettingsViewModel");
            quickSettingsViewModel21 = null;
        }
        QuickSettingsButtonUtil.initializeOculusMoveOverlayButton(toggleButton26, quickSettingsPanelApp24, quickSettingsViewModel21, layerName);
        initializeTooltips(layerName);
        QuickSettingsViewModel quickSettingsViewModel22 = this.quickSettingsViewModel;
        if (quickSettingsViewModel22 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("quickSettingsViewModel");
            quickSettingsViewModel22 = null;
        }
        if (quickSettingsViewModel22.getButtonLabelsEnabled()) {
            initializeButtonLabels();
        }
    }

    private final void initializeButtonLabels() {
        QuickSettingsViewBinding quickSettingsViewBinding = this.binding;
        if (quickSettingsViewBinding == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            quickSettingsViewBinding = null;
        }
        int[] referencedIds = quickSettingsViewBinding.toggleButtonRow.getReferencedIds();
        Intrinsics.checkNotNullExpressionValue(referencedIds, "binding.toggleButtonRow.referencedIds");
        List<Integer> list = ArraysKt.toList(referencedIds);
        View rootView = getRootView();
        Intrinsics.checkNotNullExpressionValue(rootView, "rootView");
        ArrayList arrayList = new ArrayList();
        Iterator<T> it = list.iterator();
        while (it.hasNext()) {
            View viewFindViewById = rootView.findViewById(((Number) it.next()).intValue());
            if (viewFindViewById != null) {
                arrayList.add(viewFindViewById);
            }
        }
        Iterator it2 = arrayList.iterator();
        while (it2.hasNext()) {
            ((View) it2.next()).getLayoutParams().height = -2;
        }
    }

    private final void initializeRealityTunerSlider(String str, QuickSettingsViewBinding quickSettingsViewBinding) {
        OCSlider oCSlider = quickSettingsViewBinding.realityTunerSlider;
        Intrinsics.checkNotNullExpressionValue(oCSlider, "binding.realityTunerSlider");
        View.OnHoverListener onHoverListener = this.hoverListener;
        if (onHoverListener == null) {
            Intrinsics.throwUninitializedPropertyAccessException("hoverListener");
            onHoverListener = null;
        }
        QuickSettingsPanelApp quickSettingsPanelApp = this.panelApp;
        if (quickSettingsPanelApp == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            quickSettingsPanelApp = null;
        }
        QuickSettingsViewModel quickSettingsViewModel = this.quickSettingsViewModel;
        if (quickSettingsViewModel == null) {
            Intrinsics.throwUninitializedPropertyAccessException("quickSettingsViewModel");
            quickSettingsViewModel = null;
        }
        QuickSettingsButtonUtil.initializeRealityTunerSlider(oCSlider, onHoverListener, quickSettingsPanelApp, quickSettingsViewModel, ClickEventButtonId.AUI_QUICK_SETTINGS_REALITY_TUNER);
        OCSlider oCSlider2 = quickSettingsViewBinding.realityTunerSlider;
        Intrinsics.checkNotNullExpressionValue(oCSlider2, "binding.realityTunerSlider");
        OCSlider oCSlider3 = oCSlider2;
        QuickSettingsPanelApp quickSettingsPanelApp2 = this.panelApp;
        if (quickSettingsPanelApp2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            quickSettingsPanelApp2 = null;
        }
        QuickSettingsViewModel quickSettingsViewModel2 = this.quickSettingsViewModel;
        if (quickSettingsViewModel2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("quickSettingsViewModel");
            quickSettingsViewModel2 = null;
        }
        QuickSettingsButtonUtil.initializeSliderIconTooltip(oCSlider3, quickSettingsPanelApp2, str, QuickSettingsButtonUtil.getRealityTunerSliderTooltipTextId(quickSettingsViewModel2), REALITY_TUNER_TOOLTIP_ID);
    }

    private final void initializeBrightnessSlider(String str) {
        QuickSettingsViewBinding quickSettingsViewBinding = this.binding;
        if (quickSettingsViewBinding == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            quickSettingsViewBinding = null;
        }
        OCSlider oCSlider = quickSettingsViewBinding.brightnessSlider;
        Intrinsics.checkNotNullExpressionValue(oCSlider, "binding.brightnessSlider");
        View.OnHoverListener onHoverListener = this.hoverListener;
        if (onHoverListener == null) {
            Intrinsics.throwUninitializedPropertyAccessException("hoverListener");
            onHoverListener = null;
        }
        QuickSettingsPanelApp quickSettingsPanelApp = this.panelApp;
        if (quickSettingsPanelApp == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            quickSettingsPanelApp = null;
        }
        QuickSettingsViewModel quickSettingsViewModel = this.quickSettingsViewModel;
        if (quickSettingsViewModel == null) {
            Intrinsics.throwUninitializedPropertyAccessException("quickSettingsViewModel");
            quickSettingsViewModel = null;
        }
        QuickSettingsButtonUtil.initializeBrightnessSlider(oCSlider, onHoverListener, quickSettingsPanelApp, quickSettingsViewModel, ClickEventButtonId.AUI_QUICK_SETTINGS_BRIGHTNESS);
        QuickSettingsViewBinding quickSettingsViewBinding2 = this.binding;
        if (quickSettingsViewBinding2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            quickSettingsViewBinding2 = null;
        }
        OCSlider oCSlider2 = quickSettingsViewBinding2.brightnessSlider;
        Intrinsics.checkNotNullExpressionValue(oCSlider2, "binding.brightnessSlider");
        OCSlider oCSlider3 = oCSlider2;
        QuickSettingsPanelApp quickSettingsPanelApp2 = this.panelApp;
        if (quickSettingsPanelApp2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            quickSettingsPanelApp2 = null;
        }
        QuickSettingsButtonUtil.initializeSliderIconTooltip(oCSlider3, quickSettingsPanelApp2, str, R.string.quick_settings_brightness_slider_tooltip, BRIGHTNESS_SLIDER_TOOLTIP_ID);
    }

    private final void initializeVolumeSlider(String str) {
        QuickSettingsViewBinding quickSettingsViewBinding = this.binding;
        if (quickSettingsViewBinding == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            quickSettingsViewBinding = null;
        }
        OCSlider oCSlider = quickSettingsViewBinding.volumeSlider;
        Intrinsics.checkNotNullExpressionValue(oCSlider, "binding.volumeSlider");
        View.OnHoverListener onHoverListener = this.hoverListener;
        if (onHoverListener == null) {
            Intrinsics.throwUninitializedPropertyAccessException("hoverListener");
            onHoverListener = null;
        }
        QuickSettingsPanelApp quickSettingsPanelApp = this.panelApp;
        if (quickSettingsPanelApp == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            quickSettingsPanelApp = null;
        }
        QuickSettingsViewModel quickSettingsViewModel = this.quickSettingsViewModel;
        if (quickSettingsViewModel == null) {
            Intrinsics.throwUninitializedPropertyAccessException("quickSettingsViewModel");
            quickSettingsViewModel = null;
        }
        QuickSettingsButtonUtil.initializeVolumeSlider(oCSlider, onHoverListener, quickSettingsPanelApp, quickSettingsViewModel, ClickEventButtonId.AUI_QUICK_SETTINGS_VOLUME);
        QuickSettingsViewBinding quickSettingsViewBinding2 = this.binding;
        if (quickSettingsViewBinding2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            quickSettingsViewBinding2 = null;
        }
        OCSlider oCSlider2 = quickSettingsViewBinding2.volumeSlider;
        Intrinsics.checkNotNullExpressionValue(oCSlider2, "binding.volumeSlider");
        OCSlider oCSlider3 = oCSlider2;
        QuickSettingsPanelApp quickSettingsPanelApp2 = this.panelApp;
        if (quickSettingsPanelApp2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            quickSettingsPanelApp2 = null;
        }
        QuickSettingsButtonUtil.initializeSliderIconTooltip(oCSlider3, quickSettingsPanelApp2, str, R.string.quick_settings_volume_slider_tooltip, VOLUME_SLIDER_TOOLTIP_ID);
        QuickSettingsViewModel quickSettingsViewModel2 = this.quickSettingsViewModel;
        if (quickSettingsViewModel2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("quickSettingsViewModel");
            quickSettingsViewModel2 = null;
        }
        quickSettingsViewModel2.updateVolume();
    }

    private final void initializeChangeDateTime() {
        QuickSettingsViewModel quickSettingsViewModel = this.quickSettingsViewModel;
        QuickSettingsPanelApp quickSettingsPanelApp = null;
        if (quickSettingsViewModel == null) {
            Intrinsics.throwUninitializedPropertyAccessException("quickSettingsViewModel");
            quickSettingsViewModel = null;
        }
        if (quickSettingsViewModel.getCanChangeDateTime()) {
            QuickSettingsViewBinding quickSettingsViewBinding = this.binding;
            if (quickSettingsViewBinding == null) {
                Intrinsics.throwUninitializedPropertyAccessException("binding");
                quickSettingsViewBinding = null;
            }
            quickSettingsViewBinding.date.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.quicksettings.QuickSettingsView.initializeChangeDateTime.1
                @Override // android.view.View.OnClickListener
                public final void onClick(View view) {
                    QuickSettingsPanelApp quickSettingsPanelApp2 = QuickSettingsView.this.panelApp;
                    if (quickSettingsPanelApp2 == null) {
                        Intrinsics.throwUninitializedPropertyAccessException("panelApp");
                        quickSettingsPanelApp2 = null;
                    }
                    quickSettingsPanelApp2.actionNavigate(SystemUXRoute.DATE_TIME_SETTINGS, "");
                    QuickSettingsPanelApp quickSettingsPanelApp3 = QuickSettingsView.this.panelApp;
                    if (quickSettingsPanelApp3 == null) {
                        Intrinsics.throwUninitializedPropertyAccessException("panelApp");
                        quickSettingsPanelApp3 = null;
                    }
                    quickSettingsPanelApp3.logButtonClick(ClickEventButtonId.AUI_QUICK_SETTINGS_CHANGE_DATE_TIME);
                }
            });
            QuickSettingsViewBinding quickSettingsViewBinding2 = this.binding;
            if (quickSettingsViewBinding2 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("binding");
                quickSettingsViewBinding2 = null;
            }
            OCButton oCButton = quickSettingsViewBinding2.date;
            QuickSettingsPanelApp quickSettingsPanelApp2 = this.panelApp;
            if (quickSettingsPanelApp2 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            } else {
                quickSettingsPanelApp = quickSettingsPanelApp2;
            }
            oCButton.setEventHandler(quickSettingsPanelApp);
        }
    }

    private final void initializeSettingsButton() {
        QuickSettingsViewBinding quickSettingsViewBinding = this.binding;
        if (quickSettingsViewBinding == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            quickSettingsViewBinding = null;
        }
        OCButton oCButton = quickSettingsViewBinding.settingsButton;
        QuickSettingsPanelApp quickSettingsPanelApp = this.panelApp;
        if (quickSettingsPanelApp == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            quickSettingsPanelApp = null;
        }
        oCButton.setEventHandler(quickSettingsPanelApp);
        QuickSettingsViewBinding quickSettingsViewBinding2 = this.binding;
        if (quickSettingsViewBinding2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            quickSettingsViewBinding2 = null;
        }
        quickSettingsViewBinding2.settingsButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.quicksettings.QuickSettingsView.initializeSettingsButton.1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                QuickSettingsPanelApp quickSettingsPanelApp2 = QuickSettingsView.this.panelApp;
                if (quickSettingsPanelApp2 == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("panelApp");
                    quickSettingsPanelApp2 = null;
                }
                quickSettingsPanelApp2.actionNavigate(SystemUXRoute.SETTINGS, "");
                QuickSettingsPanelApp quickSettingsPanelApp3 = QuickSettingsView.this.panelApp;
                if (quickSettingsPanelApp3 == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("panelApp");
                    quickSettingsPanelApp3 = null;
                }
                quickSettingsPanelApp3.logButtonClick(ClickEventButtonId.AUI_QUICK_SETTINGS_FULL_SETTINGS);
                QuickSettingsView.this.preferencesManager.set(QuickSettingsView.SHOW_FULL_SETTINGS_TOOLTIP_KEY, false);
            }
        });
    }

    private final void initializePrivacyButton() {
        QuickSettingsPanelApp quickSettingsPanelApp = this.panelApp;
        if (quickSettingsPanelApp == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            quickSettingsPanelApp = null;
        }
        if (PrivacyPermissionsViewModel.getEnabled(quickSettingsPanelApp)) {
            QuickSettingsPanelApp quickSettingsPanelApp2 = this.panelApp;
            if (quickSettingsPanelApp2 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("panelApp");
                quickSettingsPanelApp2 = null;
            }
            this.privacyPermissionsViewModel = quickSettingsPanelApp2.acquirePrivacyPermissionsViewModel();
            QuickSettingsViewBinding quickSettingsViewBinding = this.binding;
            if (quickSettingsViewBinding == null) {
                Intrinsics.throwUninitializedPropertyAccessException("binding");
                quickSettingsViewBinding = null;
            }
            quickSettingsViewBinding.setPrivacyPermissionsViewModel(this.privacyPermissionsViewModel);
            QuickSettingsViewBinding quickSettingsViewBinding2 = this.binding;
            if (quickSettingsViewBinding2 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("binding");
                quickSettingsViewBinding2 = null;
            }
            Drawable current = quickSettingsViewBinding2.privacyIndicatorButton.getCompoundDrawablesRelative()[0].getCurrent();
            Intrinsics.checkNotNull(current, "null cannot be cast to non-null type com.oculus.common.settings.permissions.PrivacyIndicatorDrawable");
            PrivacyIndicatorDrawable privacyIndicatorDrawable = (PrivacyIndicatorDrawable) current;
            PrivacyPermissionsViewModel privacyPermissionsViewModel = this.privacyPermissionsViewModel;
            if (privacyPermissionsViewModel != null) {
                privacyIndicatorDrawable.setViewModel(privacyPermissionsViewModel);
            }
            QuickSettingsViewBinding quickSettingsViewBinding3 = this.binding;
            if (quickSettingsViewBinding3 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("binding");
                quickSettingsViewBinding3 = null;
            }
            final WeakReference weakReference = new WeakReference(quickSettingsViewBinding3.privacyIndicatorButton);
            privacyIndicatorDrawable.setOnActivePermissionsChanged(new Runnable() { // from class: com.oculus.panelapp.quicksettings.QuickSettingsView.initializePrivacyButton.2
                @Override // java.lang.Runnable
                public final void run() {
                    OCButton oCButton = weakReference.get();
                    if (oCButton != null) {
                        oCButton.setCompoundDrawablesRelativeWithIntrinsicBounds(oCButton.getCompoundDrawablesRelative()[0], (Drawable) null, (Drawable) null, (Drawable) null);
                    }
                }
            });
            QuickSettingsViewBinding quickSettingsViewBinding4 = this.binding;
            if (quickSettingsViewBinding4 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("binding");
                quickSettingsViewBinding4 = null;
            }
            OCButton oCButton = quickSettingsViewBinding4.privacyIndicatorButton;
            QuickSettingsPanelApp quickSettingsPanelApp3 = this.panelApp;
            if (quickSettingsPanelApp3 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("panelApp");
                quickSettingsPanelApp3 = null;
            }
            oCButton.setEventHandler(quickSettingsPanelApp3);
            QuickSettingsViewBinding quickSettingsViewBinding5 = this.binding;
            if (quickSettingsViewBinding5 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("binding");
                quickSettingsViewBinding5 = null;
            }
            quickSettingsViewBinding5.privacyIndicatorButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.quicksettings.QuickSettingsView.initializePrivacyButton.3
                @Override // android.view.View.OnClickListener
                public final void onClick(View view) throws Resources.NotFoundException {
                    PrivacyPermissionsViewModel privacyPermissionsViewModel2 = QuickSettingsView.this.privacyPermissionsViewModel;
                    if (privacyPermissionsViewModel2 != null) {
                        QuickSettingsView quickSettingsView = QuickSettingsView.this;
                        View viewInflate = LayoutInflater.from(quickSettingsView.getContext()).inflate(R.layout.anytime_tablet_quick_settings_privacy_sidesheet_view, (ViewGroup) null);
                        Intrinsics.checkNotNull(viewInflate, "null cannot be cast to non-null type com.oculus.panelapp.quicksettings.QuickSettingsPrivacySidesheetView");
                        QuickSettingsPrivacySidesheetView quickSettingsPrivacySidesheetView = (QuickSettingsPrivacySidesheetView) viewInflate;
                        String string = quickSettingsView.getContext().getResources().getString(R.string.privacy_sidesheet_title);
                        Intrinsics.checkNotNullExpressionValue(string, "context.resources.getStr….privacy_sidesheet_title)");
                        QuickSettingsViewBinding quickSettingsViewBinding6 = quickSettingsView.binding;
                        if (quickSettingsViewBinding6 == null) {
                            Intrinsics.throwUninitializedPropertyAccessException("binding");
                            quickSettingsViewBinding6 = null;
                        }
                        final OCSideSheet.OCSideSheetHandle oCSideSheetHandleOpen = quickSettingsViewBinding6.quickSettingsPanel.getSideSheet().open(string, OCSideSheet.Side.RIGHT, quickSettingsPrivacySidesheetView);
                        Intrinsics.checkNotNullExpressionValue(oCSideSheetHandleOpen, "binding.quickSettingsPan…et.Side.RIGHT, sidesheet)");
                        QuickSettingsPanelApp quickSettingsPanelApp4 = quickSettingsView.panelApp;
                        if (quickSettingsPanelApp4 == null) {
                            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
                            quickSettingsPanelApp4 = null;
                        }
                        quickSettingsPrivacySidesheetView.initialize(quickSettingsPanelApp4, privacyPermissionsViewModel2, new Runnable() { // from class: com.oculus.panelapp.quicksettings.QuickSettingsView$initializePrivacyButton$3$1$1
                            @Override // java.lang.Runnable
                            public final void run() {
                                oCSideSheetHandleOpen.close();
                            }
                        });
                    }
                }
            });
        }
    }

    private final void initializeTooltips(final String str) {
        TooltipController tooltipController;
        TooltipController tooltipController2;
        TooltipController tooltipController3;
        TooltipController tooltipController4;
        TooltipController tooltipController5;
        TooltipController tooltipController6;
        QuickSettingsViewBinding quickSettingsViewBinding = this.binding;
        if (quickSettingsViewBinding == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            quickSettingsViewBinding = null;
        }
        View view = quickSettingsViewBinding.headsetBatteryTooltipAnchor;
        Context context = getContext();
        TooltipController tooltipController7 = this.tooltipController;
        if (tooltipController7 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("tooltipController");
            tooltipController = null;
        } else {
            tooltipController = tooltipController7;
        }
        view.setOnHoverListener(new TooltipOnHoverListener(context, tooltipController, TooltipDelay.NONE) { // from class: com.oculus.panelapp.quicksettings.QuickSettingsView.initializeTooltips.1
            @Override // com.oculus.common.systemtooltip.TooltipOnHoverListener
            @NotNull
            public TooltipDefinition getTooltipDefinition() {
                Resources resources = QuickSettingsView.this.getResources();
                Intrinsics.checkNotNullExpressionValue(resources, "resources");
                String str2 = str;
                TooltipPosition tooltipPosition = TooltipPosition.Bottom;
                StatusViewModel statusViewModel = QuickSettingsView.this.statusViewModel;
                if (statusViewModel == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("statusViewModel");
                    statusViewModel = null;
                }
                return HeadsetBatteryTooltipHelper.getHeadsetBatteryTooltip(resources, str2, QuickSettingsView.QUICK_SETTINGS_HEADSET_BATTERY_TOOLTIP_ID, tooltipPosition, statusViewModel);
            }
        });
        QuickSettingsViewBinding quickSettingsViewBinding2 = this.binding;
        if (quickSettingsViewBinding2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            quickSettingsViewBinding2 = null;
        }
        View view2 = quickSettingsViewBinding2.leftControllerTooltipAnchor;
        Context context2 = getContext();
        TooltipController tooltipController8 = this.tooltipController;
        if (tooltipController8 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("tooltipController");
            tooltipController2 = null;
        } else {
            tooltipController2 = tooltipController8;
        }
        view2.setOnHoverListener(new TooltipOnHoverListener(context2, tooltipController2, TooltipDelay.NONE) { // from class: com.oculus.panelapp.quicksettings.QuickSettingsView.initializeTooltips.2
            @Override // com.oculus.common.systemtooltip.TooltipOnHoverListener
            @NotNull
            public TooltipDefinition getTooltipDefinition() throws Resources.NotFoundException {
                String string;
                QuickSettingsViewModel quickSettingsViewModel = QuickSettingsView.this.quickSettingsViewModel;
                if (quickSettingsViewModel == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("quickSettingsViewModel");
                    quickSettingsViewModel = null;
                }
                if (!quickSettingsViewModel.isLeftControllerIn3Dof()) {
                    QuickSettingsViewModel quickSettingsViewModel2 = QuickSettingsView.this.quickSettingsViewModel;
                    if (quickSettingsViewModel2 == null) {
                        Intrinsics.throwUninitializedPropertyAccessException("quickSettingsViewModel");
                        quickSettingsViewModel2 = null;
                    }
                    if (quickSettingsViewModel2.getLeftControllerConnected()) {
                        string = "";
                    } else {
                        string = QuickSettingsView.this.getResources().getString(R.string.quick_settings_controller_not_connected_tooltip);
                        Intrinsics.checkNotNullExpressionValue(string, "resources.getString(R.st…er_not_connected_tooltip)");
                    }
                } else {
                    string = QuickSettingsView.this.getResources().getString(R.string.quick_settings_controller_tracking_list_tooltip);
                    Intrinsics.checkNotNullExpressionValue(string, "resources.getString(R.st…er_tracking_list_tooltip)");
                }
                return new TooltipDefinition(str, QuickSettingsView.this.getResources().getString(R.string.quick_settings_left_controller_tooltip), string, TooltipPosition.Bottom, QuickSettingsView.QUICK_SETTINGS_LEFT_CONTROLLER_TOOLTIP_ID);
            }
        });
        QuickSettingsViewBinding quickSettingsViewBinding3 = this.binding;
        if (quickSettingsViewBinding3 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            quickSettingsViewBinding3 = null;
        }
        View view3 = quickSettingsViewBinding3.rightControllerTooltipAnchor;
        Context context3 = getContext();
        TooltipController tooltipController9 = this.tooltipController;
        if (tooltipController9 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("tooltipController");
            tooltipController3 = null;
        } else {
            tooltipController3 = tooltipController9;
        }
        view3.setOnHoverListener(new TooltipOnHoverListener(context3, tooltipController3, TooltipDelay.NONE) { // from class: com.oculus.panelapp.quicksettings.QuickSettingsView.initializeTooltips.3
            @Override // com.oculus.common.systemtooltip.TooltipOnHoverListener
            @NotNull
            public TooltipDefinition getTooltipDefinition() throws Resources.NotFoundException {
                String string;
                QuickSettingsViewModel quickSettingsViewModel = QuickSettingsView.this.quickSettingsViewModel;
                if (quickSettingsViewModel == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("quickSettingsViewModel");
                    quickSettingsViewModel = null;
                }
                if (!quickSettingsViewModel.isRightControllerIn3Dof()) {
                    QuickSettingsViewModel quickSettingsViewModel2 = QuickSettingsView.this.quickSettingsViewModel;
                    if (quickSettingsViewModel2 == null) {
                        Intrinsics.throwUninitializedPropertyAccessException("quickSettingsViewModel");
                        quickSettingsViewModel2 = null;
                    }
                    if (quickSettingsViewModel2.getRightControllerConnected()) {
                        string = "";
                    } else {
                        string = QuickSettingsView.this.getResources().getString(R.string.quick_settings_controller_not_connected_tooltip);
                        Intrinsics.checkNotNullExpressionValue(string, "resources.getString(R.st…er_not_connected_tooltip)");
                    }
                } else {
                    string = QuickSettingsView.this.getResources().getString(R.string.quick_settings_controller_tracking_list_tooltip);
                    Intrinsics.checkNotNullExpressionValue(string, "resources.getString(R.st…er_tracking_list_tooltip)");
                }
                return new TooltipDefinition(str, QuickSettingsView.this.getResources().getString(R.string.quick_settings_right_controller_tooltip), string, TooltipPosition.Bottom, QuickSettingsView.QUICK_SETTINGS_RIGHT_CONTROLLER_TOOLTIP_ID);
            }
        });
        QuickSettingsViewBinding quickSettingsViewBinding4 = this.binding;
        if (quickSettingsViewBinding4 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            quickSettingsViewBinding4 = null;
        }
        ImageView imageView = quickSettingsViewBinding4.externalBatteryIcon;
        Context context4 = getContext();
        TooltipController tooltipController10 = this.tooltipController;
        if (tooltipController10 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("tooltipController");
            tooltipController4 = null;
        } else {
            tooltipController4 = tooltipController10;
        }
        imageView.setOnHoverListener(new TooltipOnHoverListener(context4, tooltipController4, TooltipDelay.NONE) { // from class: com.oculus.panelapp.quicksettings.QuickSettingsView.initializeTooltips.4
            @Override // com.oculus.common.systemtooltip.TooltipOnHoverListener
            @NotNull
            public TooltipDefinition getTooltipDefinition() {
                return new TooltipDefinition(str, this.getResources().getString(R.string.quick_settings_external_battery_tooltip_text), this.getResources().getString(R.string.quick_settings_external_battery_tooltip_subtext), TooltipPosition.Bottom, QuickSettingsView.QUICK_SETTINGS_EXTERNAL_BATTERY_TOOLTIP_ID);
            }
        });
        QuickSettingsViewBinding quickSettingsViewBinding5 = this.binding;
        if (quickSettingsViewBinding5 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            quickSettingsViewBinding5 = null;
        }
        View view4 = quickSettingsViewBinding5.realityTunerTooltipAnchor;
        Context context5 = getContext();
        TooltipController tooltipController11 = this.tooltipController;
        if (tooltipController11 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("tooltipController");
            tooltipController5 = null;
        } else {
            tooltipController5 = tooltipController11;
        }
        view4.setOnHoverListener(new TooltipOnHoverListener(context5, tooltipController5, TooltipDelay.DELAYED) { // from class: com.oculus.panelapp.quicksettings.QuickSettingsView.initializeTooltips.5
            @Override // com.oculus.common.systemtooltip.TooltipOnHoverListener
            @NotNull
            public TooltipDefinition getTooltipDefinition() {
                String str2 = str;
                QuickSettingsViewModel quickSettingsViewModel = this.quickSettingsViewModel;
                if (quickSettingsViewModel == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("quickSettingsViewModel");
                    quickSettingsViewModel = null;
                }
                return new TooltipDefinition(str2, quickSettingsViewModel.getRealityTunerTooltipText(), TooltipPosition.Top, QuickSettingsView.REALITY_TUNER_TOOLTIP_ID);
            }
        });
        QuickSettingsPanelApp quickSettingsPanelApp = this.panelApp;
        if (quickSettingsPanelApp == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            quickSettingsPanelApp = null;
        }
        if (PrivacyPermissionsViewModel.getEnabled(quickSettingsPanelApp)) {
            QuickSettingsViewBinding quickSettingsViewBinding6 = this.binding;
            if (quickSettingsViewBinding6 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("binding");
                quickSettingsViewBinding6 = null;
            }
            OCButton oCButton = quickSettingsViewBinding6.privacyIndicatorButton;
            Context context6 = getContext();
            TooltipController tooltipController12 = this.tooltipController;
            if (tooltipController12 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("tooltipController");
                tooltipController6 = null;
            } else {
                tooltipController6 = tooltipController12;
            }
            oCButton.setOnHoverListener(new TooltipOnHoverListener(context6, tooltipController6, TooltipDelay.DELAYED) { // from class: com.oculus.panelapp.quicksettings.QuickSettingsView.initializeTooltips.6
                @Override // com.oculus.common.systemtooltip.TooltipOnHoverListener
                @NotNull
                public TooltipDefinition getTooltipDefinition() {
                    return new TooltipDefinition(str, this.getResources().getString(R.string.quick_settings_privacy_indicator_tooltip_text), TooltipPosition.Top, QuickSettingsView.PRIVACY_INDICATOR_TOOLTIP_ID);
                }
            });
        }
    }

    public final void createPassthroughHomeTooltip() throws Resources.NotFoundException {
        Pair pair = this.preferencesManager.getBoolean(PASSTHROUGH_BUTTON_USER_TRANSITION_KEY);
        Object obj = pair.first;
        Intrinsics.checkNotNullExpressionValue(obj, "response.first");
        if (((Boolean) obj).booleanValue()) {
            Object obj2 = pair.second;
            Intrinsics.checkNotNullExpressionValue(obj2, "response.second");
            this.passthroughHomeUpdate = ((Boolean) obj2).booleanValue();
            if (this.passthroughHomeUpdate) {
                if (this.passthroughHomeUpdateTooltip == null) {
                    this.passthroughHomeUpdateTooltip = createTooltip();
                }
                final OCTooltip oCTooltip = this.passthroughHomeUpdateTooltip;
                if (oCTooltip != null) {
                    oCTooltip.setDismissButtonVisibility(true);
                    String string = getResources().getString(R.string.quick_settings_passthrough_home_tooltip);
                    Intrinsics.checkNotNullExpressionValue(string, "resources.getString(R.st…passthrough_home_tooltip)");
                    SpannableStringBuilder spannableStringBuilderCreateBoldTextSpannable = OCTextUtils.getInstance().createBoldTextSpannable(string);
                    Intrinsics.checkNotNullExpressionValue(spannableStringBuilderCreateBoldTextSpannable, "getInstance().createBoldTextSpannable(tooltipText)");
                    SpannableStringBuilder spannableStringBuilder = spannableStringBuilderCreateBoldTextSpannable;
                    OCTooltip.OCTooltipPosition oCTooltipPosition = OCTooltip.OCTooltipPosition.TOP;
                    QuickSettingsViewBinding quickSettingsViewBinding = this.binding;
                    if (quickSettingsViewBinding == null) {
                        Intrinsics.throwUninitializedPropertyAccessException("binding");
                        quickSettingsViewBinding = null;
                    }
                    ToggleButton toggleButton = quickSettingsViewBinding.realityTunerButton;
                    QuickSettingsPanelApp quickSettingsPanelApp = this.panelApp;
                    if (quickSettingsPanelApp == null) {
                        Intrinsics.throwUninitializedPropertyAccessException("panelApp");
                        quickSettingsPanelApp = null;
                    }
                    oCTooltip.configureTooltip(spannableStringBuilder, oCTooltipPosition, toggleButton, quickSettingsPanelApp, null);
                    Drawable drawable = ContextCompat.getDrawable(getContext(), com.oculus.common.quickpromotion.R.drawable.qp_tooltip_filled_tip_icon);
                    if (drawable != null) {
                        oCTooltip.setIcon(drawable);
                    }
                    oCTooltip.setIconVisibility(true);
                    this.passthroughHomeUpdateTooltipCallback = new Runnable() { // from class: com.oculus.panelapp.quicksettings.QuickSettingsView$createPassthroughHomeTooltip$1$2
                        @Override // java.lang.Runnable
                        public final void run() {
                            oCTooltip.show();
                        }
                    };
                    QuickSettingsViewBinding quickSettingsViewBinding2 = this.binding;
                    if (quickSettingsViewBinding2 == null) {
                        Intrinsics.throwUninitializedPropertyAccessException("binding");
                        quickSettingsViewBinding2 = null;
                    }
                    quickSettingsViewBinding2.realityTunerButton.postDelayed(this.passthroughHomeUpdateTooltipCallback, 40L);
                    this.preferencesManager.set(PASSTHROUGH_BUTTON_USER_TRANSITION_KEY, false);
                }
            }
        }
    }

    private final boolean createFullSettingsTooltip() throws Resources.NotFoundException {
        Pair pair = this.preferencesManager.getBoolean(SHOW_FULL_SETTINGS_TOOLTIP_KEY);
        Object obj = pair.first;
        Intrinsics.checkNotNullExpressionValue(obj, "response.first");
        if (!((Boolean) obj).booleanValue()) {
            return false;
        }
        Object obj2 = pair.second;
        Intrinsics.checkNotNullExpressionValue(obj2, "response.second");
        if (!((Boolean) obj2).booleanValue()) {
            return false;
        }
        if (this.fullSettingsTooltip == null) {
            this.fullSettingsTooltip = createTooltip();
        }
        final OCTooltip oCTooltip = this.fullSettingsTooltip;
        if (oCTooltip != null) {
            oCTooltip.setDismissButtonVisibility(true);
            String string = getResources().getString(R.string.quick_settings_full_settings_tooltip);
            Intrinsics.checkNotNullExpressionValue(string, "resources.getString(R.st…gs_full_settings_tooltip)");
            String str = string;
            OCTooltip.OCTooltipPosition oCTooltipPosition = OCTooltip.OCTooltipPosition.LEFT;
            QuickSettingsViewBinding quickSettingsViewBinding = this.binding;
            if (quickSettingsViewBinding == null) {
                Intrinsics.throwUninitializedPropertyAccessException("binding");
                quickSettingsViewBinding = null;
            }
            OCButton oCButton = quickSettingsViewBinding.settingsButton;
            QuickSettingsPanelApp quickSettingsPanelApp = this.panelApp;
            if (quickSettingsPanelApp == null) {
                Intrinsics.throwUninitializedPropertyAccessException("panelApp");
                quickSettingsPanelApp = null;
            }
            oCTooltip.configureTooltip(str, oCTooltipPosition, oCButton, quickSettingsPanelApp, null);
            Drawable drawable = ContextCompat.getDrawable(getContext(), com.oculus.common.quickpromotion.R.drawable.qp_tooltip_filled_tip_icon);
            if (drawable != null) {
                oCTooltip.setIcon(drawable);
            }
            oCTooltip.setIconVisibility(true);
            oCTooltip.setOnIntentionalCloseHandler(new OCTooltip.OCTooltipDismissHandler() { // from class: com.oculus.panelapp.quicksettings.QuickSettingsView$createFullSettingsTooltip$1$2
                @Override // com.oculus.ocui.OCTooltip.OCTooltipDismissHandler
                public final void onDismissTooltip() {
                    this.this$0.preferencesManager.set("aui_show_full_settings_tooltip", false);
                }
            });
            this.fullSettingsTooltipCallback = new Runnable() { // from class: com.oculus.panelapp.quicksettings.QuickSettingsView$createFullSettingsTooltip$1$3
                @Override // java.lang.Runnable
                public final void run() {
                    oCTooltip.show();
                }
            };
            QuickSettingsViewBinding quickSettingsViewBinding2 = this.binding;
            if (quickSettingsViewBinding2 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("binding");
                quickSettingsViewBinding2 = null;
            }
            quickSettingsViewBinding2.settingsButton.postDelayed(this.fullSettingsTooltipCallback, 40L);
        }
        return true;
    }

    private final void createAssistantTooltip() {
        int i;
        if (this.assistantTooltip == null) {
            this.assistantTooltip = createTooltip();
        }
        final OCTooltip oCTooltip = this.assistantTooltip;
        if (oCTooltip != null) {
            oCTooltip.setDismissOnClickOutside(true);
            oCTooltip.setDismissButtonVisibility(false);
            String string = DeviceConfigHelper.getString(getContext(), SystemUXDeviceConfig.ASSISTANT_TOOLTIP_STRING);
            Intrinsics.checkNotNullExpressionValue(string, "getString(context, Syste…ASSISTANT_TOOLTIP_STRING)");
            oCTooltip.setTextViewCustomWidth(300);
            String str = string;
            OCTooltip.OCTooltipPosition oCTooltipPosition = OCTooltip.OCTooltipPosition.BOTTOM;
            QuickSettingsViewBinding quickSettingsViewBinding = this.binding;
            if (quickSettingsViewBinding == null) {
                Intrinsics.throwUninitializedPropertyAccessException("binding");
                quickSettingsViewBinding = null;
            }
            ToggleButton toggleButton = quickSettingsViewBinding.activateAssistantButton;
            QuickSettingsPanelApp quickSettingsPanelApp = this.panelApp;
            if (quickSettingsPanelApp == null) {
                Intrinsics.throwUninitializedPropertyAccessException("panelApp");
                quickSettingsPanelApp = null;
            }
            oCTooltip.configureTooltip(str, oCTooltipPosition, toggleButton, quickSettingsPanelApp, null);
            if (DeviceConfigHelper.getBoolean(getContext(), SystemUXDeviceConfig.ASSISTANT_ENABLE_BRANDING_V2)) {
                i = R.drawable.assistant_logo_v2;
            } else {
                i = R.drawable.assistant_logo_v1;
            }
            Drawable drawable = ContextCompat.getDrawable(getContext(), i);
            if (drawable != null) {
                oCTooltip.setIcon(drawable);
            }
            oCTooltip.setIconVisibility(true);
            this.assistantTooltipCallback = new Runnable() { // from class: com.oculus.panelapp.quicksettings.QuickSettingsView$createAssistantTooltip$1$2
                @Override // java.lang.Runnable
                public final void run() {
                    oCTooltip.show();
                }
            };
            QuickSettingsViewBinding quickSettingsViewBinding2 = this.binding;
            if (quickSettingsViewBinding2 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("binding");
                quickSettingsViewBinding2 = null;
            }
            quickSettingsViewBinding2.activateAssistantButton.postDelayed(this.assistantTooltipCallback, 40L);
        }
    }

    private final void showAssistantTooltip() {
        if (DeviceConfigHelper.getBoolean(getContext(), SystemUXDeviceConfig.ASSISTANT_WW2_TOOLTIP)) {
            Pair integer = this.preferencesManager.getInteger(ASSISTANT_TOOLTIP_EXPOSURES);
            Pair string = this.preferencesManager.getString(ASSISTANT_TOOLTIP_ID);
            if (((Boolean) string.first).booleanValue() && ((Boolean) integer.first).booleanValue()) {
                Integer num = (Integer) integer.second;
                String str = (String) string.second;
                String string2 = DeviceConfigHelper.getString(getContext(), SystemUXDeviceConfig.ASSISTANT_TOOLTIP_ID);
                Intrinsics.checkNotNullExpressionValue(string2, "getString(context, Syste…fig.ASSISTANT_TOOLTIP_ID)");
                if (!Intrinsics.areEqual(str, string2)) {
                    num = 0;
                    this.preferencesManager.set(ASSISTANT_TOOLTIP_EXPOSURES, num.intValue());
                    this.preferencesManager.set(ASSISTANT_TOOLTIP_ID, string2);
                    str = string2;
                }
                if ((num != null ? Long.valueOf((long) num.intValue()) : null).longValue() < DeviceConfigHelper.getLong(getContext(), SystemUXDeviceConfig.ASSISTANT_TOOLTIP_MAX)) {
                    createAssistantTooltip();
                    Integer numValueOf = Integer.valueOf(num.intValue() + 1);
                    this.preferencesManager.set(ASSISTANT_TOOLTIP_EXPOSURES, numValueOf.intValue());
                    AnalyticsEvent analyticsEvent = new AnalyticsEvent("oculus_vr_quick_settings_event");
                    analyticsEvent.setExtra("value", new Pair(str, numValueOf));
                    analyticsEvent.setExtra("action", "display_assistant_tooltip");
                    this.unifiedTelemetryLogger.reportEvent(analyticsEvent, false);
                }
            }
        }
    }

    private final OCTooltip createTooltip() {
        return new OCTooltip(getContext());
    }

    @Override // com.oculus.tablet.view.BaseView
    /* renamed from: onShow */
    public void lambda$onShow$11$AndroidSettingsView(@NotNull String uri) throws Resources.NotFoundException {
        Intrinsics.checkNotNullParameter(uri, "uri");
        QuickSettingsPanelApp quickSettingsPanelApp = this.panelApp;
        if (quickSettingsPanelApp == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            quickSettingsPanelApp = null;
        }
        quickSettingsPanelApp.actionSetVolumeLayerEnabled(false);
        QuickSettingsViewModel quickSettingsViewModel = this.quickSettingsViewModel;
        if (quickSettingsViewModel == null) {
            Intrinsics.throwUninitializedPropertyAccessException("quickSettingsViewModel");
            quickSettingsViewModel = null;
        }
        quickSettingsViewModel.updateLinkButtonProps();
        QuickSettingsViewModel quickSettingsViewModel2 = this.quickSettingsViewModel;
        if (quickSettingsViewModel2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("quickSettingsViewModel");
            quickSettingsViewModel2 = null;
        }
        quickSettingsViewModel2.updateClosedCaptions();
        QuickSettingsViewBinding quickSettingsViewBinding = this.binding;
        if (quickSettingsViewBinding == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            quickSettingsViewBinding = null;
        }
        ToggleButton toggleButton = quickSettingsViewBinding.nightshiftButton;
        QuickSettingsViewModel quickSettingsViewModel3 = this.quickSettingsViewModel;
        if (quickSettingsViewModel3 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("quickSettingsViewModel");
            quickSettingsViewModel3 = null;
        }
        toggleButton.setSelected(quickSettingsViewModel3.getNightShiftEnabled());
        if (this.coldStart) {
            QuickSettingsViewBinding quickSettingsViewBinding2 = this.binding;
            if (quickSettingsViewBinding2 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("binding");
                quickSettingsViewBinding2 = null;
            }
            OCSlider oCSlider = quickSettingsViewBinding2.volumeSlider;
            Intrinsics.checkNotNullExpressionValue(oCSlider, "binding.volumeSlider");
            setRenderListener(oCSlider);
        } else {
            logStartupLatency();
        }
        AssistantContextualTipNavigationUtil.quickSettingsPanelOpen(getContext());
        if (!createFullSettingsTooltip()) {
            createPassthroughHomeTooltip();
        }
        showAssistantTooltip();
    }

    @Override // com.oculus.tablet.view.BaseView
    public void onHide() {
        QuickSettingsPanelApp quickSettingsPanelApp = this.panelApp;
        if (quickSettingsPanelApp == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            quickSettingsPanelApp = null;
        }
        quickSettingsPanelApp.actionSetVolumeLayerEnabled(true);
        OCTooltip oCTooltip = this.passthroughHomeUpdateTooltip;
        if (oCTooltip != null) {
            oCTooltip.dismiss();
            QuickSettingsViewBinding quickSettingsViewBinding = this.binding;
            if (quickSettingsViewBinding == null) {
                Intrinsics.throwUninitializedPropertyAccessException("binding");
                quickSettingsViewBinding = null;
            }
            quickSettingsViewBinding.realityTunerButton.removeCallbacks(this.passthroughHomeUpdateTooltipCallback);
        }
        OCTooltip oCTooltip2 = this.fullSettingsTooltip;
        if (oCTooltip2 != null) {
            oCTooltip2.dismiss();
            QuickSettingsViewBinding quickSettingsViewBinding2 = this.binding;
            if (quickSettingsViewBinding2 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("binding");
                quickSettingsViewBinding2 = null;
            }
            quickSettingsViewBinding2.settingsButton.removeCallbacks(this.fullSettingsTooltipCallback);
        }
        AssistantContextualTipNavigationUtil.quickSettingsPanelClosed(getContext());
    }

    @Override // com.oculus.tablet.view.BaseView
    public void destroy() {
        QuickSettingsPanelApp quickSettingsPanelApp = this.panelApp;
        if (quickSettingsPanelApp == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            quickSettingsPanelApp = null;
        }
        quickSettingsPanelApp.actionSetVolumeLayerEnabled(true);
        QuickSettingsViewModel quickSettingsViewModel = this.quickSettingsViewModel;
        if (quickSettingsViewModel != null) {
            if (quickSettingsViewModel == null) {
                Intrinsics.throwUninitializedPropertyAccessException("quickSettingsViewModel");
                quickSettingsViewModel = null;
            }
            quickSettingsViewModel.uninitializeOculusLink();
            QuickSettingsPanelApp quickSettingsPanelApp2 = this.panelApp;
            if (quickSettingsPanelApp2 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("panelApp");
                quickSettingsPanelApp2 = null;
            }
            quickSettingsPanelApp2.releaseQuickSettingsViewModel();
        }
        if (this.statusViewModel != null) {
            QuickSettingsPanelApp quickSettingsPanelApp3 = this.panelApp;
            if (quickSettingsPanelApp3 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("panelApp");
                quickSettingsPanelApp3 = null;
            }
            quickSettingsPanelApp3.releaseStatusViewModel();
        }
        if (this.privacyPermissionsViewModel != null) {
            QuickSettingsPanelApp quickSettingsPanelApp4 = this.panelApp;
            if (quickSettingsPanelApp4 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("panelApp");
                quickSettingsPanelApp4 = null;
            }
            quickSettingsPanelApp4.releasePrivacyPermissionsViewModel();
        }
        this.preferencesManager.clearListener();
    }

    private final void setRenderListener(final View view) {
        view.getViewTreeObserver().addOnGlobalLayoutListener(new ViewTreeObserver.OnGlobalLayoutListener() { // from class: com.oculus.panelapp.quicksettings.QuickSettingsView.setRenderListener.1
            @Override // android.view.ViewTreeObserver.OnGlobalLayoutListener
            public void onGlobalLayout() {
                view.getViewTreeObserver().removeOnGlobalLayoutListener(this);
                this.logStartupLatency();
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void logStartupLatency() {
        QuickSettingsPanelApp quickSettingsPanelApp = this.panelApp;
        if (quickSettingsPanelApp == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            quickSettingsPanelApp = null;
        }
        quickSettingsPanelApp.markTabletAppShown(this.coldStart);
        this.coldStart = false;
    }

    /* compiled from: QuickSettingsView.kt */
    @Metadata
    private final class SettingsViewPreferencesListener implements PreferencesManager.PreferencesListener {
        public void onConnectionEstablished() {
        }

        public void onConnectionLost() {
        }

        public SettingsViewPreferencesListener() {
        }

        public void onChanged(@NotNull String[] keys) {
            Intrinsics.checkNotNullParameter(keys, "keys");
            QuickSettingsPanelApp quickSettingsPanelApp = QuickSettingsView.this.panelApp;
            if (quickSettingsPanelApp == null) {
                Intrinsics.throwUninitializedPropertyAccessException("panelApp");
                quickSettingsPanelApp = null;
            }
            UiThreadExecutor uiThreadExecutor = quickSettingsPanelApp.getUiThreadExecutor();
            final QuickSettingsView quickSettingsView = QuickSettingsView.this;
            uiThreadExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.quicksettings.QuickSettingsView$SettingsViewPreferencesListener$onChanged$1
                @Override // java.lang.Runnable
                public final void run() throws Resources.NotFoundException {
                    quickSettingsView.createPassthroughHomeTooltip();
                }
            });
            QuickSettingsViewModel quickSettingsViewModel = QuickSettingsView.this.quickSettingsViewModel;
            if (quickSettingsViewModel == null) {
                Intrinsics.throwUninitializedPropertyAccessException("quickSettingsViewModel");
                quickSettingsViewModel = null;
            }
            quickSettingsViewModel.updateClosedCaptions();
        }
    }

    /* compiled from: QuickSettingsView.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }
    }
}
