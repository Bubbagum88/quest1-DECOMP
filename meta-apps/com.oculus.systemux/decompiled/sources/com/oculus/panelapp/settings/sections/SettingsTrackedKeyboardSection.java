package com.oculus.panelapp.settings.sections;

import android.content.Context;
import android.util.Pair;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.settings.SettingsItemMetaData;
import com.oculus.common.settings.SettingsProvider;
import com.oculus.common.settings.SettingsSectionNames;
import com.oculus.common.settings.TrackedKeyboardUtil;
import com.oculus.os.PreferencesManager;
import com.oculus.panelapp.profile.SocialBundleConstants;
import com.oculus.panelapp.settings.R;
import com.oculus.panelapp.settings.SettingsPanelApp;
import com.oculus.panelapp.settings.ui.BaseUISettingsItem;
import com.oculus.panelapp.settings.ui.SettingsButtonActionType;
import com.oculus.panelapp.settings.ui.SettingsDescriptiveText;
import com.oculus.panelapp.settings.ui.SettingsItem;
import com.oculus.panelapp.settings.ui.SettingsNavigationActionType;
import com.oculus.panelapp.settings.ui.SettingsToggleActionType;
import com.oculus.panelapp.settings.util.SettingsLogger;
import com.oculus.systemdialog.CommonSystemDialog;
import com.oculus.systemdialog.DialogDefinitionCommon;
import com.oculus.systemdialog.DialogResult;
import com.oculus.systemdialog.DialogResultHandler;
import com.oculus.tablet.navigation.TabletDeepLinkingUriUtil;
import com.oculus.vrshell.SystemUXRoute;
import java.util.ArrayList;
import java.util.Collections;
import java.util.function.Supplier;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SettingsTrackedKeyboardSection extends SettingsSection {
    private static final String SUPPORTED_KEYBOARDS_URI = "https://store.facebook.com/help_app/382605190279228";
    private static final String SYSTEM_PREFERENCE_LOCAL_PHYSICAL_TRACKED_KEYBOARD = "physical_tracked_local_keyboard";
    private static final String SYSTEM_PREFERENCE_REMOTE_PHYSICAL_TRACKED_KEYBOARD = "physical_tracked_remote_keyboard";
    private static final String SYSTEM_PREFERENCE_TRACKED_KEYBOARD_ENABLED_IN_HOME = "physical_tracked_keyboard_in_shell_enabled";
    private final Context mContext;
    private final SettingsPanelApp mPanelApp;
    private final PreferencesManager mPreferencesManager;
    private final Runnable mRefreshView;

    @Nullable
    private SettingsProvider mSettingsProvider;

    public SettingsTrackedKeyboardSection(Context context, SettingsPanelApp settingsPanelApp, Runnable runnable) {
        super(SettingsSectionNames.TRACKED_KEYBOARD, context);
        this.mPreferencesManager = new PreferencesManager();
        this.mContext = context;
        this.mPanelApp = settingsPanelApp;
        this.mRefreshView = runnable;
        this.mSettingsProvider = SettingsProvider.getInstance();
        ArrayList arrayList = new ArrayList(6);
        arrayList.add(new SettingsDescriptiveText.Builder(this.mContext).withHeader(R.string.settings_tracked_keyboard_heading_text));
        arrayList.add(getPhysicalKeyboardSettings(context, settingsPanelApp));
        arrayList.add(getBluetoothKeyboardInHomeToggle(context));
        arrayList.add(getSelectBluetoothKeyboard(context, settingsPanelApp));
        arrayList.add(getSelectedBluetoothKeyboard(context));
        arrayList.add(getSelectRemoteKeyboard(context, settingsPanelApp));
        arrayList.add(getSelectedRemoteKeyboard(context));
        arrayList.add(getManageSavedKeyboards(settingsPanelApp));
        arrayList.add(getSupportedKeyboardsLink(settingsPanelApp));
        clearSettingsItems();
        addSettingsItems(arrayList);
    }

    private BaseUISettingsItem.Builder getPhysicalKeyboardSettings(Context context, final SettingsPanelApp settingsPanelApp) {
        return new SettingsItem.Builder(this.mContext, this.mSettingsProvider, SettingsItemMetaData.PHYSICAL_KEYBOARD_SETTINGS.getId()).withDeviceConfigs(SystemUXDeviceConfig.OCULUS_VRSHELL_PHYSICAL_KEYBOARD_LAYOUT_SETTINGS).withTitle(R.string.settings_physical_keyboard_title).withSubtitle(R.string.settings_physical_keyboard_subtitle).withSettingsActionType(new SettingsButtonActionType.Builder(this.mContext).withTitle(R.string.settings_physical_keyboard_button_text).withOnClickHandler(new SettingsButtonActionType.ButtonClickHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsTrackedKeyboardSection$EzOzREPioAIYHNAuID23WIWKsDA
            @Override // com.oculus.panelapp.settings.ui.SettingsButtonActionType.ButtonClickHandler
            public final void onClick() {
                settingsPanelApp.actionNavigate(SystemUXRoute.PHYSICAL_KEYBOARD_SETTINGS, "");
            }
        }));
    }

    private BaseUISettingsItem.Builder getBluetoothKeyboardInHomeToggle(Context context) {
        return new SettingsItem.Builder(context, this.mSettingsProvider, SettingsItemMetaData.TRACKED_KEYBOARD_LOCAL_ENABLED_IN_HOME).withSettingsActionType(new SettingsToggleActionType.Builder().withSettingsManagerKey(SYSTEM_PREFERENCE_TRACKED_KEYBOARD_ENABLED_IN_HOME));
    }

    private SettingsItem.Builder getSelectBluetoothKeyboard(Context context, SettingsPanelApp settingsPanelApp) {
        return new SettingsItem.Builder(context, this.mSettingsProvider, SettingsItemMetaData.TRACKED_KEYBOARD_LOCAL_MODEL_SELECT).withSettingsActionType(new SettingsButtonActionType.Builder(context).withTitle(R.string.settings_tracked_model_select_button_text).withOnClickHandler(new SettingsButtonActionType.ButtonClickHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsTrackedKeyboardSection$9omDpiwWiGibakeKufQXIBIctk4
            @Override // com.oculus.panelapp.settings.ui.SettingsButtonActionType.ButtonClickHandler
            public final void onClick() {
                this.f$0.lambda$getSelectBluetoothKeyboard$1$SettingsTrackedKeyboardSection();
            }
        }));
    }

    public /* synthetic */ void lambda$getSelectBluetoothKeyboard$1$SettingsTrackedKeyboardSection() {
        showSetTrackedKeyboardDialog(true);
    }

    private SettingsItem.Builder getSelectedBluetoothKeyboard(final Context context) {
        return new SettingsItem.Builder(context, this.mSettingsProvider, SettingsItemMetaData.TRACKED_KEYBOARD_LOCAL_MODEL_SELECTED).withDynamicTitle(new Supplier() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsTrackedKeyboardSection$cabzbmxKUB3ZFGwra8v_dQWHVEU
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$getSelectedBluetoothKeyboard$2$SettingsTrackedKeyboardSection(context);
            }
        }).withVisibilityCondition(new Supplier() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsTrackedKeyboardSection$YTl_7JgW4ZGcYaLSdLCXM0lfTGc
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$getSelectedBluetoothKeyboard$3$SettingsTrackedKeyboardSection();
            }
        }).withIcon(com.oculus.common.ocui.R.drawable.oc_icon_keyboard_filled_24).withSettingsActionType(new SettingsButtonActionType.Builder(context).withTitle(R.string.settings_tracked_model_remove_button_text).withOnClickHandler(new SettingsButtonActionType.ButtonClickHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsTrackedKeyboardSection$LaYIcbtunSMV9PJuc5A3bCDuH4Q
            @Override // com.oculus.panelapp.settings.ui.SettingsButtonActionType.ButtonClickHandler
            public final void onClick() {
                this.f$0.lambda$getSelectedBluetoothKeyboard$4$SettingsTrackedKeyboardSection();
            }
        }));
    }

    public /* synthetic */ String lambda$getSelectedBluetoothKeyboard$2$SettingsTrackedKeyboardSection(Context context) {
        return TrackedKeyboardUtil.getDisplayNameForPkg(context, getValidKeyboardUserSetting(true));
    }

    public /* synthetic */ Boolean lambda$getSelectedBluetoothKeyboard$3$SettingsTrackedKeyboardSection() {
        return Boolean.valueOf(getValidKeyboardUserSetting(true) != null);
    }

    public /* synthetic */ void lambda$getSelectedBluetoothKeyboard$4$SettingsTrackedKeyboardSection() {
        this.mPreferencesManager.reset(SYSTEM_PREFERENCE_LOCAL_PHYSICAL_TRACKED_KEYBOARD);
        this.mRefreshView.run();
    }

    private SettingsItem.Builder getSelectRemoteKeyboard(final Context context, SettingsPanelApp settingsPanelApp) {
        return new SettingsItem.Builder(context, this.mSettingsProvider, SettingsItemMetaData.TRACKED_KEYBOARD_REMOTE_MODEL_SELECT).withVisibilityCondition(new Supplier() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsTrackedKeyboardSection$BjNfQUp9PLk_GEs4mFpnnZPQwZA
            @Override // java.util.function.Supplier
            public final Object get() {
                return Boolean.valueOf(DeviceConfigHelper.getBoolean(context, SystemUXDeviceConfig.REMOTE_TRACKED_KEYBOARD_SETTING));
            }
        }).withSettingsActionType(new SettingsButtonActionType.Builder(context).withTitle(R.string.settings_tracked_model_select_button_text).withOnClickHandler(new SettingsButtonActionType.ButtonClickHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsTrackedKeyboardSection$7Sfw3373vO0_fCKNAYNYrQAoP00
            @Override // com.oculus.panelapp.settings.ui.SettingsButtonActionType.ButtonClickHandler
            public final void onClick() {
                this.f$0.lambda$getSelectRemoteKeyboard$6$SettingsTrackedKeyboardSection();
            }
        }));
    }

    public /* synthetic */ void lambda$getSelectRemoteKeyboard$6$SettingsTrackedKeyboardSection() {
        showSetTrackedKeyboardDialog(false);
    }

    private SettingsItem.Builder getSelectedRemoteKeyboard(final Context context) {
        return new SettingsItem.Builder(context, this.mSettingsProvider, SettingsItemMetaData.TRACKED_KEYBOARD_REMOTE_MODEL_SELECTED).withDynamicTitle(new Supplier() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsTrackedKeyboardSection$f6q5l9kO5Uu_McROjnl4HVxI910
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$getSelectedRemoteKeyboard$7$SettingsTrackedKeyboardSection(context);
            }
        }).withVisibilityCondition(new Supplier() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsTrackedKeyboardSection$Cr7vuObpYsASkNKWdxrh2sOdcj0
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$getSelectedRemoteKeyboard$8$SettingsTrackedKeyboardSection(context);
            }
        }).withIcon(com.oculus.common.ocui.R.drawable.oc_icon_keyboard_filled_24).withSettingsActionType(new SettingsButtonActionType.Builder(context).withTitle(R.string.settings_tracked_model_remove_button_text).withOnClickHandler(new SettingsButtonActionType.ButtonClickHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsTrackedKeyboardSection$E9HLXj19nvyYGylKvkpOT5g6_FE
            @Override // com.oculus.panelapp.settings.ui.SettingsButtonActionType.ButtonClickHandler
            public final void onClick() {
                this.f$0.lambda$getSelectedRemoteKeyboard$9$SettingsTrackedKeyboardSection();
            }
        }));
    }

    public /* synthetic */ String lambda$getSelectedRemoteKeyboard$7$SettingsTrackedKeyboardSection(Context context) {
        return TrackedKeyboardUtil.getDisplayNameForPkg(context, getValidKeyboardUserSetting(false));
    }

    public /* synthetic */ Boolean lambda$getSelectedRemoteKeyboard$8$SettingsTrackedKeyboardSection(Context context) {
        boolean z = false;
        if (getValidKeyboardUserSetting(false) != null && DeviceConfigHelper.getBoolean(context, SystemUXDeviceConfig.REMOTE_TRACKED_KEYBOARD_SETTING)) {
            z = true;
        }
        return Boolean.valueOf(z);
    }

    public /* synthetic */ void lambda$getSelectedRemoteKeyboard$9$SettingsTrackedKeyboardSection() {
        this.mPreferencesManager.reset(SYSTEM_PREFERENCE_REMOTE_PHYSICAL_TRACKED_KEYBOARD);
        this.mRefreshView.run();
    }

    private void showSetTrackedKeyboardDialog(boolean z) {
        CommonSystemDialog commonSystemDialog;
        if (z) {
            commonSystemDialog = CommonSystemDialog.SET_LOCAL_PHYSICAL_TRACKED_KEYBOARD;
        } else {
            commonSystemDialog = CommonSystemDialog.SET_REMOTE_PHYSICAL_TRACKED_KEYBOARD;
        }
        DialogDefinitionCommon dialogDefinitionCommon = new DialogDefinitionCommon(commonSystemDialog, Collections.singletonMap("skipCurrentPrefPage", SocialBundleConstants.FB_UPSELL_MUST_INTERACT));
        dialogDefinitionCommon.setDialogResultHandler(new DialogResultHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsTrackedKeyboardSection$w-FAwPM3cD9Ku8jTSsHfOoZBjYM
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(DialogResult dialogResult) {
                return this.f$0.lambda$showSetTrackedKeyboardDialog$10$SettingsTrackedKeyboardSection(dialogResult);
            }
        });
        this.mPanelApp.getDialogManager().showDialog(dialogDefinitionCommon);
    }

    public /* synthetic */ boolean lambda$showSetTrackedKeyboardDialog$10$SettingsTrackedKeyboardSection(DialogResult dialogResult) {
        this.mRefreshView.run();
        return true;
    }

    @Nullable
    private String getValidKeyboardUserSetting(boolean z) {
        Pair string = this.mPreferencesManager.getString(z ? SYSTEM_PREFERENCE_LOCAL_PHYSICAL_TRACKED_KEYBOARD : SYSTEM_PREFERENCE_REMOTE_PHYSICAL_TRACKED_KEYBOARD);
        if (((Boolean) string.first).booleanValue() && TrackedKeyboardUtil.containsKeyboard((String) string.second)) {
            return (String) string.second;
        }
        return null;
    }

    private SettingsItem.Builder getManageSavedKeyboards(SettingsPanelApp settingsPanelApp) {
        return new SettingsItem.Builder(this.mContext, this.mSettingsProvider, SettingsItemMetaData.TRACKED_KEYBOARD_MANAGE_SAVED).withSettingsActionType(new SettingsNavigationActionType.Builder().withSystemUXRoute(settingsPanelApp, SystemUXRoute.SETTINGS, TabletDeepLinkingUriUtil.SETTINGS_MANAGE_SAVED_KEYBOARDS_URI).isInternal(true));
    }

    private SettingsItem.Builder getSupportedKeyboardsLink(SettingsPanelApp settingsPanelApp) {
        return new SettingsItem.Builder(this.mContext, this.mSettingsProvider, SettingsItemMetaData.TRACKED_KEYBOARD_SUPPORTED_KEYBOARDS).withSettingsActionType(new SettingsNavigationActionType.Builder().isInternal(false).withLink(settingsPanelApp, SUPPORTED_KEYBOARDS_URI));
    }

    @Override // com.oculus.panelapp.settings.sections.SettingsSection
    public void destroy() {
        new SettingsLogger(this.mContext, this.mPanelApp).logSettingsSectionDestroyed(getTitle());
    }
}
