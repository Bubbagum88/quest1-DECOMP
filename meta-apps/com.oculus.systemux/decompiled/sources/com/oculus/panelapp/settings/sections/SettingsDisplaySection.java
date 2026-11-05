package com.oculus.panelapp.settings.sections;

import android.content.Context;
import android.os.Handler;
import android.util.Pair;
import androidx.annotation.VisibleForTesting;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.ocui.R;
import com.oculus.common.settings.SettingsItemMetaData;
import com.oculus.common.settings.SettingsProvider;
import com.oculus.common.settings.SettingsSectionNames;
import com.oculus.library.model.App;
import com.oculus.os.NightShiftController;
import com.oculus.os.PreferencesManager;
import com.oculus.panelapp.settings.SettingsPanelApp;
import com.oculus.panelapp.settings.sections.display.DisplayConstants;
import com.oculus.panelapp.settings.sections.tracking.TrackingUtils;
import com.oculus.panelapp.settings.ui.BaseUISettingsItem;
import com.oculus.panelapp.settings.ui.SettingsButtonActionType;
import com.oculus.panelapp.settings.ui.SettingsDescriptiveText;
import com.oculus.panelapp.settings.ui.SettingsItem;
import com.oculus.panelapp.settings.ui.SettingsSliderActionType;
import com.oculus.panelapp.settings.ui.SettingsToggleActionType;
import com.oculus.panelapp.settings.util.SettingsLogger;
import com.oculus.threadexecutors.UiThreadExecutor;
import com.oculus.vrshell.util.DeviceProperties;
import com.oculus.vrshell.util.LibraryApiUtil;
import com.oculus.vrshell.util.PackageUtil;
import java.util.ArrayList;
import java.util.function.Supplier;
import kotlin.Metadata;
import kotlin.jvm.JvmStatic;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: SettingsDisplaySection.kt */
@Metadata
/* loaded from: classes2.dex */
public final class SettingsDisplaySection extends SettingsSection {

    @NotNull
    public static final Companion Companion = new Companion(null);

    @NotNull
    public static final String FIT_ADJUSTMENT_CONSENTED_KEY = "calibration_nux_fit_adjustment_consented";

    @NotNull
    private static final String FIT_ADJUSTMENT_HAS_SEEN_CONSENT_KEY = "calibration_nux_has_seen_fit_adjustment";

    @NotNull
    private static final String FIT_ADJUSTMENT_MARGINAL_USER_STATUS_KEY = "orthofit_marginal_user_status";

    @NotNull
    private static final String FIT_ADJUSTMENT_PRIVACY_NOTICE = "https://store.facebook.com/help_app/1137825000286478";

    @NotNull
    private static final String HIGH_120HZ_REFRESH_RATE_KEY = "experimental_120hz_support_enabled";

    @NotNull
    private final Context context;

    @NotNull
    private final Handler mainHandler;

    @NotNull
    private final SettingsPanelApp panelApp;

    @NotNull
    private final PreferencesManager preferencesManager;

    @NotNull
    private final Runnable refreshView;

    @NotNull
    private final SettingsProvider settingsProvider;

    @JvmStatic
    @VisibleForTesting
    @NotNull
    public static final BaseUISettingsItem.Builder getDisplayWarmthSlider(@NotNull Context context, @NotNull SettingsPanelApp settingsPanelApp, @Nullable SettingsProvider settingsProvider, @NotNull NightShiftController nightShiftController) {
        return Companion.getDisplayWarmthSlider(context, settingsPanelApp, settingsProvider, nightShiftController);
    }

    @JvmStatic
    @VisibleForTesting
    @NotNull
    public static final BaseUISettingsItem.Builder getNightShiftToggle(@NotNull Context context, @NotNull SettingsPanelApp settingsPanelApp, @Nullable SettingsProvider settingsProvider, @NotNull NightShiftController nightShiftController, @NotNull Runnable runnable) {
        return Companion.getNightShiftToggle(context, settingsPanelApp, settingsProvider, nightShiftController, runnable);
    }

    @JvmStatic
    @VisibleForTesting
    @NotNull
    public static final BaseUISettingsItem.Builder getVideoCaptureIndicatorToggle(@NotNull Context context, @NotNull SettingsPanelApp settingsPanelApp, @Nullable SettingsProvider settingsProvider) {
        return Companion.getVideoCaptureIndicatorToggle(context, settingsPanelApp, settingsProvider);
    }

