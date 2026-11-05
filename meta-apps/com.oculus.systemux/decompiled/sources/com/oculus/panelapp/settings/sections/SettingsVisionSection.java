package com.oculus.panelapp.settings.sections;

import android.content.Context;
import android.content.res.Resources;
import android.os.PowerManager;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.settings.SettingsItemMetaData;
import com.oculus.common.settings.SettingsProvider;
import com.oculus.common.settings.SettingsSectionNames;
import com.oculus.os.PreferencesManager;
import com.oculus.os.SettingsManager;
import com.oculus.panelapp.settings.R;
import com.oculus.panelapp.settings.SettingsPanelApp;
import com.oculus.panelapp.settings.sections.accessibility.vision.DisplayContrastSettingsItem;
import com.oculus.panelapp.settings.ui.AndroidSettingsViewModel;
import com.oculus.panelapp.settings.ui.SettingsDropdownActionType;
import com.oculus.panelapp.settings.ui.SettingsItem;
import com.oculus.panelapp.settings.ui.SettingsNavigationActionType;
import com.oculus.panelapp.settings.util.SettingsLogger;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogResult;
import com.oculus.systemdialog.DialogResultHandler;
import com.oculus.tablet.navigation.TabletDeepLinkingUriUtil;
import com.oculus.vrshell.SystemUXRoute;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SettingsVisionSection extends SettingsSection {
    private static final String REBOOT_HEADSET_DIALOG = "anytime_tablet_reboot_headset";
    private static final Map<Integer, Integer> mFontSizes = new HashMap<Integer, Integer>() { // from class: com.oculus.panelapp.settings.sections.SettingsVisionSection.1
        {
            put(-1, Integer.valueOf(R.string.settings_font_size_small_text));
            put(0, Integer.valueOf(R.string.settings_font_size_medium_text));
            put(1, Integer.valueOf(R.string.settings_font_size_large_text));
            put(2, Integer.valueOf(R.string.settings_font_size_extra_large_text));
            put(3, Integer.valueOf(R.string.settings_font_size_largest_text));
        }
    };
    private final Context mContext;
    private final SettingsPanelApp mPanelApp;

    @Nullable
    private PowerManager mPowerManager;
    private final PreferencesManager mPreferencesManager;
    private final SettingsLogger mSettingsLogger;
    private final SettingsManager mSettingsManager;

    @Nullable
    private SettingsProvider mSettingsProvider;

    public SettingsVisionSection(Context context, final SettingsPanelApp settingsPanelApp) {
        super(SettingsSectionNames.VISION, context);
        this.mSettingsManager = new SettingsManager();
        this.mContext = context;
        this.mPanelApp = settingsPanelApp;
        this.mPreferencesManager = new PreferencesManager();
        this.mPowerManager = (PowerManager) context.getSystemService("power");
        this.mSettingsProvider = SettingsProvider.getInstance();
        AndroidSettingsViewModel androidSettingsViewModelAcquireAndroidSettingsViewModel = settingsPanelApp.acquireAndroidSettingsViewModel();
        this.mSettingsLogger = androidSettingsViewModelAcquireAndroidSettingsViewModel.getSettingsLogger();
        ArrayList arrayList = new ArrayList(2);
        arrayList.add(new SettingsItem.Builder(this.mContext, this.mSettingsProvider, SettingsItemMetaData.VISION_COLOR_FILTER).withSettingsActionType(new SettingsNavigationActionType.Builder().withSystemUXRoute(settingsPanelApp, SystemUXRoute.SETTINGS, TabletDeepLinkingUriUtil.SETTINGS_COLOR_FILTER_URI).isInternal(true)));
        final Integer numValueOf = Integer.valueOf(this.mSettingsManager.getInt("font_size", 0));
        arrayList.add(new SettingsItem.Builder(this.mContext, this.mSettingsProvider, SettingsItemMetaData.VISION_FONT_SIZE).withSubtitle(R.string.settings_font_size_item_subtitle).withSettingsActionType(new SettingsDropdownActionType.Builder().withDropdownVisibilityHandler(androidSettingsViewModelAcquireAndroidSettingsViewModel.getSettingsDropdownVisibilityHandler()).withItems((Integer[]) mFontSizes.keySet().toArray(new Integer[mFontSizes.keySet().size()])).withGetValue(new SettingsDropdownActionType.GetValueHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsVisionSection$8AiTwNX8FXSuQgd2X9fpwSI3R_U
            @Override // com.oculus.panelapp.settings.ui.SettingsDropdownActionType.GetValueHandler
            public final Object getValue() {
                return this.f$0.lambda$new$0$SettingsVisionSection();
            }
        }).withTitleMap(mFontSizes).withOnSelectHandler(new SettingsDropdownActionType.OnSelectHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsVisionSection$NnZYA_Y8nJzghp2l68PAEZRqxvg
            @Override // com.oculus.panelapp.settings.ui.SettingsDropdownActionType.OnSelectHandler
            public final boolean onSelect(Object obj) {
                return this.f$0.lambda$new$1$SettingsVisionSection(settingsPanelApp, numValueOf, (Integer) obj);
            }
        })));
        arrayList.add(DisplayContrastSettingsItem.get(this.mContext, this.mPreferencesManager, this.mSettingsProvider));
        arrayList.add(new SettingsItem.Builder(this.mContext, this.mSettingsProvider, SettingsItemMetaData.ACCESSIBILITY_TEXT_TO_SPEECH).withSettingsActionType(new SettingsNavigationActionType.Builder().withSystemUXRoute(settingsPanelApp, SystemUXRoute.SETTINGS, TabletDeepLinkingUriUtil.SETTINGS_TEXT_TO_SPEECH_URI).isInternal(true)));
        addSettingsItems(arrayList);
    }

    public /* synthetic */ Integer lambda$new$0$SettingsVisionSection() {
        return Integer.valueOf(this.mSettingsManager.getInt("font_size", 0));
    }

    public /* synthetic */ boolean lambda$new$1$SettingsVisionSection(SettingsPanelApp settingsPanelApp, Integer num, Integer num2) {
        confirmFontChange(settingsPanelApp, num, num2, this.mSettingsManager, this.mPowerManager);
        return false;
    }

    @VisibleForTesting
    public static void confirmFontChange(SettingsPanelApp settingsPanelApp, Integer num, final Integer num2, final SettingsManager settingsManager, final PowerManager powerManager) {
        if (num == num2) {
            return;
        }
        DialogDefinitionCustom rebootDialog = getRebootDialog(settingsPanelApp.getContext());
        rebootDialog.setDialogResultHandler(new DialogResultHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsVisionSection$zITByvDwGErDj0ndSHATbVBrpXc
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(DialogResult dialogResult) {
                return SettingsVisionSection.lambda$confirmFontChange$2(settingsManager, num2, powerManager, dialogResult);
            }
        });
        settingsPanelApp.getDialogManager().showDialog(rebootDialog);
    }

    static /* synthetic */ boolean lambda$confirmFontChange$2(SettingsManager settingsManager, Integer num, PowerManager powerManager, DialogResult dialogResult) {
        if (!"continue".equals(dialogResult.getDialogAction())) {
            return true;
        }
        settingsManager.setInt("font_size", num.intValue());
        if (powerManager == null) {
            return true;
        }
        powerManager.reboot(null);
        return true;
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
    }
}
