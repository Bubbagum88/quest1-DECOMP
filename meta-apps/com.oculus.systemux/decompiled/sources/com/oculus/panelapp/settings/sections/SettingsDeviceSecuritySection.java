package com.oculus.panelapp.settings.sections;

import android.app.admin.DevicePolicyManager;
import android.content.Context;
import android.content.res.Resources;
import android.util.Pair;
import androidx.annotation.VisibleForTesting;
import com.oculus.common.appsutil.LockscreenManagerHelper;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.deviceutils.DeviceUtils;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.settings.SettingsItemMetaData;
import com.oculus.common.settings.SettingsProvider;
import com.oculus.common.settings.SettingsSectionNames;
import com.oculus.os.PreferencesManager;
import com.oculus.panelapp.settings.R;
import com.oculus.panelapp.settings.SettingsPanelApp;
import com.oculus.panelapp.settings.ui.AndroidSettingsViewModel;
import com.oculus.panelapp.settings.ui.BaseUISettingsActionType;
import com.oculus.panelapp.settings.ui.BaseUISettingsItem;
import com.oculus.panelapp.settings.ui.SettingsButtonActionType;
import com.oculus.panelapp.settings.ui.SettingsDescriptiveText;
import com.oculus.panelapp.settings.ui.SettingsItem;
import com.oculus.panelapp.settings.ui.SettingsToggleActionType;
import com.oculus.panelapp.settings.ui.SettingsToggleItem;
import com.oculus.panelapp.settings.util.ReauthGatedSettingsHelper;
import com.oculus.systemdialog.CommonSystemDialog;
import com.oculus.systemdialog.DialogButton;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionCommon;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogResult;
import com.oculus.systemdialog.DialogResultHandler;
import com.oculus.threadexecutors.UiThreadExecutor;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import java.util.function.Supplier;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import kotlin.text.Regex;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: SettingsDeviceSecuritySection.kt */
@Metadata
/* loaded from: classes2.dex */
public final class SettingsDeviceSecuritySection extends SettingsSection {

    @NotNull
    private static final String APPS_LOCK_ENABLED_PREFERENCE_KEY = "vrshell_launch_check_apps_lock_enabled";

    @NotNull
    private static final String AUTHENTICATION_RESULT_SEPARATOR = "\\|";

    @NotNull
    public static final String AUTH_CONFIRM_DIALOG_RESPONSE = "auth_confirm";

    @NotNull
    private static final String AUTH_ORIGIN_PARAM = "origin";

    @NotNull
    private static final String AUTH_ORIGIN_VALUE = "aui.settings.security.section";

    @NotNull
    private static final String AUTH_RETURN_CREDENTIAL_PARAM = "return_credential";

    @NotNull
    private static final String CANCEL_ACTION = "cancel";

    @NotNull
    protected static final String CONFIRM_ACTION = "confirm";

    @NotNull
    public static final Companion Companion = new Companion(null);

    @NotNull
    protected static final String DEVICE_LOCK_ENABLE_KEY = "device_lock_enabled";

    @NotNull
    private static final String FLOW_PARAM = "flow";

    @NotNull
    private static final String FLOW_RESET = "reset";

    @NotNull
    private static final String LOCK_TYPE_PARAM = "lock_type";

    @NotNull
    private static final String LOCK_TYPE_PATTERN = "lock_type_pattern";

    @NotNull
    private static final String LOCK_TYPE_PIN = "lock_type_pin";

    @NotNull
    private static final String PREVIOUS_LOCK_PARAM = "previous_lock";

    @NotNull
    public static final String REMOVE_LOCK_WARNING_DIALOG_ID = "settings_security_remove_lock_warning_dialog";

    @NotNull
    private static final String REQUIRE_AUTHENTICATION_PARAM = "require_authentication";

    @NotNull
    protected static final String SECTION_OUT_OF_SYNC_WARNING_DIALOG_ID = "section_out_of_sync_dialog";

    @NotNull
    private static final String SET_REMOVE_BUTTON_NAME = "device_user_management_unlock";

    @NotNull
    private static final String TRUE_VALUE = "true";

    @NotNull
    public static final String UNLOCK_BROWSER_AUTOFILL_KEY = "unlock_browser_password_autofill";

    @NotNull
    public static final String UNLOCK_REMOVE_ACTION = "remove";

    @NotNull
    public static final String UNLOCK_RESET_ACTION = "reset";

    @NotNull
    public static final String UNLOCK_SET_ACTION = "set";

    @Nullable
    private static String lockType;

    @NotNull
    private final AndroidSettingsViewModel androidSettingsViewModel;

