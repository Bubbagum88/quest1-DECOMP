package com.oculus.panelapp.settings.sections;

import android.content.Context;
import android.content.res.Resources;
import android.os.Handler;
import android.util.Log;
import android.util.Pair;
import android.util.SparseIntArray;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.guardian.GuardianModule;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.settings.SettingsItemMetaData;
import com.oculus.common.settings.SettingsProvider;
import com.oculus.common.settings.SettingsSectionNames;
import com.oculus.os.PreferencesManager;
import com.oculus.panelapp.settings.R;
import com.oculus.panelapp.settings.SettingsPanelApp;
import com.oculus.panelapp.settings.sections.util.SettingsSectionUtil;
import com.oculus.panelapp.settings.ui.AndroidSettingsViewModel;
import com.oculus.panelapp.settings.ui.BaseUISettingsActionType;
import com.oculus.panelapp.settings.ui.BaseUISettingsItem;
import com.oculus.panelapp.settings.ui.SettingsDescriptiveText;
import com.oculus.panelapp.settings.ui.SettingsDropdownActionType;
import com.oculus.panelapp.settings.ui.SettingsItem;
import com.oculus.panelapp.settings.ui.SettingsList;
import com.oculus.panelapp.settings.ui.SettingsSliderActionType;
import com.oculus.panelapp.settings.ui.SettingsToggleActionType;
import com.oculus.panelapp.settings.util.SettingsLogger;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogManager;
import com.oculus.systemdialog.DialogResult;
import com.oculus.systemdialog.DialogResultHandler;
import com.oculus.systemdialog.DialogVideo;
import com.oculus.vrshell.util.DeviceProperties;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.List;
import java.util.Map;
import java.util.function.Supplier;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SettingsGuardianRoomscaleSection extends SettingsSection {
    private static final String CANCEL_NUX_ACTION = "cancel";
    private static final String ENABLE_NUX_ACTION = "intrusion_detection_enabled";
    private static final String INTRUSION_DETECTION_ENABLED_KEY = "intrusion_detection_enabled";
    private static final String INTRUSION_DETECTION_HAS_SEEN_NUX_KEY = "intrusion_detection_has_seen_nux";
    private static final String INTRUSION_DISTANCE_KEY = "intrusion_detection_distance";
    private static final String LOCALE_US = "US";
    private static final int NOT_FOUND = -1;
    private static final String NUX_DIALOG_ID = "intrusion_detection_nux";
    private static final String PASSTHROUGH_ON_DEMAND_ENABLED_KEY = "passthrough_on_demand_enabled";
    private static final float SIMPLE_GUARDIAN_CONFIG = 0.0f;
    private static final float VIDEO_ASPECT_RATIO = 1.778f;
    private static final String VIDEO_BACKGROUND_COLOR = "0xFF1A1A1A";
    private GuardianModule.GuardianConfigUpdateListener mAdvancedHMDDistConfigListener;
    private GuardianModule.GuardianConfigUpdateListener mAdvancedHMDVelocityDistConfigListener;
    private GuardianModule.GuardianConfigUpdateListener mAdvancedHandDistConfigListener;
    private GuardianModule.GuardianConfigUpdateListener mAdvancedHandVelocityDistConfigListener;
    private final Context mContext;
    private GuardianModule.GuardianConfigUpdateListener mGlanceableBoundaryGuardianConfigUpdateListener;
    private GuardianModule.GuardianConfigUpdateListener mGuardianConfigSelectionUpdateListener;
    private final GuardianModule mGuardianModule;
    private final Handler mMainHandler;
    private final SettingsPanelApp mPanelApp;
    private final GuardianSettingsPreferencesListener mPreferencesListener;
    private final PreferencesManager mPreferencesManager;
    private final Runnable mRefreshView;
    private final SettingsLogger mSettingsLogger;

    @Nullable
    private SettingsProvider mSettingsProvider;
    private GuardianModule.GuardianConfigUpdateListener mSimpleGuardianConfigListener;
    private final SparseIntArray mTypeToSetting;
    private static final String TAG = LoggingUtil.tag(SettingsGuardianRoomscaleSection.class);
    private static final Map<Integer, Integer> mGuardianConfig = new HashMap<Integer, Integer>() { // from class: com.oculus.panelapp.settings.sections.SettingsGuardianRoomscaleSection.1
        {
            put(0, Integer.valueOf(R.string.settings_roomscale_config_simple_option));
            put(1, Integer.valueOf(R.string.settings_roomscale_config_advanced_option));
        }
    };
    private static final Map<Integer, Integer> INTRUSION_DISTANCES_METRIC = new HashMap<Integer, Integer>() { // from class: com.oculus.panelapp.settings.sections.SettingsGuardianRoomscaleSection.2
        {
            put(1, Integer.valueOf(R.string.settings_intrusion_detection_distance_near_metric));
            put(2, Integer.valueOf(R.string.settings_intrusion_detection_distance_medium_metric));
            put(3, Integer.valueOf(R.string.settings_intrusion_detection_distance_far_metric));
        }
    };
    private static final Map<Integer, Integer> INTRUSION_DISTANCES_IMPERIAL = new HashMap<Integer, Integer>() { // from class: com.oculus.panelapp.settings.sections.SettingsGuardianRoomscaleSection.3
        {
            put(1, Integer.valueOf(R.string.settings_intrusion_detection_distance_near_imperial));
            put(2, Integer.valueOf(R.string.settings_intrusion_detection_distance_medium_imperial));
            put(3, Integer.valueOf(R.string.settings_intrusion_detection_distance_far_imperial));
        }
    };

    public SettingsGuardianRoomscaleSection(Context context, SettingsPanelApp settingsPanelApp, Runnable runnable) {
        SettingsItem.Builder intrusionDetectionDistanceMetric;
        super(SettingsSectionNames.GUARDIAN_ROOMSCALE, context);
        this.mPreferencesManager = new PreferencesManager();
        this.mPreferencesListener = new GuardianSettingsPreferencesListener();
        this.mTypeToSetting = new SparseIntArray();
        this.mContext = context;
        this.mPanelApp = settingsPanelApp;
        this.mGuardianModule = settingsPanelApp.getGuardianModule();
        this.mRefreshView = runnable;
        this.mSettingsProvider = SettingsProvider.getInstance();
        this.mPreferencesManager.setListener(this.mPreferencesListener, new String[]{"intrusion_detection_enabled", PASSTHROUGH_ON_DEMAND_ENABLED_KEY});
        ArrayList arrayList = new ArrayList(7);
        AndroidSettingsViewModel androidSettingsViewModelAcquireAndroidSettingsViewModel = this.mPanelApp.acquireAndroidSettingsViewModel();
        this.mSettingsLogger = androidSettingsViewModelAcquireAndroidSettingsViewModel.getSettingsLogger();
        this.mMainHandler = new Handler(this.mContext.getMainLooper());
        arrayList.add(getGlancableBoundaryToggle(context, settingsPanelApp, arrayList.size()));
        arrayList.add(getGuardianSensitivityDropdown(context, settingsPanelApp, androidSettingsViewModelAcquireAndroidSettingsViewModel, arrayList.size()));
        arrayList.add(getSimpleGuardianSlider(context, settingsPanelApp, arrayList.size()));
        this.mAdvancedHMDDistConfigListener = new GuardianModule.GuardianConfigUpdateListener() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsGuardianRoomscaleSection$65iyq1E5uNJeWRD3PhHSriM7Kaw
            @Override // com.oculus.common.guardian.GuardianModule.GuardianConfigUpdateListener
            public final void onUpdate(float f) {
                this.f$0.lambda$new$0$SettingsGuardianRoomscaleSection(f);
            }
        };
        arrayList.add(getAdvancedGuardianSlider(context, settingsPanelApp, arrayList.size(), SettingsItemMetaData.ROOMSCALE_HEADSET_DISTANCE, 1, this.mAdvancedHMDDistConfigListener));
        this.mAdvancedHandDistConfigListener = new GuardianModule.GuardianConfigUpdateListener() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsGuardianRoomscaleSection$hS-cSaplKemBj2KJfvaulcyeKUQ
            @Override // com.oculus.common.guardian.GuardianModule.GuardianConfigUpdateListener
            public final void onUpdate(float f) {
                this.f$0.lambda$new$1$SettingsGuardianRoomscaleSection(f);
            }
        };
        arrayList.add(getAdvancedGuardianSlider(context, settingsPanelApp, arrayList.size(), SettingsItemMetaData.ROOMSCALE_CONTROLLER_DISTANCE, 2, this.mAdvancedHandDistConfigListener));
        this.mAdvancedHMDVelocityDistConfigListener = new GuardianModule.GuardianConfigUpdateListener() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsGuardianRoomscaleSection$OC_nKCEnuiRhGJ0ewrA0kt_b3GI
            @Override // com.oculus.common.guardian.GuardianModule.GuardianConfigUpdateListener
            public final void onUpdate(float f) {
                this.f$0.lambda$new$2$SettingsGuardianRoomscaleSection(f);
            }
        };
        arrayList.add(getAdvancedGuardianSlider(context, settingsPanelApp, arrayList.size(), SettingsItemMetaData.ROOMSCALE_HEADSET_SPEED, 6, this.mAdvancedHMDVelocityDistConfigListener));
        this.mAdvancedHandVelocityDistConfigListener = new GuardianModule.GuardianConfigUpdateListener() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsGuardianRoomscaleSection$T9SR9I29ORCrl6OrUjfS6DLgh-M
            @Override // com.oculus.common.guardian.GuardianModule.GuardianConfigUpdateListener
            public final void onUpdate(float f) {
                this.f$0.lambda$new$3$SettingsGuardianRoomscaleSection(f);
            }
        };
        arrayList.add(getAdvancedGuardianSlider(context, settingsPanelApp, arrayList.size(), SettingsItemMetaData.ROOMSCALE_CONTROLLER_SPEED, 7, this.mAdvancedHandVelocityDistConfigListener));
        if (DeviceProperties.supportsIntrusionDetection()) {
            arrayList.add(getSpaceSenseHeader(settingsPanelApp, context));
            arrayList.add(getEnableIntrusionDetection(settingsPanelApp, context, this.mPreferencesManager, this.mSettingsProvider));
            if (useImperialMeasurement(this.mContext.getResources())) {
                intrusionDetectionDistanceMetric = getIntrusionDetectionDistanceImperial();
            } else {
                intrusionDetectionDistanceMetric = getIntrusionDetectionDistanceMetric();
            }
            arrayList.add(intrusionDetectionDistanceMetric.withVisibilityCondition(new Supplier() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsGuardianRoomscaleSection$-n8KBcbKB3ZngGPS1e4DuRY0p0M
                @Override // java.util.function.Supplier
                public final Object get() {
                    return this.f$0.lambda$new$4$SettingsGuardianRoomscaleSection();
                }
            }));
        }
        addSettingsItems(arrayList);
        if (this.mGuardianModule.getGuardianConfigValue(8) != -1.0f) {
            displayGuardianSliders(this.mGuardianModule.getGuardianConfigValue(8) == 0.0f);
        }
    }

    public /* synthetic */ void lambda$new$0$SettingsGuardianRoomscaleSection(float f) {
        modifyGuardianSliderValue(1, f);
    }

    public /* synthetic */ void lambda$new$1$SettingsGuardianRoomscaleSection(float f) {
        modifyGuardianSliderValue(2, f);
    }

    public /* synthetic */ void lambda$new$2$SettingsGuardianRoomscaleSection(float f) {
        modifyGuardianSliderValue(6, f);
    }

    public /* synthetic */ void lambda$new$3$SettingsGuardianRoomscaleSection(float f) {
        modifyGuardianSliderValue(7, f);
    }

    public /* synthetic */ Boolean lambda$new$4$SettingsGuardianRoomscaleSection() {
        return Boolean.valueOf(isIntrusionDetectionEnabled(this.mPreferencesManager));
    }

    private BaseUISettingsItem.Builder getGlancableBoundaryToggle(Context context, SettingsPanelApp settingsPanelApp, int i) {
        this.mTypeToSetting.append(16, i);
        this.mGlanceableBoundaryGuardianConfigUpdateListener = new GuardianModule.GuardianConfigUpdateListener() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsGuardianRoomscaleSection$BGASuFBJgUq40JRck2rFNggs7-I
            @Override // com.oculus.common.guardian.GuardianModule.GuardianConfigUpdateListener
            public final void onUpdate(float f) {
                this.f$0.lambda$getGlancableBoundaryToggle$5$SettingsGuardianRoomscaleSection(f);
            }
        };
        this.mGuardianModule.addGuardianUpdateListener(16, this.mGlanceableBoundaryGuardianConfigUpdateListener);
        return new SettingsItem.Builder(context, this.mSettingsProvider, SettingsItemMetaData.ROOMSCALE_GLANCEABLE_BOUNDARY).withSettingsActionType(new SettingsToggleActionType.Builder().withGetValue(new SettingsToggleActionType.ToggleGetValueHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsGuardianRoomscaleSection$ZjBp9_Dj4XdshpEogYWsijZn4yQ
            @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleGetValueHandler
            public final boolean get() {
                return this.f$0.lambda$getGlancableBoundaryToggle$6$SettingsGuardianRoomscaleSection();
            }
        }).withSetValue(new SettingsToggleActionType.ToggleSetValueHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsGuardianRoomscaleSection$koYBrixk_qxwBf_R_hfAEJQWBrw
            @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleSetValueHandler
            public final void set(boolean z, SettingsToggleActionType settingsToggleActionType) {
                this.f$0.lambda$getGlancableBoundaryToggle$7$SettingsGuardianRoomscaleSection(z, settingsToggleActionType);
            }
        }));
    }

    public /* synthetic */ void lambda$getGlancableBoundaryToggle$5$SettingsGuardianRoomscaleSection(float f) {
        modifyGuardianToggleValue(16, f);
    }

    public /* synthetic */ boolean lambda$getGlancableBoundaryToggle$6$SettingsGuardianRoomscaleSection() {
        return ((double) this.mGuardianModule.getGuardianConfigValue(16)) == 1.0d;
    }

    public /* synthetic */ void lambda$getGlancableBoundaryToggle$7$SettingsGuardianRoomscaleSection(boolean z, SettingsToggleActionType settingsToggleActionType) {
        this.mGuardianModule.setGuardianConfigValue(16, (float) (z ? 1.0d : 0.0d));
    }

    private BaseUISettingsItem.Builder getGuardianSensitivityDropdown(Context context, SettingsPanelApp settingsPanelApp, AndroidSettingsViewModel androidSettingsViewModel, int i) {
        this.mTypeToSetting.append(8, i);
        this.mGuardianConfigSelectionUpdateListener = new GuardianModule.GuardianConfigUpdateListener() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsGuardianRoomscaleSection$E7CTLttRHL4eL6_6y5uh_nTu7gg
            @Override // com.oculus.common.guardian.GuardianModule.GuardianConfigUpdateListener
            public final void onUpdate(float f) {
                this.f$0.lambda$getGuardianSensitivityDropdown$8$SettingsGuardianRoomscaleSection(f);
            }
        };
        this.mGuardianModule.addGuardianUpdateListener(8, this.mGuardianConfigSelectionUpdateListener);
        return new SettingsItem.Builder(this.mContext, this.mSettingsProvider, SettingsItemMetaData.ROOMSCALE).withSettingsActionType(new SettingsDropdownActionType.Builder().withDropdownVisibilityHandler(androidSettingsViewModel.getSettingsDropdownVisibilityHandler()).withItems((Integer[]) mGuardianConfig.keySet().toArray(new Integer[mGuardianConfig.keySet().size()])).withSelectedItem(0).withGetValue(new SettingsDropdownActionType.GetValueHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsGuardianRoomscaleSection$6iQxHLaDzFll-pWkRywFpSXQdbY
            @Override // com.oculus.panelapp.settings.ui.SettingsDropdownActionType.GetValueHandler
            public final Object getValue() {
                return this.f$0.lambda$getGuardianSensitivityDropdown$9$SettingsGuardianRoomscaleSection();
            }
        }).withTitleMap(mGuardianConfig).withOnSelectHandler(new SettingsDropdownActionType.OnSelectHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsGuardianRoomscaleSection$aOzQopQL6XYqhaQKpllDyWm_Fs8
            @Override // com.oculus.panelapp.settings.ui.SettingsDropdownActionType.OnSelectHandler
            public final boolean onSelect(Object obj) {
                return this.f$0.lambda$getGuardianSensitivityDropdown$10$SettingsGuardianRoomscaleSection((Integer) obj);
            }
        }));
    }

    public /* synthetic */ void lambda$getGuardianSensitivityDropdown$8$SettingsGuardianRoomscaleSection(float f) {
        modifyGuardianDropdownValue(8, f);
    }

    public /* synthetic */ Integer lambda$getGuardianSensitivityDropdown$9$SettingsGuardianRoomscaleSection() {
        return Integer.valueOf((int) this.mGuardianModule.getGuardianConfigValue(8));
    }

    public /* synthetic */ boolean lambda$getGuardianSensitivityDropdown$10$SettingsGuardianRoomscaleSection(Integer num) {
        this.mGuardianModule.setGuardianConfigValue(8, num.intValue());
        return true;
    }

    private BaseUISettingsItem.Builder getSimpleGuardianSlider(Context context, SettingsPanelApp settingsPanelApp, int i) {
        this.mGuardianModule.getGuardianConfigValue(13);
        this.mTypeToSetting.append(13, i);
        this.mSimpleGuardianConfigListener = new GuardianModule.GuardianConfigUpdateListener() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsGuardianRoomscaleSection$CmrlHJwYGijI8ua5i2UacPvNyAc
            @Override // com.oculus.common.guardian.GuardianModule.GuardianConfigUpdateListener
            public final void onUpdate(float f) {
                this.f$0.lambda$getSimpleGuardianSlider$11$SettingsGuardianRoomscaleSection(f);
            }
        };
        this.mGuardianModule.addGuardianUpdateListener(13, this.mSimpleGuardianConfigListener);
        return new SettingsItem.Builder(context, this.mSettingsProvider, SettingsItemMetaData.ROOMSCALE_GUARDIAN_SENSITIVITY.getId()).withSettingsActionType(new SettingsSliderActionType.Builder(context).withValue((int) (this.mGuardianModule.getGuardianConfigValue(13) * 100.0f)).withMaxLabel(R.string.settings_sensitivity_item_slider_max_title).withMinLabel(R.string.settings_sensitivity_item_slider_min_title).withOnDrag(new SettingsSliderActionType.OnValueChangeHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsGuardianRoomscaleSection$MBvXO7pbCeXzj-UQDysJgwTGazU
            @Override // com.oculus.panelapp.settings.ui.SettingsSliderActionType.OnValueChangeHandler
            public final void onValueChange(int i2) {
                this.f$0.lambda$getSimpleGuardianSlider$12$SettingsGuardianRoomscaleSection(i2);
            }
        }).withOnRelease(new SettingsSliderActionType.OnValueChangeHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsGuardianRoomscaleSection$OU0VQksuBzX-OFwJe6eZggk37mo
            @Override // com.oculus.panelapp.settings.ui.SettingsSliderActionType.OnValueChangeHandler
            public final void onValueChange(int i2) {
                this.f$0.lambda$getSimpleGuardianSlider$13$SettingsGuardianRoomscaleSection(i2);
            }
        }));
    }

    public /* synthetic */ void lambda$getSimpleGuardianSlider$11$SettingsGuardianRoomscaleSection(float f) {
        modifyGuardianSliderValue(13, f);
    }

    public /* synthetic */ void lambda$getSimpleGuardianSlider$12$SettingsGuardianRoomscaleSection(int i) {
        this.mGuardianModule.setGuardianConfigValue(13, i / 100.0f);
    }

    public /* synthetic */ void lambda$getSimpleGuardianSlider$13$SettingsGuardianRoomscaleSection(int i) {
        this.mGuardianModule.setGuardianConfigValue(13, i / 100.0f);
    }

    private BaseUISettingsItem.Builder getAdvancedGuardianSlider(Context context, SettingsPanelApp settingsPanelApp, int i, SettingsItemMetaData settingsItemMetaData, final int i2, GuardianModule.GuardianConfigUpdateListener guardianConfigUpdateListener) {
        this.mGuardianModule.getGuardianConfigValue(i2);
        this.mTypeToSetting.append(i2, i);
        this.mGuardianModule.addGuardianUpdateListener(i2, guardianConfigUpdateListener);
        return new SettingsItem.Builder(this.mContext, this.mSettingsProvider, settingsItemMetaData).withSettingsActionType(new SettingsSliderActionType.Builder(context).withValue((int) (this.mGuardianModule.getGuardianConfigValue(i2) * 100.0f)).withMaxLabel(R.string.settings_sensitivity_item_slider_max_title).withMinLabel(R.string.settings_sensitivity_item_slider_min_title).withOnDrag(new SettingsSliderActionType.OnValueChangeHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsGuardianRoomscaleSection$3MWc79xwhLMdsck4D99gNekwiCs
            @Override // com.oculus.panelapp.settings.ui.SettingsSliderActionType.OnValueChangeHandler
            public final void onValueChange(int i3) {
                this.f$0.lambda$getAdvancedGuardianSlider$14$SettingsGuardianRoomscaleSection(i2, i3);
            }
        }).withOnRelease(new SettingsSliderActionType.OnValueChangeHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsGuardianRoomscaleSection$7t_BsiLUtNs2nJY3Arj8Lu39-Jg
            @Override // com.oculus.panelapp.settings.ui.SettingsSliderActionType.OnValueChangeHandler
            public final void onValueChange(int i3) {
                this.f$0.lambda$getAdvancedGuardianSlider$15$SettingsGuardianRoomscaleSection(i2, i3);
            }
        }));
    }

    public /* synthetic */ void lambda$getAdvancedGuardianSlider$14$SettingsGuardianRoomscaleSection(int i, int i2) {
        this.mGuardianModule.setGuardianConfigValue(i, i2 / 100.0f);
    }

    public /* synthetic */ void lambda$getAdvancedGuardianSlider$15$SettingsGuardianRoomscaleSection(int i, int i2) {
        this.mGuardianModule.setGuardianConfigValue(i, i2 / 100.0f);
    }

    public void modifyGuardianToggleValue(int i, float f) {
        SettingsToggleActionType settingsToggleActionType = (SettingsToggleActionType) fetchActionType(i);
        if (settingsToggleActionType != null) {
            settingsToggleActionType.asyncSetValue(((double) f) == 1.0d);
        }
    }

    public void modifyGuardianDropdownValue(int i, float f) {
        SettingsDropdownActionType settingsDropdownActionType = (SettingsDropdownActionType) fetchActionType(i);
        if (settingsDropdownActionType != null) {
            settingsDropdownActionType.setCurrentItem(Integer.valueOf((int) f));
        }
        if (i == 8) {
            displayGuardianSliders(f == 0.0f);
        }
    }

    private void displayGuardianSliders(boolean z) {
        BaseUISettingsItem baseUISettingsItemFetchSettingsItem = fetchSettingsItem(13);
        if (baseUISettingsItemFetchSettingsItem != null) {
            baseUISettingsItemFetchSettingsItem.setCurrentVisibility(z);
        }
        BaseUISettingsItem baseUISettingsItemFetchSettingsItem2 = fetchSettingsItem(1);
        if (baseUISettingsItemFetchSettingsItem2 != null) {
            baseUISettingsItemFetchSettingsItem2.setCurrentVisibility(!z);
        }
        BaseUISettingsItem baseUISettingsItemFetchSettingsItem3 = fetchSettingsItem(2);
        if (baseUISettingsItemFetchSettingsItem3 != null) {
            baseUISettingsItemFetchSettingsItem3.setCurrentVisibility(!z);
        }
        BaseUISettingsItem baseUISettingsItemFetchSettingsItem4 = fetchSettingsItem(6);
        if (baseUISettingsItemFetchSettingsItem4 != null) {
            baseUISettingsItemFetchSettingsItem4.setCurrentVisibility(!z);
        }
        BaseUISettingsItem baseUISettingsItemFetchSettingsItem5 = fetchSettingsItem(7);
        if (baseUISettingsItemFetchSettingsItem5 != null) {
            baseUISettingsItemFetchSettingsItem5.setCurrentVisibility(!z);
        }
        this.mRefreshView.run();
    }

    public void modifyGuardianSliderValue(int i, float f) {
        SettingsSliderActionType settingsSliderActionType = (SettingsSliderActionType) fetchActionType(i);
        if (settingsSliderActionType != null) {
            settingsSliderActionType.setValue((int) (f * 100.0f));
        }
    }

    @Nullable
    private BaseUISettingsActionType fetchActionType(int i) {
        SettingsItem settingsItem = (SettingsItem) fetchSettingsItem(i);
        if (settingsItem != null) {
            return settingsItem.getActionType();
        }
        return null;
    }

    @Nullable
    private BaseUISettingsItem fetchSettingsItem(int i, int i2) {
        int i3 = this.mTypeToSetting.get(i, -1);
        SettingsList settingsList = getSettingsList();
        if (i3 == -1 || settingsList == null) {
            return null;
        }
        List<BaseUISettingsItem> settingsItems = settingsList.getSettingsItems();
        int i4 = i3 + i2;
        if (i4 < settingsItems.size()) {
            return settingsItems.get(i4);
        }
        return null;
    }

    @Nullable
    private BaseUISettingsItem fetchSettingsItem(int i) {
        return fetchSettingsItem(i, 0);
    }

    private static boolean useImperialMeasurement(Resources resources) {
        return resources.getConfiguration().locale.getCountry().equals(LOCALE_US);
    }

    private static void showIntrusionDetectionNuxDialog(Resources resources, DialogManager dialogManager, final PreferencesManager preferencesManager) {
        DialogDefinitionCustom video = new DialogDefinitionCustom(NUX_DIALOG_ID, resources.getString(R.string.intrusion_detection_nux_title), resources.getString(R.string.intrusion_detection_nux_body)).setPrimaryButton(new DialogButtonText("intrusion_detection_enabled", resources.getString(R.string.intrusion_detection_nux_button_enable))).setVideo(new DialogVideo("apk://com.oculus.guardianresources/assets/animatics/SPACE_SENSE_NUX_01.mp4", VIDEO_ASPECT_RATIO, VIDEO_BACKGROUND_COLOR));
        video.setDialogResultHandler(new DialogResultHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsGuardianRoomscaleSection$ABrw0D3KXRb3VU6A6ISyVb6ndWI
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(DialogResult dialogResult) {
                return SettingsGuardianRoomscaleSection.lambda$showIntrusionDetectionNuxDialog$16(preferencesManager, dialogResult);
            }
        });
        dialogManager.showDialog(video);
    }

    static /* synthetic */ boolean lambda$showIntrusionDetectionNuxDialog$16(PreferencesManager preferencesManager, DialogResult dialogResult) {
        String dialogAction = dialogResult.getDialogAction();
        if (((dialogAction.hashCode() == -1679806097 && dialogAction.equals("intrusion_detection_enabled")) ? (char) 0 : (char) 65535) == 0) {
            preferencesManager.set("intrusion_detection_enabled", true);
        }
        return true;
    }

    @VisibleForTesting
    public static SettingsDescriptiveText.Builder getSpaceSenseHeader(SettingsPanelApp settingsPanelApp, Context context) {
        return new SettingsDescriptiveText.Builder(context).withHeader(R.string.settings_intrusion_detection_section_item_title);
    }

    @VisibleForTesting
    public static SettingsItem.Builder getEnableIntrusionDetection(final SettingsPanelApp settingsPanelApp, final Context context, final PreferencesManager preferencesManager, SettingsProvider settingsProvider) {
        return new SettingsItem.Builder(context, settingsProvider, SettingsItemMetaData.GUARDIAN_INTRUSION_DETECTION).withSettingsActionType(new SettingsToggleActionType.Builder().withGetValue(new SettingsToggleActionType.ToggleGetValueHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsGuardianRoomscaleSection$1mz82-3aGXku05JAAYjx3ubBdDU
            @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleGetValueHandler
            public final boolean get() {
                return SettingsGuardianRoomscaleSection.isIntrusionDetectionEnabled(preferencesManager);
            }
        }).withSetValue(new SettingsToggleActionType.ToggleSetValueHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsGuardianRoomscaleSection$MWIVj9adHGH3h9WiPUVavpWXcow
            @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleSetValueHandler
            public final void set(boolean z, SettingsToggleActionType settingsToggleActionType) {
                SettingsGuardianRoomscaleSection.confirmIntrusionDetectionChange(z, settingsToggleActionType, preferencesManager, context, settingsPanelApp);
            }
        }));
    }

    @VisibleForTesting
    public static void confirmIntrusionDetectionChange(boolean z, SettingsToggleActionType settingsToggleActionType, PreferencesManager preferencesManager, Context context, SettingsPanelApp settingsPanelApp) {
        if (z && !((Boolean) preferencesManager.getBoolean(INTRUSION_DETECTION_HAS_SEEN_NUX_KEY).second).booleanValue()) {
            showIntrusionDetectionNuxDialog(context.getResources(), settingsPanelApp.getDialogManager(), preferencesManager);
            preferencesManager.set(INTRUSION_DETECTION_HAS_SEEN_NUX_KEY, true);
        } else {
            preferencesManager.set("intrusion_detection_enabled", z);
        }
    }

    private SettingsItem.Builder getIntrusionDetectionDistanceMetric() {
        return new SettingsItem.Builder(this.mContext, this.mSettingsProvider, SettingsItemMetaData.INTRUSION_DISTANCE).withSettingsActionType(new SettingsDropdownActionType.Builder().withItems((Integer[]) INTRUSION_DISTANCES_METRIC.keySet().toArray(new Integer[INTRUSION_DISTANCES_METRIC.keySet().size()])).withTitleMap(INTRUSION_DISTANCES_METRIC).withSelectedItem((Integer) this.mPreferencesManager.getInteger(INTRUSION_DISTANCE_KEY).second).withOnSelectHandler(new SettingsDropdownActionType.OnSelectHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsGuardianRoomscaleSection$U4zg4eb6BtEqEPCbpUIjbdLi8Ag
            @Override // com.oculus.panelapp.settings.ui.SettingsDropdownActionType.OnSelectHandler
            public final boolean onSelect(Object obj) {
                return this.f$0.lambda$getIntrusionDetectionDistanceMetric$19$SettingsGuardianRoomscaleSection((Integer) obj);
            }
        }));
    }

    public /* synthetic */ boolean lambda$getIntrusionDetectionDistanceMetric$19$SettingsGuardianRoomscaleSection(Integer num) {
        return this.mPreferencesManager.set(INTRUSION_DISTANCE_KEY, num.intValue());
    }

    private SettingsItem.Builder getIntrusionDetectionDistanceImperial() {
        return new SettingsItem.Builder(this.mContext, this.mSettingsProvider, SettingsItemMetaData.INTRUSION_DISTANCE).withSettingsActionType(new SettingsDropdownActionType.Builder().withItems((Integer[]) INTRUSION_DISTANCES_IMPERIAL.keySet().toArray(new Integer[INTRUSION_DISTANCES_IMPERIAL.keySet().size()])).withTitleMap(INTRUSION_DISTANCES_IMPERIAL).withSelectedItem((Integer) this.mPreferencesManager.getInteger(INTRUSION_DISTANCE_KEY).second).withOnSelectHandler(new SettingsDropdownActionType.OnSelectHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsGuardianRoomscaleSection$ju__ZN1pWcAVm2mCvEoQdMM84xs
            @Override // com.oculus.panelapp.settings.ui.SettingsDropdownActionType.OnSelectHandler
            public final boolean onSelect(Object obj) {
                return this.f$0.lambda$getIntrusionDetectionDistanceImperial$20$SettingsGuardianRoomscaleSection((Integer) obj);
            }
        }));
    }

    public /* synthetic */ boolean lambda$getIntrusionDetectionDistanceImperial$20$SettingsGuardianRoomscaleSection(Integer num) {
        return this.mPreferencesManager.set(INTRUSION_DISTANCE_KEY, num.intValue());
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static boolean isIntrusionDetectionEnabled(PreferencesManager preferencesManager) {
        Pair pair = preferencesManager.getBoolean("intrusion_detection_enabled");
        return ((Boolean) pair.first).booleanValue() && ((Boolean) pair.second).booleanValue();
    }

    @Override // com.oculus.panelapp.settings.sections.SettingsSection
    public boolean isVisible() {
        return SettingsSectionUtil.isSettingsGuardianVisible(this.mPanelApp);
    }

    @Override // com.oculus.panelapp.settings.sections.SettingsSection
    public void destroy() {
        this.mSettingsLogger.logSettingsSectionDestroyed(getTitle());
        this.mPanelApp.releaseAndroidSettingsViewModel();
        this.mPreferencesManager.clearListener();
        clearGuardianListeners();
    }

    private void clearGuardianListeners() {
        GuardianModule.GuardianConfigUpdateListener guardianConfigUpdateListener = this.mGlanceableBoundaryGuardianConfigUpdateListener;
        if (guardianConfigUpdateListener != null) {
            this.mGuardianModule.removeGuardianUpdateListener(16, guardianConfigUpdateListener);
        }
        GuardianModule.GuardianConfigUpdateListener guardianConfigUpdateListener2 = this.mGuardianConfigSelectionUpdateListener;
        if (guardianConfigUpdateListener2 != null) {
            this.mGuardianModule.removeGuardianUpdateListener(8, guardianConfigUpdateListener2);
        }
        GuardianModule.GuardianConfigUpdateListener guardianConfigUpdateListener3 = this.mSimpleGuardianConfigListener;
        if (guardianConfigUpdateListener3 != null) {
            this.mGuardianModule.removeGuardianUpdateListener(13, guardianConfigUpdateListener3);
        }
        GuardianModule.GuardianConfigUpdateListener guardianConfigUpdateListener4 = this.mAdvancedHMDDistConfigListener;
        if (guardianConfigUpdateListener4 != null) {
            this.mGuardianModule.removeGuardianUpdateListener(1, guardianConfigUpdateListener4);
        }
        GuardianModule.GuardianConfigUpdateListener guardianConfigUpdateListener5 = this.mAdvancedHandDistConfigListener;
        if (guardianConfigUpdateListener5 != null) {
            this.mGuardianModule.removeGuardianUpdateListener(2, guardianConfigUpdateListener5);
        }
        GuardianModule.GuardianConfigUpdateListener guardianConfigUpdateListener6 = this.mAdvancedHMDVelocityDistConfigListener;
        if (guardianConfigUpdateListener6 != null) {
            this.mGuardianModule.removeGuardianUpdateListener(6, guardianConfigUpdateListener6);
        }
        GuardianModule.GuardianConfigUpdateListener guardianConfigUpdateListener7 = this.mAdvancedHandVelocityDistConfigListener;
        if (guardianConfigUpdateListener7 != null) {
            this.mGuardianModule.removeGuardianUpdateListener(7, guardianConfigUpdateListener7);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    final class GuardianSettingsPreferencesListener implements PreferencesManager.PreferencesListener {
        public void onConnectionEstablished() {
        }

        public void onConnectionLost() {
        }

        private GuardianSettingsPreferencesListener() {
        }

        public void onChanged(final String[] strArr) {
            SettingsGuardianRoomscaleSection.this.mMainHandler.post(new Runnable() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsGuardianRoomscaleSection$GuardianSettingsPreferencesListener$rQcRjItgyb_wCLF0xt3BGZE8ppY
                @Override // java.lang.Runnable
                public final void run() {
                    this.f$0.lambda$onChanged$0$SettingsGuardianRoomscaleSection$GuardianSettingsPreferencesListener(strArr);
                }
            });
        }

        public /* synthetic */ void lambda$onChanged$0$SettingsGuardianRoomscaleSection$GuardianSettingsPreferencesListener(String[] strArr) {
            for (String str : strArr) {
                Log.d(SettingsGuardianRoomscaleSection.TAG, String.format("GuardianSettingsPreferencesListener::onChanged(%s)", str));
                SettingsGuardianRoomscaleSection.this.mRefreshView.run();
            }
        }
    }
}