    @JvmStatic
    @VisibleForTesting
    @NotNull
    public static final BaseUISettingsItem.Builder setupEnableFitAdjustmentToggleItem(@NotNull Context context, @NotNull SettingsPanelApp settingsPanelApp, @Nullable SettingsProvider settingsProvider, @NotNull Runnable runnable, @NotNull PreferencesManager preferencesManager) {
        return Companion.setupEnableFitAdjustmentToggleItem(context, settingsPanelApp, settingsProvider, runnable, preferencesManager);
    }

    @JvmStatic
    @VisibleForTesting
    @NotNull
    public static final BaseUISettingsItem.Builder setupStartFitAdjustmentButtonItem(@NotNull Context context, @NotNull SettingsPanelApp settingsPanelApp, @Nullable SettingsProvider settingsProvider, @NotNull PreferencesManager preferencesManager) {
        return Companion.setupStartFitAdjustmentButtonItem(context, settingsPanelApp, settingsProvider, preferencesManager);
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public SettingsDisplaySection(@NotNull Context context, @NotNull SettingsPanelApp panelApp, @NotNull Runnable refreshView) {
        super(SettingsSectionNames.DISPLAY, context);
        Intrinsics.checkNotNullParameter(context, "context");
        Intrinsics.checkNotNullParameter(panelApp, "panelApp");
        Intrinsics.checkNotNullParameter(refreshView, "refreshView");
        this.context = context;
        this.panelApp = panelApp;
        this.refreshView = refreshView;
        SettingsProvider settingsProvider = SettingsProvider.getInstance();
        Intrinsics.checkNotNullExpressionValue(settingsProvider, "getInstance()");
        this.settingsProvider = settingsProvider;
        this.mainHandler = new Handler(this.context.getMainLooper());
        this.preferencesManager = new PreferencesManager();
        ArrayList arrayList = new ArrayList(3);
        NightShiftController nightShiftController = new NightShiftController(this.context);
        arrayList.add(get120hzExperimentalToggle());
        arrayList.add(Companion.getNightShiftToggle(this.context, this.panelApp, this.settingsProvider, nightShiftController, this.refreshView));
        arrayList.add(Companion.getDisplayWarmthSlider(this.context, this.panelApp, this.settingsProvider, nightShiftController));
        if (!DeviceConfigHelper.getBoolean(this.context, SystemUXDeviceConfig.AUI_CAPTURE_SETTING)) {
            arrayList.add(Companion.getVideoCaptureIndicatorToggle(this.context, this.panelApp, this.settingsProvider));
        }
        setupFitAdjustment(this.context, this.panelApp, this.settingsProvider, this.refreshView, this.mainHandler, this.preferencesManager);
        addSettingsItems(arrayList);
    }

    private final BaseUISettingsItem.Builder get120hzExperimentalToggle() {
        SettingsToggleActionType.Builder builderWithSetValue;
        SettingsItem.Builder builderWithVisibilityCondition = new SettingsItem.Builder(this.context, this.settingsProvider, SettingsItemMetaData.HIGH_120HZ_REFRESH_RATE).withVisibilityCondition(new Supplier() { // from class: com.oculus.panelapp.settings.sections.SettingsDisplaySection.get120hzExperimentalToggle.1
            @Override // java.util.function.Supplier
            public final Boolean get() {
                return Boolean.valueOf(DeviceProperties.supports120hzRefreshRate());
            }
        });
        SettingsProvider settingsProvider = this.settingsProvider;
        if (settingsProvider != null) {
            builderWithSetValue = new SettingsToggleActionType.Builder(settingsProvider, SettingsItemMetaData.HIGH_120HZ_REFRESH_RATE.getId()).withSetValue(new SettingsToggleActionType.ToggleSetValueHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsDisplaySection.get120hzExperimentalToggle.2
                @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleSetValueHandler
                public final void set(boolean z, @NotNull SettingsToggleActionType toggle) {
                    Intrinsics.checkNotNullParameter(toggle, "toggle");
                    SettingsDisplaySection.this.settingsProvider.setBooleanValue(SettingsItemMetaData.HIGH_120HZ_REFRESH_RATE.getId(), z);
                    toggle.refreshToggle();
                }
            });
        } else {
            builderWithSetValue = new SettingsToggleActionType.Builder().withGetValue(new SettingsToggleActionType.ToggleGetValueHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsDisplaySection.get120hzExperimentalToggle.3
                @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleGetValueHandler
                public final boolean get() {
                    Pair pair = SettingsDisplaySection.this.preferencesManager.getBoolean(SettingsDisplaySection.HIGH_120HZ_REFRESH_RATE_KEY);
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
            }).withSetValue(new SettingsToggleActionType.ToggleSetValueHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsDisplaySection.get120hzExperimentalToggle.4
                @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleSetValueHandler
                public final void set(boolean z, @NotNull SettingsToggleActionType toggle) {
                    Intrinsics.checkNotNullParameter(toggle, "toggle");
                    SettingsDisplaySection.this.preferencesManager.set(SettingsDisplaySection.HIGH_120HZ_REFRESH_RATE_KEY, z);
                    toggle.refreshToggle();
                }
            });
        }
        SettingsItem.Builder builderWithSettingsActionType = builderWithVisibilityCondition.withSettingsActionType(builderWithSetValue);
        Intrinsics.checkNotNullExpressionValue(builderWithSettingsActionType, "private fun get120hzExpe…                   })\n  }");
        return builderWithSettingsActionType;
    }

    private final void setupFitAdjustment(final Context context, final SettingsPanelApp settingsPanelApp, final SettingsProvider settingsProvider, final Runnable runnable, final Handler handler, final PreferencesManager preferencesManager) {
        if (PackageUtil.supportsEyeOrFaceTracking(context)) {
            settingsPanelApp.getBgThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.settings.sections.SettingsDisplaySection.setupFitAdjustment.1
                @Override // java.lang.Runnable
                public final void run() {
                    App application_BLOCKING = LibraryApiUtil.getApplication_BLOCKING(context, PackageUtil.PACKAGE_NAME_GUIDEBOOK);
                    if (application_BLOCKING == null || application_BLOCKING.versionCode <= 1) {
                        return;
                    }
                    UiThreadExecutor uiThreadExecutor = settingsPanelApp.getUiThreadExecutor();
                    final SettingsDisplaySection settingsDisplaySection = this;
                    final Context context2 = context;
                    final SettingsPanelApp settingsPanelApp2 = settingsPanelApp;
                    final SettingsProvider settingsProvider2 = settingsProvider;
                    final Runnable runnable2 = runnable;
                    final PreferencesManager preferencesManager2 = preferencesManager;
                    final Handler handler2 = handler;
                    uiThreadExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.settings.sections.SettingsDisplaySection.setupFitAdjustment.1.1
                        @Override // java.lang.Runnable
                        public final void run() {
                            SettingsDisplaySection settingsDisplaySection2 = settingsDisplaySection;
                            settingsDisplaySection2.addSettingsItem(settingsDisplaySection2.setupFitAdjustmentHeaderItem(context2));
                            settingsDisplaySection.addSettingsItem(SettingsDisplaySection.Companion.setupEnableFitAdjustmentToggleItem(context2, settingsPanelApp2, settingsProvider2, runnable2, preferencesManager2));
                            settingsDisplaySection.addSettingsItem(SettingsDisplaySection.Companion.setupStartFitAdjustmentButtonItem(context2, settingsPanelApp2, settingsProvider2, preferencesManager2));
                            handler2.post(runnable2);
                        }
                    });
                }
            });
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final SettingsDescriptiveText.Builder setupFitAdjustmentHeaderItem(Context context) {
        SettingsDescriptiveText.Builder builderWithHeader = new SettingsDescriptiveText.Builder(context).withSettingID(SettingsItemMetaData.SYSTEM_FIT_ADJUSTMENT_HEADER.getId()).withHeader(SettingsItemMetaData.SYSTEM_FIT_ADJUSTMENT_HEADER.getTitle());
        Intrinsics.checkNotNullExpressionValue(builderWithHeader, "Builder(context)\n       …_ADJUSTMENT_HEADER.title)");
        return builderWithHeader;
    }

    @Override // com.oculus.panelapp.settings.sections.SettingsSection
    public void onForeground() {
        this.refreshView.run();
    }

    @Override // com.oculus.panelapp.settings.sections.SettingsSection
    public void destroy() {
        new SettingsLogger(this.context, this.panelApp).logSettingsSectionDestroyed(getTitle());
    }

    /* compiled from: SettingsDisplaySection.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }

        @JvmStatic
        @VisibleForTesting
        @NotNull
        public final BaseUISettingsItem.Builder getNightShiftToggle(@NotNull Context context, @NotNull SettingsPanelApp panelApp, @Nullable final SettingsProvider settingsProvider, @NotNull final NightShiftController nightShiftController, @NotNull final Runnable refreshView) {
            SettingsToggleActionType.Builder builderWithSetValue;
            Intrinsics.checkNotNullParameter(context, "context");
            Intrinsics.checkNotNullParameter(panelApp, "panelApp");
            Intrinsics.checkNotNullParameter(nightShiftController, "nightShiftController");
            Intrinsics.checkNotNullParameter(refreshView, "refreshView");
            SettingsItem.Builder builder = new SettingsItem.Builder(context, settingsProvider, SettingsItemMetaData.SYSTEM_NIGHT_SHIFT);
            if (settingsProvider != null) {
                builderWithSetValue = new SettingsToggleActionType.Builder(settingsProvider, SettingsItemMetaData.SYSTEM_NIGHT_SHIFT.getId()).withSetValue(new SettingsToggleActionType.ToggleSetValueHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsDisplaySection$Companion$getNightShiftToggle$1
                    @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleSetValueHandler
                    public final void set(boolean z, @Nullable SettingsToggleActionType settingsToggleActionType) {
                        settingsProvider.setBooleanValue(SettingsItemMetaData.SYSTEM_NIGHT_SHIFT.getId(), z);
                        refreshView.run();
                    }
                });
            } else {
                builderWithSetValue = new SettingsToggleActionType.Builder().withGetValue(new SettingsToggleActionType.ToggleGetValueHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsDisplaySection$Companion$getNightShiftToggle$2
                    @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleGetValueHandler
                    public final boolean get() {
                        return nightShiftController.isActivated();
                    }
                }).withSetValue(new SettingsToggleActionType.ToggleSetValueHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsDisplaySection$Companion$getNightShiftToggle$3
                    @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleSetValueHandler
                    public final void set(boolean z, @Nullable SettingsToggleActionType settingsToggleActionType) {
                        nightShiftController.setActivated(z);
                        refreshView.run();
                    }
                });
            }
            SettingsItem.Builder builderWithSettingsActionType = builder.withSettingsActionType(builderWithSetValue);
            Intrinsics.checkNotNullExpressionValue(builderWithSettingsActionType, "settingsProvider: Settin…\n                      })");
            return builderWithSettingsActionType;
        }

        @JvmStatic
        @VisibleForTesting
        @NotNull
        public final BaseUISettingsItem.Builder getDisplayWarmthSlider(@NotNull Context context, @NotNull SettingsPanelApp panelApp, @Nullable SettingsProvider settingsProvider, @NotNull final NightShiftController nightShiftController) {
            SettingsSliderActionType.Builder builderWithOnRelease;
            Intrinsics.checkNotNullParameter(context, "context");
            Intrinsics.checkNotNullParameter(panelApp, "panelApp");
            Intrinsics.checkNotNullParameter(nightShiftController, "nightShiftController");
            SettingsItem.Builder builderWithIndented = new SettingsItem.Builder(context, settingsProvider, SettingsItemMetaData.SYSTEM_DISPLAY_WARMTH).withVisibilityCondition(new Supplier() { // from class: com.oculus.panelapp.settings.sections.SettingsDisplaySection$Companion$getDisplayWarmthSlider$1
                @Override // java.util.function.Supplier
                public final Boolean get() {
                    return Boolean.valueOf(nightShiftController.isActivated());
                }
            }).withIndented(true);
            if (settingsProvider != null) {
                builderWithOnRelease = new SettingsSliderActionType.Builder(context, settingsProvider, SettingsItemMetaData.SYSTEM_DISPLAY_WARMTH.getId());
            } else {
                builderWithOnRelease = new SettingsSliderActionType.Builder(context).withValue(-nightShiftController.getColorTemperature()).withOnDrag(new SettingsSliderActionType.OnValueChangeHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsDisplaySection$Companion$getDisplayWarmthSlider$2
                    @Override // com.oculus.panelapp.settings.ui.SettingsSliderActionType.OnValueChangeHandler
                    public final void onValueChange(int i) {
                        nightShiftController.setColorTemperature(-i);
                    }
                }).withOnRelease(new SettingsSliderActionType.OnValueChangeHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsDisplaySection$Companion$getDisplayWarmthSlider$3
                    @Override // com.oculus.panelapp.settings.ui.SettingsSliderActionType.OnValueChangeHandler
                    public final void onValueChange(int i) {
                        nightShiftController.setColorTemperature(-i);
                    }
                });
            }
            SettingsItem.Builder builderWithSettingsActionType = builderWithIndented.withSettingsActionType(builderWithOnRelease.withMinIcon(R.drawable.oc_icon_minimize_filled_24).withMaxIcon(R.drawable.oc_icon_add_filled_24).withMinIconVisibility(0).withMaxIconVisibility(0).withMinValue(-nightShiftController.getMaximumColorTemperature()).withMaxValue(-nightShiftController.getMinimumColorTemperature()));
            Intrinsics.checkNotNullExpressionValue(builderWithSettingsActionType, "nightShiftController: Ni…minimumColorTemperature))");
            return builderWithSettingsActionType;
        }

        @JvmStatic
        @VisibleForTesting
        @NotNull
        public final BaseUISettingsItem.Builder getVideoCaptureIndicatorToggle(@NotNull Context context, @NotNull SettingsPanelApp panelApp, @Nullable SettingsProvider settingsProvider) {
            SettingsToggleActionType.Builder builderWithSettingsManagerKey;
            Intrinsics.checkNotNullParameter(context, "context");
            Intrinsics.checkNotNullParameter(panelApp, "panelApp");
            SettingsItem.Builder builder = new SettingsItem.Builder(context, settingsProvider, SettingsItemMetaData.SYSTEM_VIDEO_CAPTURE_INDICATOR);
            if (settingsProvider != null) {
                builderWithSettingsManagerKey = new SettingsToggleActionType.Builder(settingsProvider, SettingsItemMetaData.SYSTEM_VIDEO_CAPTURE_INDICATOR.getId());
            } else {
                builderWithSettingsManagerKey = new SettingsToggleActionType.Builder().withSettingsManagerKey("capture_indicator_enabled");
            }
            SettingsItem.Builder builderWithSettingsActionType = builder.withSettingsActionType(builderWithSettingsManagerKey);
            Intrinsics.checkNotNullExpressionValue(builderWithSettingsActionType, "Builder(\n              c…PTURE_INDICATOR_ENABLED))");
            return builderWithSettingsActionType;
        }

        @JvmStatic
        @VisibleForTesting
        @NotNull
        public final BaseUISettingsItem.Builder setupEnableFitAdjustmentToggleItem(@NotNull Context context, @NotNull final SettingsPanelApp panelApp, @Nullable final SettingsProvider settingsProvider, @NotNull final Runnable refreshView, @NotNull final PreferencesManager preferenceManager) {
            SettingsToggleActionType.Builder builderWithSetValue;
            Intrinsics.checkNotNullParameter(context, "context");
            Intrinsics.checkNotNullParameter(panelApp, "panelApp");
            Intrinsics.checkNotNullParameter(refreshView, "refreshView");
            Intrinsics.checkNotNullParameter(preferenceManager, "preferenceManager");
            SettingsItem.Builder builderWithSubtitleUri = new SettingsItem.Builder(context, settingsProvider, SettingsItemMetaData.SYSTEM_ENABLE_FIT_ADJUSTMENT).withSubtitleUri(SettingsDisplaySection.FIT_ADJUSTMENT_PRIVACY_NOTICE);
            if (settingsProvider != null) {
                builderWithSetValue = new SettingsToggleActionType.Builder(settingsProvider, SettingsItemMetaData.SYSTEM_ENABLE_FIT_ADJUSTMENT.getId()).withSetValue(new SettingsToggleActionType.ToggleSetValueHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsDisplaySection$Companion$setupEnableFitAdjustmentToggleItem$1
                    @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleSetValueHandler
                    public final void set(boolean z, @Nullable SettingsToggleActionType settingsToggleActionType) {
                        if (z) {
                            if (TrackingUtils.isGuideBookAvailable(panelApp.getContext()) && TrackingUtils.isMinGuideBookVersionAvailable(panelApp.getContext(), 12)) {
                                panelApp.actionNavigate(DisplayConstants.GUIDEBOOK_CALIBRATION_NUX_SERVICE, DisplayConstants.GUIDEBOOK_CALIBRATION_NUX_SERVICE_ORTHOFIT_CONSENT);
                            } else {
                                settingsProvider.setBooleanValue(SettingsItemMetaData.SYSTEM_ENABLE_FIT_ADJUSTMENT.getId(), true);
                            }
                        } else {
                            settingsProvider.setBooleanValue(SettingsItemMetaData.SYSTEM_ENABLE_FIT_ADJUSTMENT.getId(), false);
                        }
                        refreshView.run();
                    }
                });
            } else {
                builderWithSetValue = new SettingsToggleActionType.Builder().withGetValue(new SettingsToggleActionType.ToggleGetValueHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsDisplaySection$Companion$setupEnableFitAdjustmentToggleItem$2
                    @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleGetValueHandler
                    public final boolean get() {
                        Pair pair = preferenceManager.getBoolean(SettingsDisplaySection.FIT_ADJUSTMENT_CONSENTED_KEY);
                        Object obj = pair.first;
                        Intrinsics.checkNotNullExpressionValue(obj, "consentedData.first");
                        if (((Boolean) obj).booleanValue()) {
                            Object obj2 = pair.second;
                            Intrinsics.checkNotNullExpressionValue(obj2, "consentedData.second");
                            if (((Boolean) obj2).booleanValue()) {
                                return true;
                            }
                        }
                        return false;
                    }
                }).withSetValue(new SettingsToggleActionType.ToggleSetValueHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsDisplaySection$Companion$setupEnableFitAdjustmentToggleItem$3
                    @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleSetValueHandler
                    public final void set(boolean z, @Nullable SettingsToggleActionType settingsToggleActionType) {
                        preferenceManager.set(SettingsDisplaySection.FIT_ADJUSTMENT_CONSENTED_KEY, z);
                        if (z) {
                            if (TrackingUtils.isGuideBookAvailable(panelApp.getContext()) && TrackingUtils.isMinGuideBookVersionAvailable(panelApp.getContext(), 12)) {
                                panelApp.actionNavigate(DisplayConstants.GUIDEBOOK_CALIBRATION_NUX_SERVICE, DisplayConstants.GUIDEBOOK_CALIBRATION_NUX_SERVICE_ORTHOFIT_CONSENT);
                            }
                        } else {
                            preferenceManager.set("orthofit_marginal_user_status", "");
                        }
                        refreshView.run();
                    }
                });
            }
            SettingsItem.Builder builderWithSettingsActionType = builderWithSubtitleUri.withSettingsActionType(builderWithSetValue);
            Intrinsics.checkNotNullExpressionValue(builderWithSettingsActionType, "panelApp: SettingsPanelA…\n                      })");
            return builderWithSettingsActionType;
        }

        @JvmStatic
        @VisibleForTesting
        @NotNull
        public final BaseUISettingsItem.Builder setupStartFitAdjustmentButtonItem(@NotNull Context context, @NotNull final SettingsPanelApp panelApp, @Nullable SettingsProvider settingsProvider, @NotNull final PreferencesManager preferenceManager) {
            Intrinsics.checkNotNullParameter(context, "context");
            Intrinsics.checkNotNullParameter(panelApp, "panelApp");
            Intrinsics.checkNotNullParameter(preferenceManager, "preferenceManager");
            SettingsItem.Builder builderWithSettingsActionType = new SettingsItem.Builder(context, settingsProvider, SettingsItemMetaData.SYSTEM_START_FIT_ADJUSTMENT).withSettingsActionType(new SettingsButtonActionType.Builder(context).withTitle(com.oculus.panelapp.settings.R.string.settings_start_fit_adjustment_button_text).withOnClickHandler(new SettingsButtonActionType.ButtonClickHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsDisplaySection$Companion$setupStartFitAdjustmentButtonItem$1
                @Override // com.oculus.panelapp.settings.ui.SettingsButtonActionType.ButtonClickHandler
                public final void onClick() {
                    preferenceManager.set("orthofit_marginal_user_status", "");
                    panelApp.actionNavigate(DisplayConstants.GUIDEBOOK_CALIBRATION_NUX_SERVICE, DisplayConstants.GUIDEBOOK_CALIBRATION_NUX_SERVICE_ORTHOFIT);
                }
            }));
            Intrinsics.checkNotNullExpressionValue(builderWithSettingsActionType, "panelApp: SettingsPanelA…FIT)\n                  })");
            return builderWithSettingsActionType;
        }
    }
}