    @NotNull
    private ReauthGatedSettingsHelper authenticationHelper;

    @NotNull
    private final Context context;

    @Nullable
    private SettingsToggleItem deviceLockToggle;

    @NotNull
    private final DevicePolicyManager devicePolicyManager;
    private boolean isDeviceLockToggleEnabled;
    private boolean isRemoveButtonEnabled;
    private boolean isSectionEnabled;

    @NotNull
    private final SettingsPanelApp panelApp;

    @NotNull
    private final PreferencesManager preferencesManager;

    @NotNull
    private final Runnable refreshView;
    private boolean reportedLockState;

    @Nullable
    private final SettingsProvider settingsProvider;

    @NotNull
    private final List<String> unlockRequiredFeatures;

    /* compiled from: SettingsDeviceSecuritySection.kt */
    @Metadata
    public interface DialogConfirmationListener {
        void onConfirmed();
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public SettingsDeviceSecuritySection(@NotNull Context context, @NotNull SettingsPanelApp panelApp, @NotNull Runnable refreshView) {
        SettingsItemMetaData settingsItemMetaData;
        int i;
        int i2;
        super(SettingsSectionNames.DEVICE_SECURITY, context);
        Intrinsics.checkNotNullParameter(context, "context");
        Intrinsics.checkNotNullParameter(panelApp, "panelApp");
        Intrinsics.checkNotNullParameter(refreshView, "refreshView");
        this.context = context;
        this.panelApp = panelApp;
        this.preferencesManager = new PreferencesManager();
        this.unlockRequiredFeatures = new ArrayList();
        this.isSectionEnabled = true;
        this.isRemoveButtonEnabled = true;
        this.isDeviceLockToggleEnabled = true;
        AndroidSettingsViewModel androidSettingsViewModelAcquireAndroidSettingsViewModel = this.panelApp.acquireAndroidSettingsViewModel();
        Intrinsics.checkNotNullExpressionValue(androidSettingsViewModelAcquireAndroidSettingsViewModel, "panelApp.acquireAndroidSettingsViewModel()");
        this.androidSettingsViewModel = androidSettingsViewModelAcquireAndroidSettingsViewModel;
        ReauthGatedSettingsHelper reauthGatedSettingsHelper = this.androidSettingsViewModel.getReauthGatedSettingsHelper(AUTH_ORIGIN_VALUE);
        Intrinsics.checkNotNullExpressionValue(reauthGatedSettingsHelper, "androidSettingsViewModel…Helper(AUTH_ORIGIN_VALUE)");
        this.authenticationHelper = reauthGatedSettingsHelper;
        Object systemService = this.context.getSystemService((Class<Object>) DevicePolicyManager.class);
        systemService.getClass();
        Intrinsics.checkNotNullExpressionValue(systemService, "requireNonNull(context.g…licyManager::class.java))");
        this.devicePolicyManager = (DevicePolicyManager) systemService;
        chooseLockType();
        this.refreshView = refreshView;
        this.settingsProvider = SettingsProvider.getInstance();
        ArrayList arrayList = new ArrayList(4);
        updateReportedLockState();
        comparePasswordQuality();
        SettingsItem.Builder builderWithSecondaryActionVisibilityCondition = new SettingsItem.Builder(this.context, this.settingsProvider, isLockPattern() ? SettingsItemMetaData.DEVICE_SECURITY_PATTERN_UNLOCK : SettingsItemMetaData.DEVICE_SECURITY_PIN_UNLOCK).withSettingsActionType(new SettingsButtonActionType.Builder(this.context).withDynamicTitle(new Supplier() { // from class: com.oculus.panelapp.settings.sections.SettingsDeviceSecuritySection.1
            @Override // java.util.function.Supplier
            public final String get() {
                int i3;
                Resources resources = SettingsDeviceSecuritySection.this.context.getResources();
                if (LockscreenManagerHelper.isLockSet(SettingsDeviceSecuritySection.this.context)) {
                    i3 = SettingsDeviceSecuritySection.this.isLockPattern() ? R.string.settings_unlock_pattern_item_button_remove : R.string.settings_unlock_pin_item_button_remove;
                } else {
                    i3 = SettingsDeviceSecuritySection.this.isLockPattern() ? R.string.settings_unlock_pattern_item_button_set : R.string.settings_unlock_pin_item_button_set;
                }
                return resources.getString(i3);
            }
        }).withOnClickHandler(new SettingsButtonActionType.ButtonClickHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsDeviceSecuritySection.2
            @Override // com.oculus.panelapp.settings.ui.SettingsButtonActionType.ButtonClickHandler
            public final void onClick() {
                if (!SettingsDeviceSecuritySection.this.shouldRefreshSectionDueLockIsOutOfSync()) {
                    SettingsDeviceSecuritySection.this.maybeShowWarningBeforeSetRemoveLockDialog();
                }
                SettingsDeviceSecuritySection.this.androidSettingsViewModel.getSettingsLogger().logButtonClick(SettingsDeviceSecuritySection.SET_REMOVE_BUTTON_NAME, LockscreenManagerHelper.isLockSet(SettingsDeviceSecuritySection.this.context) ? "remove" : "set");
            }
        }).withEnabled(new Supplier() { // from class: com.oculus.panelapp.settings.sections.SettingsDeviceSecuritySection.3
            @Override // java.util.function.Supplier
            public final Boolean get() {
                return Boolean.valueOf(SettingsDeviceSecuritySection.this.isRemoveButtonEnabled() && SettingsDeviceSecuritySection.this.isSectionEnabled);
            }
        })).withSettingsSecondaryActionType(new SettingsButtonActionType.Builder(this.context).withTitle(isLockPattern() ? R.string.settings_unlock_pattern_item_button_reset : R.string.settings_unlock_pin_item_button_reset).withOnClickHandler(new SettingsButtonActionType.ButtonClickHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsDeviceSecuritySection.4
            @Override // com.oculus.panelapp.settings.ui.SettingsButtonActionType.ButtonClickHandler
            public final void onClick() {
                if (!SettingsDeviceSecuritySection.this.shouldRefreshSectionDueLockIsOutOfSync()) {
                    SettingsDeviceSecuritySection.this.openSetRemoveLockDialog(true);
                }
                SettingsDeviceSecuritySection.this.androidSettingsViewModel.getSettingsLogger().logButtonClick(SettingsDeviceSecuritySection.SET_REMOVE_BUTTON_NAME, "reset");
            }
        }).withEnabled(new Supplier() { // from class: com.oculus.panelapp.settings.sections.SettingsDeviceSecuritySection.5
            @Override // java.util.function.Supplier
            public final Boolean get() {
                return Boolean.valueOf(SettingsDeviceSecuritySection.this.isSectionEnabled);
            }
        })).withSecondaryActionVisibilityCondition(new Supplier() { // from class: com.oculus.panelapp.settings.sections.SettingsDeviceSecuritySection.6
            @Override // java.util.function.Supplier
            public final Boolean get() {
                return Boolean.valueOf(LockscreenManagerHelper.isLockSet(SettingsDeviceSecuritySection.this.context));
            }
        });
        Intrinsics.checkNotNullExpressionValue(builderWithSecondaryActionVisibilityCondition, "Builder(\n               …lper.isLockSet(context) }");
        arrayList.add(builderWithSecondaryActionVisibilityCondition);
        SettingsDescriptiveText.Builder builderWithHeader = new SettingsDescriptiveText.Builder(this.context).withHeader(isLockPattern() ? R.string.settings_security_require_unlock_pattern_header : R.string.settings_security_require_unlock_pin_header);
        Intrinsics.checkNotNullExpressionValue(builderWithHeader, "Builder(context)\n       …equire_unlock_pin_header)");
        arrayList.add(builderWithHeader);
        arrayList.add(addUnlockRequiredFeatureWithHandlers(isLockPattern() ? SettingsItemMetaData.DEVICE_SECURITY_PATTERN_DEVICE_LOCK_ENABLED : SettingsItemMetaData.DEVICE_SECURITY_PIN_DEVICE_LOCK_ENABLED, isLockPattern() ? R.string.settings_security_device_lock_disabled_title : R.string.settings_security_device_pin_lock_disabled_title, isLockPattern() ? R.string.settings_security_device_lock_disabled_description_on : R.string.settings_security_device_pin_lock_disabled_description_on, isLockPattern() ? R.string.settings_security_device_lock_disabled_description_off : R.string.settings_security_device_pin_lock_disabled_description_off, new SettingsToggleActionType.ToggleGetValueHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsDeviceSecuritySection.7
            @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleGetValueHandler
            public final boolean get() {
                return LockscreenManagerHelper.isDeviceLockEnabled(SettingsDeviceSecuritySection.this.context);
            }
        }, new SettingsToggleActionType.ToggleSetValueHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsDeviceSecuritySection.8
            @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleSetValueHandler
            public final void set(boolean z, @Nullable SettingsToggleActionType settingsToggleActionType) {
                if (SettingsDeviceSecuritySection.this.shouldRefreshSectionDueLockIsOutOfSync()) {
                    return;
                }
                SettingsDeviceSecuritySection.this.maybeSetDeviceLockEnabled(z);
            }
        }, new SettingsToggleActionType.ToggleGetValueHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsDeviceSecuritySection.9
            @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleGetValueHandler
            public final boolean get() {
                return SettingsDeviceSecuritySection.this.isDeviceLockToggleEnabled;
            }
        }));
        if (DeviceConfigHelper.getBoolean(this.context, SystemUXDeviceConfig.SETTINGS_SECURITY_SECTION_BROWSER_PASSWORD_MANAGER)) {
            if (isLockPattern()) {
                settingsItemMetaData = SettingsItemMetaData.DEVICE_SECURITY_PATTERN_BROWSER_PASSWORD_AUTOFILL;
            } else {
                settingsItemMetaData = SettingsItemMetaData.DEVICE_SECURITY_PIN_BROWSER_PASSWORD_AUTOFILL;
            }
            SettingsItemMetaData settingsItemMetaData2 = settingsItemMetaData;
            int i3 = isLockPattern() ? R.string.settings_security_require_unlock_password_autofill_title : R.string.settings_security_require_pin_unlock_password_autofill_title;
            if (isLockPattern()) {
                i = R.string.settings_security_require_unlock_password_autofill_description_on;
            } else {
                i = R.string.settings_security_require_pin_unlock_password_autofill_description_on;
            }
            int i4 = i;
            if (isLockPattern()) {
                i2 = R.string.settings_security_require_unlock_password_autofill_description_off;
            } else {
                i2 = R.string.settings_security_require_pin_unlock_password_autofill_description_off;
            }
            arrayList.add(addUnlockRequiredFeature(settingsItemMetaData2, i3, i4, i2, UNLOCK_BROWSER_AUTOFILL_KEY));
        }
        if (this.panelApp.isLibraryAppsLockEnabled()) {
            arrayList.add(addUnlockRequiredFeature(isLockPattern() ? SettingsItemMetaData.DEVICE_SECURITY_PATTERN_REAUTH_APPS_LOCK : SettingsItemMetaData.DEVICE_SECURITY_PIN_REAUTH_APPS_LOCK, isLockPattern() ? R.string.settings_security_require_unlock_apps_lock_title : R.string.settings_security_require_pin_unlock_apps_lock_title, isLockPattern() ? R.string.settings_security_require_unlock_apps_lock_description_on : R.string.settings_security_require_pin_unlock_apps_lock_description_on, isLockPattern() ? R.string.settings_security_require_unlock_apps_lock_description_off : R.string.settings_security_require_pin_unlock_apps_lock_description_off, APPS_LOCK_ENABLED_PREFERENCE_KEY));
        }
        addSettingsItems(arrayList);
        SettingsItemMetaData settingsItemMetaData3 = isLockPattern() ? SettingsItemMetaData.DEVICE_SECURITY_PATTERN_DEVICE_LOCK_ENABLED : SettingsItemMetaData.DEVICE_SECURITY_PIN_DEVICE_LOCK_ENABLED;
        for (BaseUISettingsItem baseUISettingsItem : getFilteredSettingsItems()) {
            if (baseUISettingsItem instanceof SettingsToggleItem) {
                SettingsToggleItem settingsToggleItem = (SettingsToggleItem) baseUISettingsItem;
                if (Intrinsics.areEqual(settingsItemMetaData3.getId(), settingsToggleItem.getSettingID())) {
                    setDeviceLockToggleItem(settingsToggleItem);
                    return;
                }
            }
        }
    }

    @VisibleForTesting
    public final boolean isRemoveButtonEnabled() {
        return this.isRemoveButtonEnabled;
    }

    public final void setRemoveButtonEnabled(boolean z) {
        this.isRemoveButtonEnabled = z;
    }

    @VisibleForTesting
    protected final void setDeviceLockToggleItem(@Nullable SettingsToggleItem settingsToggleItem) {
        this.deviceLockToggle = settingsToggleItem;
    }

    @Override // com.oculus.panelapp.settings.sections.SettingsSection
    public void destroy() {
        this.androidSettingsViewModel.getSettingsLogger().logSettingsSectionDestroyed(getTitle());
        this.panelApp.releaseAndroidSettingsViewModel();
        this.authenticationHelper.revokeSession();
    }

    @Override // com.oculus.panelapp.settings.sections.SettingsSection
    public void onForeground() {
        ReauthGatedSettingsHelper reauthGatedSettingsHelper = this.androidSettingsViewModel.getReauthGatedSettingsHelper(AUTH_ORIGIN_VALUE);
        Intrinsics.checkNotNullExpressionValue(reauthGatedSettingsHelper, "androidSettingsViewModel…Helper(AUTH_ORIGIN_VALUE)");
        this.authenticationHelper = reauthGatedSettingsHelper;
        this.authenticationHelper.revokeSession();
        this.refreshView.run();
    }

    @Override // com.oculus.panelapp.settings.sections.SettingsSection
    public void onHide() {
        this.authenticationHelper.revokeSession();
        super.onHide();
    }

    private final SettingsToggleItem.Builder addUnlockRequiredFeature(SettingsItemMetaData settingsItemMetaData, int i, int i2, int i3, final String str) {
        addUnlockRequiredFeatureKey(str);
        return addUnlockRequiredFeatureWithHandlers(settingsItemMetaData, i, i2, i3, new SettingsToggleActionType.ToggleGetValueHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsDeviceSecuritySection.addUnlockRequiredFeature.1
            @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleGetValueHandler
            public final boolean get() {
                return SettingsDeviceSecuritySection.this.getUnlockRequiredFeatureState(str);
            }
        }, new SettingsToggleActionType.ToggleSetValueHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsDeviceSecuritySection.addUnlockRequiredFeature.2
            @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleSetValueHandler
            public final void set(boolean z, @Nullable SettingsToggleActionType settingsToggleActionType) {
                if (SettingsDeviceSecuritySection.this.shouldRefreshSectionDueLockIsOutOfSync()) {
                    return;
                }
                SettingsDeviceSecuritySection.this.maybeToggleUnlockRequiredFeature(str, z);
            }
        }, new SettingsToggleActionType.ToggleGetValueHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsDeviceSecuritySection.addUnlockRequiredFeature.3
            @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleGetValueHandler
            public final boolean get() {
                return SettingsDeviceSecuritySection.this.isSectionEnabled;
            }
        });
    }

    private final SettingsToggleItem.Builder addUnlockRequiredFeatureWithHandlers(SettingsItemMetaData settingsItemMetaData, int i, int i2, int i3, SettingsToggleActionType.ToggleGetValueHandler toggleGetValueHandler, SettingsToggleActionType.ToggleSetValueHandler toggleSetValueHandler, SettingsToggleActionType.ToggleGetValueHandler toggleGetValueHandler2) {
        SettingsToggleItem.Builder builder = new SettingsToggleItem.Builder(this.context, this.settingsProvider, settingsItemMetaData.getId()).withSubtitleOn(i2).withSubtitleOff(i3).withGetValue(toggleGetValueHandler).withSetValue(toggleSetValueHandler);
        if (toggleGetValueHandler2 != null) {
            builder.withGetIsEnabled(toggleGetValueHandler2);
        }
        Intrinsics.checkNotNullExpressionValue(builder, "builder");
        return builder;
    }

    @VisibleForTesting
    protected final void addUnlockRequiredFeatureKey(@NotNull String preferenceStoreSettingKey) {
        Intrinsics.checkNotNullParameter(preferenceStoreSettingKey, "preferenceStoreSettingKey");
        this.unlockRequiredFeatures.add(preferenceStoreSettingKey);
    }

    @VisibleForTesting
    public final boolean getUnlockRequiredFeatureState(@Nullable String str) {
        if (!LockscreenManagerHelper.isLockSet(this.context)) {
            return false;
        }
        Pair pair = this.preferencesManager.getBoolean(str);
        Object obj = pair.first;
        Intrinsics.checkNotNullExpressionValue(obj, "data.first");
        if (!((Boolean) obj).booleanValue()) {
            return false;
        }
        Object obj2 = pair.second;
        Intrinsics.checkNotNullExpressionValue(obj2, "data.second");
        return ((Boolean) obj2).booleanValue();
    }

    @VisibleForTesting
    public final boolean getDeviceLockToggleEnabledState() {
        return this.isDeviceLockToggleEnabled;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void setUnlockRequiredFeatureState(String str, boolean z) {
        this.preferencesManager.set(str, z);
    }

    @VisibleForTesting
    public final void maybeToggleUnlockRequiredFeature(@NotNull final String key, final boolean z) {
        Intrinsics.checkNotNullParameter(key, "key");
        maybeAuthenticateForFirstTime(new DialogConfirmationListener() { // from class: com.oculus.panelapp.settings.sections.SettingsDeviceSecuritySection$maybeToggleUnlockRequiredFeature$listener$1
            @Override // com.oculus.panelapp.settings.sections.SettingsDeviceSecuritySection.DialogConfirmationListener
            public void onConfirmed() {
                this.this$0.setUnlockRequiredFeatureState(key, z);
            }
        });
    }

    private final void setAllUnlockRequiredFeaturesEnabled(boolean z) {
        Iterator<String> it = this.unlockRequiredFeatures.iterator();
        while (it.hasNext()) {
            setUnlockRequiredFeatureState(it.next(), z);
        }
    }

    @VisibleForTesting
    public final void maybeShowWarningBeforeSetRemoveLockDialog() {
        if (shouldShowWarningBeforeSetRemoveLockDialog()) {
            showRemoveLockWarningDialog(true, new DialogConfirmationListener() { // from class: com.oculus.panelapp.settings.sections.SettingsDeviceSecuritySection.maybeShowWarningBeforeSetRemoveLockDialog.1
                @Override // com.oculus.panelapp.settings.sections.SettingsDeviceSecuritySection.DialogConfirmationListener
                public void onConfirmed() {
                    SettingsDeviceSecuritySection.this.openSetRemoveLockDialog(false);
                }
            });
        } else {
            openSetRemoveLockDialog(false);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final boolean shouldRefreshSectionDueLockIsOutOfSync() {
        if (LockscreenManagerHelper.isLockSet(this.context) == this.reportedLockState) {
            return false;
        }
        showSectionOutOfSyncWithLockDialog();
        return true;
    }

    @VisibleForTesting
    public final boolean shouldShowWarningBeforeSetRemoveLockDialog() {
        if (!LockscreenManagerHelper.isLockSet(this.context)) {
            return false;
        }
        SettingsToggleItem settingsToggleItem = this.deviceLockToggle;
        boolean zIsChecked = settingsToggleItem != null ? settingsToggleItem.isChecked() : false;
        if (zIsChecked) {
            return zIsChecked;
        }
        Iterator<String> it = this.unlockRequiredFeatures.iterator();
        while (it.hasNext()) {
            if (getUnlockRequiredFeatureState(it.next())) {
                return true;
            }
        }
        return zIsChecked;
    }

    private final void showRemoveLockWarningDialog(boolean z, final DialogConfirmationListener dialogConfirmationListener) {
        int i;
        int i2;
        String string = this.context.getString(isLockPattern() ? R.string.settings_security_remove_lock_warning_title : R.string.settings_security_remove_pin_lock_warning_title);
        Context context = this.context;
        if (z) {
            i = isLockPattern() ? R.string.settings_security_remove_lock_warning_description : R.string.settings_security_remove_pin_lock_warning_description;
        } else if (isLockPattern()) {
            i = R.string.settings_security_remove_lock_warning_description_for_toggle_off;
        } else {
            i = R.string.settings_security_remove_pin_lock_warning_description_for_toggle_off;
        }
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom(REMOVE_LOCK_WARNING_DIALOG_ID, string, context.getString(i));
        Context context2 = this.context;
        if (isLockPattern()) {
            i2 = R.string.settings_security_remove_lock_warning_confirmation_button;
        } else {
            i2 = R.string.settings_security_remove_pin_lock_warning_confirmation_button;
        }
        dialogDefinitionCustom.setPrimaryButton(new DialogButtonText("confirm", context2.getString(i2)));
        dialogDefinitionCustom.setSecondaryButton(new DialogButtonText("cancel", this.context.getString(isLockPattern() ? R.string.settings_security_remove_lock_warning_cancel_button : R.string.settings_security_remove_pin_lock_warning_cancel_button)));
        dialogDefinitionCustom.setControllerBackButton(new DialogButton("cancel"));
        dialogDefinitionCustom.setBackButton(new DialogButton("cancel"));
        dialogDefinitionCustom.setDialogResultHandler(new DialogResultHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsDeviceSecuritySection.showRemoveLockWarningDialog.1
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(@NotNull DialogResult dialogResult) {
                Intrinsics.checkNotNullParameter(dialogResult, "dialogResult");
                if (Intrinsics.areEqual("confirm", dialogResult.getDialogAction())) {
                    dialogConfirmationListener.onConfirmed();
                }
                this.refreshView.run();
                return true;
            }
        });
        this.panelApp.getDialogManager().showDialog(dialogDefinitionCustom);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void openSetRemoveLockDialog(final boolean z) {
        DialogDefinitionCommon dialogDefinitionCommon = new DialogDefinitionCommon(CommonSystemDialog.SET_REMOVE_LOCK_MECHANISM);
        dialogDefinitionCommon.setParameter(AUTH_ORIGIN_PARAM, AUTH_ORIGIN_VALUE);
        dialogDefinitionCommon.setParameter(AUTH_RETURN_CREDENTIAL_PARAM, "true");
        dialogDefinitionCommon.setParameter(LOCK_TYPE_PARAM, lockType);
        if (z) {
            dialogDefinitionCommon.setParameter("flow", "reset");
            String cachedCredentials = this.authenticationHelper.getCachedCredentials();
            if (!(cachedCredentials == null || cachedCredentials.length() == 0)) {
                dialogDefinitionCommon.setParameter(PREVIOUS_LOCK_PARAM, this.authenticationHelper.getCachedCredentials());
            }
            if (!this.authenticationHelper.isUserAuthenticated()) {
                dialogDefinitionCommon.setParameter(REQUIRE_AUTHENTICATION_PARAM, "true");
            }
        }
        dialogDefinitionCommon.setDialogResultHandler(new DialogResultHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsDeviceSecuritySection.openSetRemoveLockDialog.1
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(@Nullable DialogResult dialogResult) {
                return SettingsDeviceSecuritySection.this.handleSetRemoveDialogResult(dialogResult, z);
            }
        });
        this.panelApp.getDialogManager().showDialog(dialogDefinitionCommon);
        setSectionEnabledForSetRemoveLockOperation(false);
    }

    @VisibleForTesting
    public final boolean handleSetRemoveDialogResult(@Nullable DialogResult dialogResult, boolean z) {
        if (dialogResult != null) {
            String dialogAction = dialogResult.getDialogAction();
            Intrinsics.checkNotNullExpressionValue(dialogAction, "dialogResult.dialogAction");
            String[] strArr = (String[]) new Regex(AUTHENTICATION_RESULT_SEPARATOR).split(dialogAction, 0).toArray(new String[0]);
            this.authenticationHelper.handleAuthentication(strArr, true);
            if (Intrinsics.areEqual("auth_confirm", strArr[0])) {
                if (!z) {
                    setAllUnlockRequiredFeaturesEnabled(LockscreenManagerHelper.isLockSet(this.context));
                }
                updateReportedLockState();
                comparePasswordQuality();
            }
        }
        setSectionEnabledForSetRemoveLockOperation(true);
        this.refreshView.run();
        return true;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void maybeSetDeviceLockEnabled(final boolean z) {
        maybeAuthenticateForFirstTime(new DialogConfirmationListener() { // from class: com.oculus.panelapp.settings.sections.SettingsDeviceSecuritySection$maybeSetDeviceLockEnabled$listener$1
            @Override // com.oculus.panelapp.settings.sections.SettingsDeviceSecuritySection.DialogConfirmationListener
            public void onConfirmed() {
                this.this$0.setDeviceLockEnabled(z);
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void setDeviceLockEnabled(final boolean z) {
        enableDeviceLockToggle(false);
        this.panelApp.getBgThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.settings.sections.SettingsDeviceSecuritySection.setDeviceLockEnabled.1
            @Override // java.lang.Runnable
            public final void run() {
                String cachedCredentials = SettingsDeviceSecuritySection.this.authenticationHelper.getCachedCredentials();
                if (cachedCredentials != null) {
                    SettingsDeviceSecuritySection settingsDeviceSecuritySection = SettingsDeviceSecuritySection.this;
                    LockscreenManagerHelper.setDeviceLockEnabled(settingsDeviceSecuritySection.context, z, cachedCredentials);
                }
                if (z != LockscreenManagerHelper.isDeviceLockEnabled(SettingsDeviceSecuritySection.this.context)) {
                    UiThreadExecutor uiThreadExecutor = SettingsDeviceSecuritySection.this.panelApp.getUiThreadExecutor();
                    final SettingsDeviceSecuritySection settingsDeviceSecuritySection2 = SettingsDeviceSecuritySection.this;
                    uiThreadExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.settings.sections.SettingsDeviceSecuritySection.setDeviceLockEnabled.1.2
                        @Override // java.lang.Runnable
                        public final void run() {
                            settingsDeviceSecuritySection2.refreshView.run();
                        }
                    });
                }
                SettingsDeviceSecuritySection.this.enableDeviceLockToggle(true);
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void enableDeviceLockToggle(boolean z) {
        this.isDeviceLockToggleEnabled = z;
        SettingsToggleItem settingsToggleItem = this.deviceLockToggle;
        if (settingsToggleItem != null) {
            settingsToggleItem.updateIsEnabled();
        }
    }

    private final void updateSectionControllersEnabledState() {
        for (BaseUISettingsItem baseUISettingsItem : getFilteredSettingsItems()) {
            if (baseUISettingsItem instanceof SettingsToggleItem) {
                ((SettingsToggleItem) baseUISettingsItem).updateIsEnabled();
            }
            if (baseUISettingsItem instanceof SettingsItem) {
                SettingsItem settingsItem = (SettingsItem) baseUISettingsItem;
                if (settingsItem.getSecondActionType() != null && (settingsItem.getSecondActionType() instanceof SettingsButtonActionType)) {
                    BaseUISettingsActionType secondActionType = settingsItem.getSecondActionType();
                    Intrinsics.checkNotNull(secondActionType, "null cannot be cast to non-null type com.oculus.panelapp.settings.ui.SettingsButtonActionType");
                    ((SettingsButtonActionType) secondActionType).updateEnabled();
                }
                if (settingsItem.getActionType() != null && (settingsItem.getActionType() instanceof SettingsButtonActionType)) {
                    BaseUISettingsActionType actionType = settingsItem.getActionType();
                    Intrinsics.checkNotNull(actionType, "null cannot be cast to non-null type com.oculus.panelapp.settings.ui.SettingsButtonActionType");
                    ((SettingsButtonActionType) actionType).updateEnabled();
                }
            }
        }
    }

    private final void showSectionOutOfSyncWithLockDialog() {
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom(SECTION_OUT_OF_SYNC_WARNING_DIALOG_ID, this.context.getString(R.string.settings_security_section_out_of_sync_with_lock_dialog_title), this.context.getString(R.string.settings_security_section_out_of_sync_with_lock_dialog_description));
        dialogDefinitionCustom.setPrimaryButton(new DialogButtonText("confirm", this.context.getString(R.string.settings_security_section_out_of_sync_with_lock_dialog_refresh_action)));
        dialogDefinitionCustom.setControllerBackButton(new DialogButton("confirm"));
        dialogDefinitionCustom.setBackButton(new DialogButton("confirm"));
        dialogDefinitionCustom.setDialogResultHandler(new DialogResultHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsDeviceSecuritySection.showSectionOutOfSyncWithLockDialog.1
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(@Nullable DialogResult dialogResult) {
                SettingsDeviceSecuritySection.this.updateReportedLockState();
                SettingsDeviceSecuritySection.this.comparePasswordQuality();
                SettingsDeviceSecuritySection.this.refreshView.run();
                return true;
            }
        });
        this.panelApp.getDialogManager().showDialog(dialogDefinitionCustom);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void updateReportedLockState() {
        this.reportedLockState = LockscreenManagerHelper.isLockSet(this.context);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void comparePasswordQuality() {
        if (this.devicePolicyManager.getPasswordQuality(null) != 0 && LockscreenManagerHelper.isLockSet(this.context)) {
            this.isRemoveButtonEnabled = false;
            enableDeviceLockToggle(false);
        } else {
            this.isRemoveButtonEnabled = true;
            enableDeviceLockToggle(true);
        }
    }

    private final void setSectionEnabledForSetRemoveLockOperation(boolean z) {
        this.isSectionEnabled = z;
        updateSectionControllersEnabledState();
        comparePasswordQuality();
        this.androidSettingsViewModel.setSettingsLoading(!z);
    }

    @VisibleForTesting
    public final void maybeAuthenticateForFirstTime(@NotNull final DialogConfirmationListener dialogConfirmationListener) {
        Intrinsics.checkNotNullParameter(dialogConfirmationListener, "dialogConfirmationListener");
        if (LockscreenManagerHelper.isLockSet(this.context)) {
            this.authenticationHelper.reAuth(this.panelApp.getDialogManager(), new ReauthGatedSettingsHelper.ReAuthCallback() { // from class: com.oculus.panelapp.settings.sections.SettingsDeviceSecuritySection.maybeAuthenticateForFirstTime.1
                @Override // com.oculus.panelapp.settings.util.ReauthGatedSettingsHelper.ReAuthCallback
                public void onAuthConfirmed() {
                    dialogConfirmationListener.onConfirmed();
                }

                @Override // com.oculus.panelapp.settings.util.ReauthGatedSettingsHelper.ReAuthCallback
                public void onCancel() {
                    this.refreshView.run();
                }
            }, true);
        } else {
            openSetRemoveLockDialog(false);
        }
    }

    @VisibleForTesting
    public final boolean isUserAuthenticated() {
        return LockscreenManagerHelper.isLockSet(this.context) && this.authenticationHelper.isUserAuthenticated();
    }

    private final void chooseLockType() {
        if (DeviceUtils.isDeviceQ4BManaged(this.context)) {
            Companion companion = Companion;
            lockType = LOCK_TYPE_PIN;
        } else {
            Companion companion2 = Companion;
            lockType = LOCK_TYPE_PATTERN;
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final boolean isLockPattern() {
        return Intrinsics.areEqual(lockType, LOCK_TYPE_PATTERN);
    }

    /* compiled from: SettingsDeviceSecuritySection.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }
    }
}
