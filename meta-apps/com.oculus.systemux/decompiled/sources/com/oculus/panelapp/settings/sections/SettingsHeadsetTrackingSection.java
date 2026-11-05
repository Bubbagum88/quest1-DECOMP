package com.oculus.panelapp.settings.sections;

import android.content.Context;
import android.content.res.Resources;
import android.os.PowerManager;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.guardian.GuardianModule;
import com.oculus.common.settings.SettingsItemMetaData;
import com.oculus.common.settings.SettingsProvider;
import com.oculus.common.settings.SettingsSectionNames;
import com.oculus.os.SettingsManager;
import com.oculus.panelapp.settings.R;
import com.oculus.panelapp.settings.SettingsPanelApp;
import com.oculus.panelapp.settings.ui.AndroidSettingsViewModel;
import com.oculus.panelapp.settings.ui.BaseUISettingsItem;
import com.oculus.panelapp.settings.ui.SettingsDropdownActionType;
import com.oculus.panelapp.settings.ui.SettingsItem;
import com.oculus.panelapp.settings.ui.SettingsList;
import com.oculus.panelapp.settings.ui.SettingsToggleActionType;
import com.oculus.panelapp.settings.util.SettingsLogger;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogResult;
import com.oculus.systemdialog.DialogResultHandler;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.List;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SettingsHeadsetTrackingSection extends SettingsSection {
    private static final int AUTO_TRACKING_FREQUENCY = -1;
    private static final String REBOOT_HEADSET_DIALOG = "anytime_tablet_reboot_headset";
    private static final Map<Integer, Integer> mFrequencies = new HashMap<Integer, Integer>() { // from class: com.oculus.panelapp.settings.sections.SettingsHeadsetTrackingSection.1
        {
            put(-1, Integer.valueOf(R.string.settings_auto_tracking_frequency_text));
            put(50, Integer.valueOf(R.string.settings_50hz_tracking_frequency_text));
            put(60, Integer.valueOf(R.string.settings_60hz_tracking_frequency_text));
        }
    };
    private final Context mContext;
    private final GuardianModule.GuardianConfigUpdateListener mGuardian3DofModeListener;
    private final GuardianModule mGuardianModule;
    private final SettingsPanelApp mPanelApp;

    @Nullable
    private final PowerManager mPowerManager;
    private final SettingsLogger mSettingsLogger;
    private final SettingsManager mSettingsManager;

    @Nullable
    private SettingsProvider mSettingsProvider;
    private int mTrackingIndex;

    public SettingsHeadsetTrackingSection(Context context, final SettingsPanelApp settingsPanelApp) {
        super(SettingsSectionNames.HEADSET_TRACKING, context);
        this.mSettingsManager = new SettingsManager();
        this.mTrackingIndex = -1;
        this.mContext = context;
        this.mPanelApp = settingsPanelApp;
        this.mPowerManager = (PowerManager) context.getSystemService("power");
        this.mGuardianModule = settingsPanelApp.getGuardianModule();
        AndroidSettingsViewModel androidSettingsViewModelAcquireAndroidSettingsViewModel = settingsPanelApp.acquireAndroidSettingsViewModel();
        this.mSettingsLogger = androidSettingsViewModelAcquireAndroidSettingsViewModel.getSettingsLogger();
        this.mSettingsProvider = SettingsProvider.getInstance();
        ArrayList arrayList = new ArrayList(2);
        arrayList.add(new SettingsItem.Builder(this.mContext, this.mSettingsProvider, SettingsItemMetaData.HEADSET_TRACKING).withSettingsActionType(new SettingsToggleActionType.Builder().withGetValue(new SettingsToggleActionType.ToggleGetValueHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsHeadsetTrackingSection$kYfoi--F49dI9_F-TKqCXSfVkoM
            @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleGetValueHandler
            public final boolean get() {
                return this.f$0.lambda$new$0$SettingsHeadsetTrackingSection();
            }
        }).withSetValue(new SettingsToggleActionType.ToggleSetValueHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsHeadsetTrackingSection$S1RQ17PwQI1vsFEvvXef61TxyiM
            @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleSetValueHandler
            public final void set(boolean z, SettingsToggleActionType settingsToggleActionType) {
                this.f$0.lambda$new$1$SettingsHeadsetTrackingSection(z, settingsToggleActionType);
            }
        })));
        this.mTrackingIndex = arrayList.size() - 1;
        this.mGuardian3DofModeListener = new GuardianModule.GuardianConfigUpdateListener() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsHeadsetTrackingSection$U9yqIaQFQm7zWRun7w5-m9Wwjts
            @Override // com.oculus.common.guardian.GuardianModule.GuardianConfigUpdateListener
            public final void onUpdate(float f) {
                this.f$0.modifyTrackingToggle(f);
            }
        };
        this.mGuardianModule.addGuardianUpdateListener(10, this.mGuardian3DofModeListener);
        final Integer numValueOf = Integer.valueOf(this.mSettingsManager.getInt("electric_grid_line_frequency", -1));
        arrayList.add(new SettingsItem.Builder(this.mContext, this.mSettingsProvider, SettingsItemMetaData.HEADSET_TRACKING_FREQUENCY).withSettingsActionType(new SettingsDropdownActionType.Builder().withDropdownVisibilityHandler(androidSettingsViewModelAcquireAndroidSettingsViewModel.getSettingsDropdownVisibilityHandler()).withItems((Integer[]) mFrequencies.keySet().toArray(new Integer[mFrequencies.keySet().size()])).withGetValue(new SettingsDropdownActionType.GetValueHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsHeadsetTrackingSection$BO8qBj9xNO8_T1jI-leof_Z_-u4
            @Override // com.oculus.panelapp.settings.ui.SettingsDropdownActionType.GetValueHandler
            public final Object getValue() {
                Integer num = numValueOf;
                return Integer.valueOf(SettingsHeadsetTrackingSection.mFrequencies.containsKey(num) ? num.intValue() : -1);
            }
        }).withTitleMap(mFrequencies).withOnSelectHandler(new SettingsDropdownActionType.OnSelectHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsHeadsetTrackingSection$L5TzOguRmpBCW6xab8KvzATHdwk
            @Override // com.oculus.panelapp.settings.ui.SettingsDropdownActionType.OnSelectHandler
            public final boolean onSelect(Object obj) {
                return this.f$0.lambda$new$3$SettingsHeadsetTrackingSection(settingsPanelApp, numValueOf, (Integer) obj);
            }
        })));
        addSettingsItems(arrayList);
    }

    public /* synthetic */ boolean lambda$new$0$SettingsHeadsetTrackingSection() {
        return ((double) this.mGuardianModule.getGuardianConfigValue(10)) != 1.0d;
    }

    public /* synthetic */ void lambda$new$1$SettingsHeadsetTrackingSection(boolean z, SettingsToggleActionType settingsToggleActionType) {
        this.mGuardianModule.setGuardianConfigValue(10, z ? 0.0f : 2.0f);
    }

    public /* synthetic */ boolean lambda$new$3$SettingsHeadsetTrackingSection(SettingsPanelApp settingsPanelApp, Integer num, Integer num2) {
        PowerManager powerManager = this.mPowerManager;
        if (powerManager == null) {
            return false;
        }
        confirmFrequencyChange(settingsPanelApp, num, num2, this.mSettingsManager, powerManager);
        return false;
    }

    @VisibleForTesting
    public static void confirmFrequencyChange(SettingsPanelApp settingsPanelApp, Integer num, final Integer num2, final SettingsManager settingsManager, final PowerManager powerManager) {
        if (num == num2) {
            return;
        }
        DialogDefinitionCustom rebootDialog = getRebootDialog(settingsPanelApp.getContext());
        rebootDialog.setDialogResultHandler(new DialogResultHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsHeadsetTrackingSection$N-joDbNWBv5Iafa3mfHGgH1pG8I
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(DialogResult dialogResult) {
                return SettingsHeadsetTrackingSection.lambda$confirmFrequencyChange$4(settingsManager, num2, powerManager, dialogResult);
            }
        });
        settingsPanelApp.getDialogManager().showDialog(rebootDialog);
    }

    static /* synthetic */ boolean lambda$confirmFrequencyChange$4(SettingsManager settingsManager, Integer num, PowerManager powerManager, DialogResult dialogResult) {
        if (!"continue".equals(dialogResult.getDialogAction())) {
            return true;
        }
        settingsManager.setInt("electric_grid_line_frequency", num.intValue());
        powerManager.reboot(null);
        return true;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void modifyTrackingToggle(float f) {
        boolean z = ((double) f) != 1.0d;
        SettingsList settingsList = getSettingsList();
        if (this.mTrackingIndex == -1 || settingsList == null) {
            return;
        }
        List<BaseUISettingsItem> settingsItems = settingsList.getSettingsItems();
        if (this.mTrackingIndex < settingsItems.size()) {
            ((SettingsToggleActionType) ((SettingsItem) settingsItems.get(this.mTrackingIndex)).getActionType()).asyncSetValue(z);
        }
    }

    private static DialogDefinitionCustom getRebootDialog(Context context) {
        Resources resources = context.getResources();
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom(REBOOT_HEADSET_DIALOG, resources.getString(R.string.settings_confirm_reboot_dialog_title), resources.getString(R.string.settings_confirm_reboot_dialog_body));
        dialogDefinitionCustom.setSecondaryButton(new DialogButtonText("cancel", resources.getString(R.string.settings_confirm_reboot_dialog_cancel_button)));
        dialogDefinitionCustom.setPrimaryButton(new DialogButtonText("continue", resources.getString(R.string.settings_confirm_reboot_dialog_restart_button)));
        return dialogDefinitionCustom;
    }

    @Override // com.oculus.panelapp.settings.sections.SettingsSection
    public void destroy() {
        this.mSettingsLogger.logSettingsSectionDestroyed(getTitle());
        this.mPanelApp.releaseAndroidSettingsViewModel();
        GuardianModule.GuardianConfigUpdateListener guardianConfigUpdateListener = this.mGuardian3DofModeListener;
        if (guardianConfigUpdateListener != null) {
            this.mGuardianModule.removeGuardianUpdateListener(10, guardianConfigUpdateListener);
        }
    }
}
