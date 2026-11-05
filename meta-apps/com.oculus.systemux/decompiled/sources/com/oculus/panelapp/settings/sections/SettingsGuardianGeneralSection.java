package com.oculus.panelapp.settings.sections;

import android.content.Context;
import android.content.res.Resources;
import android.os.Handler;
import android.util.Log;
import android.util.Pair;
import android.util.SparseIntArray;
import androidx.annotation.Nullable;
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
import com.oculus.panelapp.settings.ui.SettingsButtonActionType;
import com.oculus.panelapp.settings.ui.SettingsDropdownActionType;
import com.oculus.panelapp.settings.ui.SettingsItem;
import com.oculus.panelapp.settings.ui.SettingsList;
import com.oculus.panelapp.settings.ui.SettingsNavigationActionType;
import com.oculus.panelapp.settings.ui.SettingsToggleActionType;
import com.oculus.panelapp.settings.util.SettingsLogger;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogResult;
import com.oculus.systemdialog.DialogResultHandler;
import com.oculus.vrshell.SystemUXRoute;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.List;
import java.util.Map;
import java.util.function.Supplier;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SettingsGuardianGeneralSection extends SettingsSection {
    private static final String CLEAR_GUARDIAN_HISTORY = "settings_clear_guardian_history";
    private static final int DEFAULT_BOUNDARY_COLOR = 3;
    private static final String GUARDIAN_DEBUG_ALWAYS_SHOW_ENABLED_KEY = "guardian_debug_always_show_enabled";
    private static final String GUARDIAN_DEBUG_UI_ENABLED_KEY = "guardian_debug_ui_enabled";
    private static final int NOT_FOUND = -1;
    private static final String PASSTHROUGH_ON_DEMAND_ENABLED_KEY = "passthrough_on_demand_enabled";
    private final Context mContext;
    private GuardianModule.GuardianConfigUpdateListener mCustomizationGuardianConfigUpdateListener;
    private boolean mDebugSettingsVisible;
    private final GuardianModule mGuardianModule;
    private boolean mHasSeenPassthroughOnDemandNux;
    private final Handler mMainHandler;
    private final SettingsPanelApp mPanelApp;
    private final GuardianSettingsPreferencesListener mPreferencesListener;
    private final PreferencesManager mPreferencesManager;
    private final Runnable mRefreshView;
    private final SettingsLogger mSettingsLogger;

    @Nullable
    private SettingsProvider mSettingsProvider;
    private final SparseIntArray mTypeToSetting;
    private static final String TAG = LoggingUtil.tag(SettingsGuardianGeneralSection.class);
    private static final Map<Integer, Integer> mBoundaryColors = new HashMap<Integer, Integer>() { // from class: com.oculus.panelapp.settings.sections.SettingsGuardianGeneralSection.1
        {
            put(1, Integer.valueOf(R.string.settings_guardian_customization_yellow));
            put(2, Integer.valueOf(R.string.settings_guardian_customization_purple));
            put(3, Integer.valueOf(R.string.settings_guardian_customization_blue));
        }
    };
    private static final Map<Integer, Integer> mBoundaryColorIcons = new HashMap<Integer, Integer>() { // from class: com.oculus.panelapp.settings.sections.SettingsGuardianGeneralSection.2
        {
            put(1, Integer.valueOf(com.oculus.common.ocui.R.drawable.oc_icon_color_icon_yellow_filled_24_d2d2d2));
            put(2, Integer.valueOf(com.oculus.common.ocui.R.drawable.oc_icon_color_icon_purple_filled_24_d2d2d2));
            put(3, Integer.valueOf(com.oculus.common.ocui.R.drawable.oc_icon_color_icon_teal_filled_24_d2d2d2));
        }
    };
    private static final Map<Integer, Boolean> mBoundaryColorFullColorIconMap = new HashMap<Integer, Boolean>() { // from class: com.oculus.panelapp.settings.sections.SettingsGuardianGeneralSection.3
        {
            put(1, true);
            put(2, true);
            put(3, true);
        }
    };

    public SettingsGuardianGeneralSection(Context context, SettingsPanelApp settingsPanelApp, Runnable runnable) {
        super(SettingsSectionNames.GUARDIAN_GENERAL, context);
        this.mPreferencesManager = new PreferencesManager();
        this.mPreferencesListener = new GuardianSettingsPreferencesListener();
        this.mHasSeenPassthroughOnDemandNux = false;
        this.mDebugSettingsVisible = false;
        this.mTypeToSetting = new SparseIntArray();
        this.mContext = context;
        this.mPanelApp = settingsPanelApp;
        this.mRefreshView = runnable;
        this.mSettingsProvider = SettingsProvider.getInstance();
        this.mPreferencesManager.setListener(this.mPreferencesListener, new String[]{PASSTHROUGH_ON_DEMAND_ENABLED_KEY, GUARDIAN_DEBUG_UI_ENABLED_KEY, GUARDIAN_DEBUG_ALWAYS_SHOW_ENABLED_KEY});
        ArrayList arrayList = new ArrayList(7);
        AndroidSettingsViewModel androidSettingsViewModelAcquireAndroidSettingsViewModel = this.mPanelApp.acquireAndroidSettingsViewModel();
        this.mGuardianModule = settingsPanelApp.getGuardianModule();
        this.mSettingsLogger = androidSettingsViewModelAcquireAndroidSettingsViewModel.getSettingsLogger();
        this.mMainHandler = new Handler(this.mContext.getMainLooper());
        arrayList.add(getAdjustGuardianNav(settingsPanelApp));
        arrayList.add(getSetFloorLevelNav(settingsPanelApp));
        arrayList.add(getGuardianCustomizationDropdown(context, settingsPanelApp, androidSettingsViewModelAcquireAndroidSettingsViewModel, arrayList.size()));
        arrayList.add(getPassthroughOnDemandToggle(settingsPanelApp));
        arrayList.add(getClearHistoryButton());
        this.mDebugSettingsVisible = ((double) this.mGuardianModule.getGuardianConfigValue(29)) == 1.0d;
        if (this.mDebugSettingsVisible) {
            arrayList.add(getDebugUIToggle());
            arrayList.add(getDebugAlwaysShowToggle());
        }
        addSettingsItems(arrayList);
    }

    private BaseUISettingsItem.Builder getAdjustGuardianNav(SettingsPanelApp settingsPanelApp) {
        return new SettingsItem.Builder(this.mContext, this.mSettingsProvider, SettingsItemMetaData.GENERAL_ADJUST_GUARDIAN.getId()).withTitle(R.string.settings_adjust_guardian_item_title).withSettingsActionType(new SettingsNavigationActionType.Builder().withSystemUXRoute(settingsPanelApp, SystemUXRoute.GUARDIAN_ADJUST_SETUP, ""));
    }

    private BaseUISettingsItem.Builder getSetFloorLevelNav(SettingsPanelApp settingsPanelApp) {
        return new SettingsItem.Builder(this.mContext, this.mSettingsProvider, SettingsItemMetaData.GENERAL_FLOOR_LEVEL.getId()).withTitle(R.string.settings_set_floor_level_item_title).withSettingsActionType(new SettingsNavigationActionType.Builder().withSystemUXRoute(settingsPanelApp, SystemUXRoute.GUARDIAN_ADJUST_FLOOR, ""));
    }

    private BaseUISettingsItem.Builder getGuardianCustomizationDropdown(Context context, SettingsPanelApp settingsPanelApp, AndroidSettingsViewModel androidSettingsViewModel, int i) {
        this.mTypeToSetting.append(17, i);
        this.mCustomizationGuardianConfigUpdateListener = new GuardianModule.GuardianConfigUpdateListener() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsGuardianGeneralSection$oTsOybFf8dtBZKMA5kkpnnCLOMo
            @Override // com.oculus.common.guardian.GuardianModule.GuardianConfigUpdateListener
            public final void onUpdate(float f) {
                this.f$0.lambda$getGuardianCustomizationDropdown$0$SettingsGuardianGeneralSection(f);
            }
        };
        settingsPanelApp.getGuardianModule().addGuardianUpdateListener(17, this.mCustomizationGuardianConfigUpdateListener);
        return new SettingsItem.Builder(this.mContext, this.mSettingsProvider, SettingsItemMetaData.GENERAL_GUARDIAN_BOUNDARY_COLOR).withSettingsActionType(new SettingsDropdownActionType.Builder().withDropdownVisibilityHandler(androidSettingsViewModel.getSettingsDropdownVisibilityHandler()).withItems((Integer[]) mBoundaryColors.keySet().toArray(new Integer[mBoundaryColors.keySet().size()])).withIconMap(mBoundaryColorIcons).withFullColorIconMap(mBoundaryColorFullColorIconMap).withGetValue(new SettingsDropdownActionType.GetValueHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsGuardianGeneralSection$-hNtY9Ub6wwjnF46YSFvJl0GILg
            @Override // com.oculus.panelapp.settings.ui.SettingsDropdownActionType.GetValueHandler
            public final Object getValue() {
                return this.f$0.lambda$getGuardianCustomizationDropdown$1$SettingsGuardianGeneralSection();
            }
        }).withTitleMap(mBoundaryColors).withOnSelectHandler(new SettingsDropdownActionType.OnSelectHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsGuardianGeneralSection$yAVthKmD16asShwaDD-j94yeBt8
            @Override // com.oculus.panelapp.settings.ui.SettingsDropdownActionType.OnSelectHandler
            public final boolean onSelect(Object obj) {
                return this.f$0.lambda$getGuardianCustomizationDropdown$2$SettingsGuardianGeneralSection((Integer) obj);
            }
        }));
    }

    public /* synthetic */ void lambda$getGuardianCustomizationDropdown$0$SettingsGuardianGeneralSection(float f) {
        modifyGuardianDropdownValue(17, f);
    }

    public /* synthetic */ Integer lambda$getGuardianCustomizationDropdown$1$SettingsGuardianGeneralSection() {
        int guardianConfigValue = (int) this.mGuardianModule.getGuardianConfigValue(17);
        if (!mBoundaryColorIcons.containsKey(Integer.valueOf(guardianConfigValue))) {
            guardianConfigValue = 3;
        }
        return Integer.valueOf(guardianConfigValue);
    }

    public /* synthetic */ boolean lambda$getGuardianCustomizationDropdown$2$SettingsGuardianGeneralSection(Integer num) {
        this.mGuardianModule.setGuardianConfigValue(17, num.intValue());
        return true;
    }

    private BaseUISettingsItem.Builder getClearHistoryButton() {
        return new SettingsItem.Builder(this.mContext, this.mSettingsProvider, SettingsItemMetaData.GENERAL_GUARDIAN_HISTORY).withSettingsActionType(new SettingsButtonActionType.Builder(this.mContext).withTitle(R.string.settings_guardian_clear_history_button_title).withOnClickHandler(new SettingsButtonActionType.ButtonClickHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsGuardianGeneralSection$a9jqYTCD2vyuMqsl03aHKjOJv0s
            @Override // com.oculus.panelapp.settings.ui.SettingsButtonActionType.ButtonClickHandler
            public final void onClick() {
                this.f$0.lambda$getClearHistoryButton$3$SettingsGuardianGeneralSection();
            }
        }));
    }

    private BaseUISettingsItem.Builder getDebugUIToggle() {
        return new SettingsItem.Builder(this.mContext, this.mSettingsProvider, SettingsItemMetaData.GUARDIAN_DEBUG_UI_TOGGLE).withSettingsActionType(new SettingsToggleActionType.Builder().withGetValue(new SettingsToggleActionType.ToggleGetValueHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsGuardianGeneralSection$Gg0giMPwu1xRBe5ZcHMf_3HYd5M
            @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleGetValueHandler
            public final boolean get() {
                return this.f$0.lambda$getDebugUIToggle$4$SettingsGuardianGeneralSection();
            }
        }).withSetValue(new SettingsToggleActionType.ToggleSetValueHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsGuardianGeneralSection$BYHg2HJcWV6s-THUhJJ4yviuuYY
            @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleSetValueHandler
            public final void set(boolean z, SettingsToggleActionType settingsToggleActionType) {
                this.f$0.lambda$getDebugUIToggle$5$SettingsGuardianGeneralSection(z, settingsToggleActionType);
            }
        }));
    }

    public /* synthetic */ boolean lambda$getDebugUIToggle$4$SettingsGuardianGeneralSection() {
        Pair pair = this.mPreferencesManager.getBoolean(GUARDIAN_DEBUG_UI_ENABLED_KEY);
        return ((Boolean) pair.first).booleanValue() && ((Boolean) pair.second).booleanValue();
    }

    public /* synthetic */ void lambda$getDebugUIToggle$5$SettingsGuardianGeneralSection(boolean z, SettingsToggleActionType settingsToggleActionType) {
        this.mPreferencesManager.set(GUARDIAN_DEBUG_UI_ENABLED_KEY, z);
        settingsToggleActionType.refreshToggle();
    }

    private BaseUISettingsItem.Builder getDebugAlwaysShowToggle() {
        return new SettingsItem.Builder(this.mContext, this.mSettingsProvider, SettingsItemMetaData.GUARDIAN_DEBUG_ALWAYS_SHOW_TOGGLE).withVisibilityCondition(new Supplier() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsGuardianGeneralSection$oVt5rY19gsoFvRapHkJgV6mRZYQ
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$getDebugAlwaysShowToggle$6$SettingsGuardianGeneralSection();
            }
        }).withSettingsActionType(new SettingsToggleActionType.Builder().withGetValue(new SettingsToggleActionType.ToggleGetValueHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsGuardianGeneralSection$QMNa7P-Tc2cLzUfkG4uFTxPY8mQ
            @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleGetValueHandler
            public final boolean get() {
                return this.f$0.lambda$getDebugAlwaysShowToggle$7$SettingsGuardianGeneralSection();
            }
        }).withSetValue(new SettingsToggleActionType.ToggleSetValueHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsGuardianGeneralSection$L7AOKbjmkGSTMTZ6Lv-o_-UZPpM
            @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleSetValueHandler
            public final void set(boolean z, SettingsToggleActionType settingsToggleActionType) {
                this.f$0.lambda$getDebugAlwaysShowToggle$8$SettingsGuardianGeneralSection(z, settingsToggleActionType);
            }
        }));
    }

    public /* synthetic */ Boolean lambda$getDebugAlwaysShowToggle$6$SettingsGuardianGeneralSection() {
        Pair pair = this.mPreferencesManager.getBoolean(GUARDIAN_DEBUG_UI_ENABLED_KEY);
        return Boolean.valueOf(((Boolean) pair.first).booleanValue() && ((Boolean) pair.second).booleanValue());
    }

    public /* synthetic */ boolean lambda$getDebugAlwaysShowToggle$7$SettingsGuardianGeneralSection() {
        Pair pair = this.mPreferencesManager.getBoolean(GUARDIAN_DEBUG_ALWAYS_SHOW_ENABLED_KEY);
        return ((Boolean) pair.first).booleanValue() && ((Boolean) pair.second).booleanValue();
    }

    public /* synthetic */ void lambda$getDebugAlwaysShowToggle$8$SettingsGuardianGeneralSection(boolean z, SettingsToggleActionType settingsToggleActionType) {
        this.mPreferencesManager.set(GUARDIAN_DEBUG_ALWAYS_SHOW_ENABLED_KEY, z);
        settingsToggleActionType.refreshToggle();
    }

    private BaseUISettingsItem.Builder getPassthroughOnDemandToggle(final SettingsPanelApp settingsPanelApp) {
        return new SettingsItem.Builder(this.mContext, this.mSettingsProvider, SettingsItemMetaData.GENERAL_GUARDIAN_PASSTHROUGH).withSettingsActionType(new SettingsToggleActionType.Builder().withGetValue(new SettingsToggleActionType.ToggleGetValueHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsGuardianGeneralSection$yk3H62HEyoiM9jfzKA5wbcNz87c
            @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleGetValueHandler
            public final boolean get() {
                return this.f$0.lambda$getPassthroughOnDemandToggle$9$SettingsGuardianGeneralSection();
            }
        }).withSetValue(new SettingsToggleActionType.ToggleSetValueHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsGuardianGeneralSection$dX4jUoXSSujlGKJ3XdW_D1t8wWU
            @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleSetValueHandler
            public final void set(boolean z, SettingsToggleActionType settingsToggleActionType) {
                this.f$0.lambda$getPassthroughOnDemandToggle$10$SettingsGuardianGeneralSection(settingsPanelApp, z, settingsToggleActionType);
            }
        }));
    }

    public /* synthetic */ boolean lambda$getPassthroughOnDemandToggle$9$SettingsGuardianGeneralSection() {
        Pair pair = this.mPreferencesManager.getBoolean(PASSTHROUGH_ON_DEMAND_ENABLED_KEY);
        boolean z = ((Boolean) pair.first).booleanValue() && ((Boolean) pair.second).booleanValue();
        if (z) {
            this.mHasSeenPassthroughOnDemandNux = true;
        }
        return z;
    }

    public /* synthetic */ void lambda$getPassthroughOnDemandToggle$10$SettingsGuardianGeneralSection(SettingsPanelApp settingsPanelApp, boolean z, SettingsToggleActionType settingsToggleActionType) {
        if (z && !this.mHasSeenPassthroughOnDemandNux) {
            settingsPanelApp.actionNavigate(SystemUXRoute.PT_ONDEMAND_NUX_DIALOG, "");
        } else {
            this.mPreferencesManager.set(PASSTHROUGH_ON_DEMAND_ENABLED_KEY, z);
            settingsToggleActionType.refreshToggle();
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* renamed from: confirmClearHistory, reason: merged with bridge method [inline-methods] */
    public void lambda$getClearHistoryButton$3$SettingsGuardianGeneralSection() {
        DialogDefinitionCustom clearHistoryDialog = getClearHistoryDialog();
        clearHistoryDialog.setDialogResultHandler(new DialogResultHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsGuardianGeneralSection$D_Ix171_eDeoUaUJaozsnt8sGIY
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(DialogResult dialogResult) {
                return this.f$0.lambda$confirmClearHistory$11$SettingsGuardianGeneralSection(dialogResult);
            }
        });
        this.mPanelApp.getDialogManager().showDialog(clearHistoryDialog);
    }

    public /* synthetic */ boolean lambda$confirmClearHistory$11$SettingsGuardianGeneralSection(DialogResult dialogResult) {
        if (!"continue".equals(dialogResult.getDialogAction())) {
            return true;
        }
        this.mPanelApp.actionNavigate(SystemUXRoute.GUARDIAN_CLEAR_HISTORY, "");
        return true;
    }

    private DialogDefinitionCustom getClearHistoryDialog() {
        Resources resources = this.mContext.getResources();
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom(CLEAR_GUARDIAN_HISTORY, resources.getString(R.string.settings_guardian_clear_history_dialog_title), resources.getString(R.string.settings_guardian_clear_history_dialog_body));
        dialogDefinitionCustom.setSecondaryButton(new DialogButtonText("cancel", resources.getString(R.string.settings_guardian_disable_dialog_cancel)));
        dialogDefinitionCustom.setPrimaryButton(new DialogButtonText("continue", resources.getString(R.string.settings_guardian_clear_history_button_title)));
        return dialogDefinitionCustom;
    }

    public void modifyGuardianToggleValue(int i, float f) {
        SettingsToggleActionType settingsToggleActionType = (SettingsToggleActionType) fetchActionType(i);
        if (settingsToggleActionType != null) {
            settingsToggleActionType.asyncSetValue(((double) f) == 1.0d);
        }
    }

    public void modifyGuardianDropdownValue(int i, float f) {
        SettingsDropdownActionType settingsDropdownActionType = (SettingsDropdownActionType) fetchActionType(i);
        if (i == 17 && !mBoundaryColorIcons.containsKey(Integer.valueOf((int) f))) {
            f = 3.0f;
        }
        if (settingsDropdownActionType != null) {
            settingsDropdownActionType.setCurrentItem(Integer.valueOf((int) f));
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
    private BaseUISettingsItem fetchSettingsItem(int i) {
        int i2 = this.mTypeToSetting.get(i, -1);
        SettingsList settingsList = getSettingsList();
        if (i2 == -1 || settingsList == null) {
            return null;
        }
        List<BaseUISettingsItem> settingsItems = settingsList.getSettingsItems();
        if (i2 < settingsItems.size()) {
            return settingsItems.get(i2);
        }
        return null;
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
        GuardianModule.GuardianConfigUpdateListener guardianConfigUpdateListener = this.mCustomizationGuardianConfigUpdateListener;
        if (guardianConfigUpdateListener != null) {
            this.mGuardianModule.removeGuardianUpdateListener(17, guardianConfigUpdateListener);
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
            SettingsGuardianGeneralSection.this.mMainHandler.post(new Runnable() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsGuardianGeneralSection$GuardianSettingsPreferencesListener$1I5re8nMbn1e_oDWBHM3jN6iJuc
                @Override // java.lang.Runnable
                public final void run() {
                    this.f$0.lambda$onChanged$0$SettingsGuardianGeneralSection$GuardianSettingsPreferencesListener(strArr);
                }
            });
        }

        public /* synthetic */ void lambda$onChanged$0$SettingsGuardianGeneralSection$GuardianSettingsPreferencesListener(String[] strArr) {
            for (String str : strArr) {
                Log.d(SettingsGuardianGeneralSection.TAG, String.format("GuardianSettingsPreferencesListener::onChanged(%s)", str));
                SettingsGuardianGeneralSection.this.mRefreshView.run();
            }
        }
    }
}
