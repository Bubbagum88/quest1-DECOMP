package com.oculus.panelapp.settings.sections;

import android.content.Context;
import android.content.res.Resources;
import android.net.Uri;
import android.os.RemoteException;
import android.util.Log;
import android.util.Pair;
import android.view.View;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import androidx.core.content.ContextCompat;
import com.oculus.authapi.AuthError;
import com.oculus.authapi.AuthResultCallback;
import com.oculus.common.appsutil.LockscreenManagerHelper;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.deviceutils.DeviceUtils;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.settings.SettingsItemMetaData;
import com.oculus.common.settings.SettingsProvider;
import com.oculus.common.settings.SettingsSectionNames;
import com.oculus.common.status.StatusViewModel;
import com.oculus.common.utils.MultiUserEducationManagerHelper;
import com.oculus.ocui.OCDropdown;
import com.oculus.ocui.OCLayerVisibilityCallback;
import com.oculus.ocui.OCTextUtils;
import com.oculus.ocui.OCTooltip;
import com.oculus.os.PreferencesManager;
import com.oculus.panelapp.androiddialog.dialogs.security.SecurityLockDialog;
import com.oculus.panelapp.settings.R;
import com.oculus.panelapp.settings.SettingsPanelApp;
import com.oculus.panelapp.settings.sections.accounts.AccountsDialogHelper;
import com.oculus.panelapp.settings.sections.accounts.OculusUserContextMenuItem;
import com.oculus.panelapp.settings.sections.util.SettingsDropdownUtil;
import com.oculus.panelapp.settings.sections.util.SettingsSectionUtil;
import com.oculus.panelapp.settings.sections.util.SettingsUserUtil;
import com.oculus.panelapp.settings.ui.AndroidSettingsViewModel;
import com.oculus.panelapp.settings.ui.BaseUISettingsItem;
import com.oculus.panelapp.settings.ui.SettingsButtonActionType;
import com.oculus.panelapp.settings.ui.SettingsButtonTooltipInterface;
import com.oculus.panelapp.settings.ui.SettingsDescriptiveText;
import com.oculus.panelapp.settings.ui.SettingsItem;
import com.oculus.panelapp.settings.ui.SettingsToggleActionType;
import com.oculus.panelapp.settings.ui.SettingsUserGridList;
import com.oculus.systemdialog.CommonSystemDialog;
import com.oculus.systemdialog.DialogDefinitionCommon;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogResult;
import com.oculus.systemdialog.DialogResultHandler;
import com.oculus.userserver.api.OculusUserManager;
import com.oculus.userserver.api.sharing.SharingManager;
import com.oculus.userserver.api.user.OculusUser;
import com.oculus.vrshell.SystemUXRoute;
import java.util.ArrayList;
import java.util.Comparator;
import java.util.List;
import java.util.function.Predicate;
import java.util.function.Supplier;
import java.util.stream.Collectors;

/* loaded from: classes2.dex */
public final class SettingsDeviceAccountsSection extends SettingsSection {
    private static final String ADD_USER_SETTING_NAME = "add_user";
    private static final String APP_SHARING_RESET_URI = "https://support.oculus.com/263086061243965/#faq_839867313014442";
    private static final String APP_SHARING_SETTING_NAME = "library_sharing";
    private static final String APP_SHARING_UPSELL_KEY = "app_sharing_upsell_key";
    private static final String FLOW_ADD_USER = "add_user";
    private static final String FLOW_PARAM = "flow";
    private static final String IS_SIMILE_LOGIN_ENABLED_KEY = "is_simile_login_enabled";
    public static final String MULTIUSER_LEARN_MORE_URI = "https://support.oculus.com/1832656196884488/";

    @VisibleForTesting
    public static final String MULTI_USER_ACCOUNTS_NUX_PREF_KEY = "multi_user_accounts_nux_pref_key";
    private static final String MULTI_USER_LOCK_PATTERN_PREF_KEY = "multi_user_lock_pattern_prompt_seen_key";
    private static final String REMOVE_SELF_SETTING_NAME = "remove_self";
    private static final String REMOVE_USER_SETTING_NAME = "remove_user";
    private static final String TAG = LoggingUtil.tag(SettingsDeviceAccountsSection.class);

    @Nullable
    private OCTooltip mAddAccountTooltip;
    private final AndroidSettingsViewModel mAndroidSettingsViewModel;
    private final Context mContext;

    @Nullable
    @VisibleForTesting
    public OculusUser mCurrentUser;

    @Nullable
    private OCDropdown<OculusUserContextMenuItem> mDropdown;
    private OCLayerVisibilityCallback mDropdownVisibilityCallback;
    private boolean mIsInternetDialogShown;
    private boolean mIsMultiUserNuxDialogPending;
    private final MultiUserEducationManagerHelper mMultiUserEducationManagerHelper;
    private final SettingsPanelApp mPanelApp;
    private final PreferencesManager mPreferencesManager;
    private final Runnable mRefreshView;

    @Nullable
    private SettingsProvider mSettingsProvider;

    @Nullable
    private SettingsUserUtil mSettingsUserUtil;
    private final SharingManager mSharingManager;
    private final StatusViewModel mStatusViewModel;

    public interface ContextMenuItemClickListener {
        void onRemoveUser(OculusUser oculusUser);
    }

    /* JADX INFO: Access modifiers changed from: private */
    interface EnableLibrarySharingResult {
        void run(boolean z);
    }

    public SettingsDeviceAccountsSection(final Context context, SettingsPanelApp settingsPanelApp, Runnable runnable) {
        super(SettingsSectionNames.DEVICE_ACCOUNTS, context);
        this.mContext = context;
        this.mPanelApp = settingsPanelApp;
        this.mRefreshView = runnable;
        this.mSettingsProvider = SettingsProvider.getInstance();
        this.mStatusViewModel = this.mPanelApp.acquireStatusViewModel();
        this.mAndroidSettingsViewModel = this.mPanelApp.acquireAndroidSettingsViewModel();
        this.mMultiUserEducationManagerHelper = new MultiUserEducationManagerHelper();
        this.mSharingManager = new SharingManager(this.mContext);
        this.mPreferencesManager = this.mPanelApp.getPreferencesManager();
        this.mDropdownVisibilityCallback = new OCLayerVisibilityCallback() { // from class: com.oculus.panelapp.settings.sections.SettingsDeviceAccountsSection.1
            @Override // com.oculus.ocui.OCLayerVisibilityCallback
            public void onShow() {
                SettingsDeviceAccountsSection.this.mAndroidSettingsViewModel.setScrollEnabled(false);
            }

            @Override // com.oculus.ocui.OCLayerVisibilityCallback
            public void onHide() {
                SettingsDeviceAccountsSection.this.mAndroidSettingsViewModel.setScrollEnabled(true);
            }
        };
        this.mIsInternetDialogShown = maybeShowInternetDialog();
        this.mPanelApp.getBgThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsDeviceAccountsSection$BnOnz2ULdd4WNYkL4uUAcD_lpaE
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$new$2$SettingsDeviceAccountsSection(context);
            }
        });
    }

    public /* synthetic */ void lambda$new$2$SettingsDeviceAccountsSection(Context context) {
        this.mAndroidSettingsViewModel.setSettingsLoading(true);
        try {
            this.mSharingManager.syncLibrarySharingEnabledFromBackend();
        } catch (Exception e) {
            Log.e(TAG, "Error syncing SharingManager", e);
        }
        try {
            this.mSettingsUserUtil = new SettingsUserUtil(context);
            final Pair pair = (Pair) this.mSettingsUserUtil.use(new SettingsUserUtil.Function() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsDeviceAccountsSection$Z54vBpPsIYEDiVLGLZVoXgeuOUY
                @Override // com.oculus.panelapp.settings.sections.util.SettingsUserUtil.Function
                public final Object apply(OculusUserManager oculusUserManager) {
                    return this.f$0.lambda$new$0$SettingsDeviceAccountsSection(oculusUserManager);
                }
            });
            this.mPanelApp.getUiThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsDeviceAccountsSection$9ckwI8HvHOAu_cANBUiuQo7aOcU
                @Override // java.lang.Runnable
                public final void run() {
                    this.f$0.lambda$new$1$SettingsDeviceAccountsSection(pair);
                }
            });
            initializeMultiUserNux(this.mCurrentUser, this.mPreferencesManager);
        } catch (Exception e2) {
            Log.e(TAG, "Error initializing OculusUserManager", e2);
        }
        this.mAndroidSettingsViewModel.setSettingsLoading(false);
    }

    public /* synthetic */ Pair lambda$new$0$SettingsDeviceAccountsSection(OculusUserManager oculusUserManager) throws RemoteException {
        this.mCurrentUser = oculusUserManager.getSelf();
        return new Pair(oculusUserManager.getUsers(), Boolean.valueOf(oculusUserManager.canAddMoreUsers()));
    }

    public /* synthetic */ void lambda$new$1$SettingsDeviceAccountsSection(Pair pair) {
        initializeSection(this.mCurrentUser, (List) pair.first, ((Boolean) pair.second).booleanValue());
    }

    @VisibleForTesting
    public boolean maybeShowInternetDialog() {
        if (this.mStatusViewModel.isNetworkConnectedWithInternet()) {
            return false;
        }
        DialogDefinitionCustom internetRequiredDialog = AccountsDialogHelper.getInternetRequiredDialog(this.mContext);
        internetRequiredDialog.setDialogResultHandler(new DialogResultHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsDeviceAccountsSection$yWdggCImf984WT6Ltmf2SHhZVu8
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(DialogResult dialogResult) {
                return this.f$0.lambda$maybeShowInternetDialog$3$SettingsDeviceAccountsSection(dialogResult);
            }
        });
        this.mPanelApp.getDialogManager().showDialog(internetRequiredDialog);
        return true;
    }

    public /* synthetic */ boolean lambda$maybeShowInternetDialog$3$SettingsDeviceAccountsSection(DialogResult dialogResult) {
        this.mIsInternetDialogShown = false;
        if (!this.mIsMultiUserNuxDialogPending) {
            return true;
        }
        initializeMultiUserNux(this.mCurrentUser, this.mPreferencesManager);
        return true;
    }

    @VisibleForTesting
    public boolean maybeShowOverlayDialog() {
        if (!this.mPanelApp.isInOverlayMode()) {
            return false;
        }
        this.mPanelApp.getDialogManager().showDialog(AccountsDialogHelper.getInOverlayDialog(this.mContext));
        return true;
    }

    @VisibleForTesting
    public void initializeMultiUserNux(OculusUser oculusUser, PreferencesManager preferencesManager) {
        Pair pair = preferencesManager.getBoolean(MULTI_USER_ACCOUNTS_NUX_PREF_KEY);
        if (isDeviceOwner(oculusUser) && ((Boolean) pair.first).booleanValue() && !((Boolean) pair.second).booleanValue()) {
            if (this.mIsInternetDialogShown) {
                this.mIsMultiUserNuxDialogPending = true;
                return;
            }
            this.mIsMultiUserNuxDialogPending = false;
            this.mPanelApp.getDialogManager().showDialog(AccountsDialogHelper.getEducationNuxDialog(this.mContext));
            preferencesManager.set(MULTI_USER_ACCOUNTS_NUX_PREF_KEY, true);
        }
    }

    @VisibleForTesting
    public void initializeSection(final OculusUser oculusUser, List<OculusUser> list, boolean z) {
        ArrayList arrayList = new ArrayList(3);
        boolean zIsDeviceOwner = isDeviceOwner(oculusUser);
        List<OculusUser> list2 = (List) list.stream().sorted(new Comparator() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsDeviceAccountsSection$pfhgqYyPcXFID3z5clhh76i0sPk
            @Override // java.util.Comparator
            public final int compare(Object obj, Object obj2) {
                return SettingsDeviceAccountsSection.lambda$initializeSection$4(oculusUser, (OculusUser) obj, (OculusUser) obj2);
            }
        }).collect(Collectors.toList());
        if (DeviceUtils.isDeviceQ4BManaged(this.mContext)) {
            initializeSectionItemsForQ4B(zIsDeviceOwner, arrayList);
        } else {
            initializeSectionItems(oculusUser, zIsDeviceOwner, list2, z, arrayList);
        }
        clearSettingsItems();
        addSettingsItems(arrayList);
        refreshSection(z && !DeviceUtils.isDeviceQ4BManaged(this.mContext));
    }

    static /* synthetic */ int lambda$initializeSection$4(OculusUser oculusUser, OculusUser oculusUser2, OculusUser oculusUser3) {
        if (oculusUser2.getUserId() == oculusUser.getUserId()) {
            return -1;
        }
        return oculusUser3.getUserId() == oculusUser.getUserId() ? 1 : 0;
    }

    public void initializeSectionItems(OculusUser oculusUser, final boolean z, List<OculusUser> list, boolean z2, List<BaseUISettingsItem.Builder> list2) {
        initializeToolbarButton(z2);
        list2.add(new SettingsDescriptiveText.Builder(this.mContext).withBody(R.string.settings_multi_user_description).withBodyUri(MULTIUSER_LEARN_MORE_URI).visibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsDeviceAccountsSection$L_6aLojIThcCRKmZow-LFZwdIkI
            @Override // java.util.function.Supplier
            public final Object get() {
                return Boolean.valueOf(z);
            }
        }));
        if (this.mDropdown == null) {
            this.mDropdown = SettingsDropdownUtil.newOCDropdown(this.mContext);
            this.mDropdown.setWidth(this.mContext.getResources().getDimensionPixelSize(R.dimen.settings_accounts_user_card_width));
            this.mDropdown.setVisibilityCallback(this.mDropdownVisibilityCallback);
        }
        list2.add(new SettingsUserGridList.Builder(this.mContext, this.mPanelApp).withCurrentUser(oculusUser).withAllUsers(list).withColumns(3).withRowHeightResource(R.dimen.settings_accounts_user_card_height).withHorizontalSpacingResource(R.dimen.settings_accounts_user_grid_column_spacing).withVerticalSpacingResource(R.dimen.settings_accounts_user_grid_row_spacing).withColumnWidthResource(R.dimen.settings_accounts_user_card_width).withAutoFitEnabled(true).withDropdown(this.mDropdown).withContextMenuItemClickListener(new ContextMenuItemClickListener() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsDeviceAccountsSection$ocajdTBPvLq4OrDwF80fZ_x5ask
            @Override // com.oculus.panelapp.settings.sections.SettingsDeviceAccountsSection.ContextMenuItemClickListener
            public final void onRemoveUser(OculusUser oculusUser2) throws Resources.NotFoundException {
                this.f$0.lambda$initializeSectionItems$6$SettingsDeviceAccountsSection(oculusUser2);
            }
        }));
        SettingsItem.Builder builderWithVisibilityCondition = new SettingsItem.Builder(this.mContext, this.mSettingsProvider, SettingsItemMetaData.ACCOUNT_APP_SHARING).withSubtitle(R.string.settings_multi_user_app_sharing_subtitle).withVisibilityCondition(new Supplier() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsDeviceAccountsSection$NhHdhofNgnpIAxK2kPhkiH7r9pE
            @Override // java.util.function.Supplier
            public final Object get() {
                return Boolean.valueOf(z);
            }
        });
        SettingsToggleActionType.Builder builder = new SettingsToggleActionType.Builder();
        final SharingManager sharingManager = this.mSharingManager;
        sharingManager.getClass();
        list2.add(builderWithVisibilityCondition.withSettingsActionType(builder.withGetValue(new SettingsToggleActionType.ToggleGetValueHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$6U1KvYM3_tYf0YQDB-o80pW6C7U
            @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleGetValueHandler
            public final boolean get() {
                return sharingManager.getLibrarySharingEnabled();
            }
        }).withSetValue(new SettingsToggleActionType.ToggleSetValueHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsDeviceAccountsSection$ZpYpZgqIdar8lAZofc_yciCNJ7U
            @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleSetValueHandler
            public final void set(boolean z3, SettingsToggleActionType settingsToggleActionType) {
                this.f$0.lambda$initializeSectionItems$9$SettingsDeviceAccountsSection(z3, settingsToggleActionType);
            }
        })));
    }

    public /* synthetic */ void lambda$initializeSectionItems$6$SettingsDeviceAccountsSection(OculusUser oculusUser) throws Resources.NotFoundException {
        boolean z = this.mCurrentUser.getUserId() == oculusUser.getUserId();
        this.mAndroidSettingsViewModel.getSettingsLogger().logButtonClick(z ? REMOVE_SELF_SETTING_NAME : REMOVE_USER_SETTING_NAME);
        maybeStartRemoveUserProcess(oculusUser, z);
    }

    public /* synthetic */ void lambda$initializeSectionItems$9$SettingsDeviceAccountsSection(boolean z, final SettingsToggleActionType settingsToggleActionType) {
        enableLibrarySharing(z, new EnableLibrarySharingResult() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsDeviceAccountsSection$8ChZ1PpppXcpulZe2cMNAQkUR3Y
            @Override // com.oculus.panelapp.settings.sections.SettingsDeviceAccountsSection.EnableLibrarySharingResult
            public final void run(boolean z2) {
                SettingsDeviceAccountsSection.lambda$initializeSectionItems$8(settingsToggleActionType, z2);
            }
        }, settingsToggleActionType);
    }

    static /* synthetic */ void lambda$initializeSectionItems$8(SettingsToggleActionType settingsToggleActionType, boolean z) {
        if (z) {
            return;
        }
        settingsToggleActionType.refreshToggle();
    }

    public void initializeSectionItemsForQ4B(final boolean z, List<BaseUISettingsItem.Builder> list) {
        list.add(new SettingsDescriptiveText.Builder(this.mContext).withBody(R.string.settings_managed_device_description).visibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsDeviceAccountsSection$1vl8CMvQw14r_2TeQhtTOTjV824
            @Override // java.util.function.Supplier
            public final Object get() {
                return Boolean.valueOf(z);
            }
        }));
    }

    private void initializeToolbarButton(final boolean z) {
        OculusUser oculusUser = this.mCurrentUser;
        if (oculusUser == null || !isDeviceOwner(oculusUser)) {
            return;
        }
        setToolbarButton(new SettingsButtonActionType.Builder(this.mContext).withTitle(R.string.settings_multi_user_add_account_button).withIcon(com.oculus.common.ocui.R.drawable.oc_icon_friends_add_filled_24).withEnabled(new Supplier() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsDeviceAccountsSection$jII2O50O62vaV6o9wTZGItXwWlg
            @Override // java.util.function.Supplier
            public final Object get() {
                return Boolean.valueOf(z);
            }
        }).withTooltipInterface(new SettingsButtonTooltipInterface() { // from class: com.oculus.panelapp.settings.sections.SettingsDeviceAccountsSection.2
            @Override // com.oculus.panelapp.settings.ui.SettingsButtonTooltipInterface
            public void onShowTooltip(View view) {
                if (SettingsDeviceAccountsSection.this.mPanelApp == null || view == null || !SettingsDeviceAccountsSection.this.mMultiUserEducationManagerHelper.shouldShowSettingsAccountsAddUserTooltip().booleanValue() || !SettingsSectionUtil.shouldShowSettingsAccountsSection(SettingsDeviceAccountsSection.this.mContext)) {
                    return;
                }
                if (SettingsDeviceAccountsSection.this.mAddAccountTooltip == null && SettingsDeviceAccountsSection.this.mPanelApp != null && SettingsDeviceAccountsSection.this.mContext != null) {
                    SettingsDeviceAccountsSection settingsDeviceAccountsSection = SettingsDeviceAccountsSection.this;
                    settingsDeviceAccountsSection.mAddAccountTooltip = new OCTooltip(settingsDeviceAccountsSection.mContext);
                    SettingsDeviceAccountsSection.this.mAddAccountTooltip.setDismissButtonVisibility(true);
                    SettingsDeviceAccountsSection.this.mAddAccountTooltip.configureTooltip(OCTextUtils.getInstance().createBoldTextSpannable(SettingsDeviceAccountsSection.this.mContext.getString(R.string.settings_multi_user_add_account_tooltip)), OCTooltip.OCTooltipPosition.LEFT, view, SettingsDeviceAccountsSection.this.mPanelApp, null);
                    SettingsDeviceAccountsSection.this.mAddAccountTooltip.setIcon(ContextCompat.getDrawable(SettingsDeviceAccountsSection.this.mContext, com.oculus.common.quickpromotion.R.drawable.qp_tooltip_filled_tip_icon));
                    SettingsDeviceAccountsSection.this.mAddAccountTooltip.setIconVisibility(true);
                }
                if (SettingsDeviceAccountsSection.this.mAddAccountTooltip != null) {
                    SettingsDeviceAccountsSection.this.mAddAccountTooltip.show();
                    new MultiUserEducationManagerHelper().markSettingsAccountsAddUserTooltipAsShown();
                }
            }
        }).withOnClickHandler(new SettingsButtonActionType.ButtonClickHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsDeviceAccountsSection$tAR9TykPO4ojoPycnaORFVR1Zfs
            @Override // com.oculus.panelapp.settings.ui.SettingsButtonActionType.ButtonClickHandler
            public final void onClick() {
                this.f$0.lambda$initializeToolbarButton$12$SettingsDeviceAccountsSection(z);
            }
        }));
    }

    public /* synthetic */ void lambda$initializeToolbarButton$12$SettingsDeviceAccountsSection(boolean z) {
        addAccount(shouldShowAppSharingUpsell(this.mPreferencesManager, this.mSharingManager), z);
    }

    private boolean shouldShowAppSharingUpsell(PreferencesManager preferencesManager, SharingManager sharingManager) {
        Pair pair = preferencesManager.getBoolean(APP_SHARING_UPSELL_KEY);
        return (!((Boolean) pair.first).booleanValue() || ((Boolean) pair.second).booleanValue() || sharingManager.getLibrarySharingEnabled()) ? false : true;
    }

    public void refreshSection(boolean z) {
        initializeToolbarButton(z);
        this.mRefreshView.run();
        OCDropdown<OculusUserContextMenuItem> oCDropdown = this.mDropdown;
        if (oCDropdown != null) {
            oCDropdown.dismiss();
        }
    }

    @VisibleForTesting
    public void addAccount(boolean z, final boolean z2) {
        if (maybeShowInternetDialog() || maybeShowOverlayDialog()) {
            return;
        }
        setIsSimileLoginEnabledPreference();
        if (this.mPanelApp.getGuardianModule().getGuardianConfigValue(10) > 0.0f || this.mAndroidSettingsViewModel.getGuardianDisabled() || this.mAndroidSettingsViewModel.getGuardianPaused()) {
            this.mPanelApp.getDialogManager().showDialog(AccountsDialogHelper.getGuardianRequiredDialog(this.mContext));
            return;
        }
        if (z) {
            DialogDefinitionCustom librarySharingUpsellDialog = AccountsDialogHelper.getLibrarySharingUpsellDialog(this.mContext);
            librarySharingUpsellDialog.setDialogResultHandler(new DialogResultHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsDeviceAccountsSection$E3sUpWUdJGYx95ahhwQag2DtKMo
                @Override // com.oculus.systemdialog.DialogResultHandler
                public final boolean handleDialogResult(DialogResult dialogResult) {
                    return this.f$0.lambda$addAccount$14$SettingsDeviceAccountsSection(z2, dialogResult);
                }
            });
            this.mPanelApp.getDialogManager().showDialog(librarySharingUpsellDialog);
            this.mPreferencesManager.set(APP_SHARING_UPSELL_KEY, true);
            return;
        }
        addAccountEnsureDeviceOwnership();
    }

    public /* synthetic */ boolean lambda$addAccount$14$SettingsDeviceAccountsSection(final boolean z, DialogResult dialogResult) {
        if ("continue".equals(dialogResult.getDialogAction())) {
            enableLibrarySharing(true, new EnableLibrarySharingResult() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsDeviceAccountsSection$zb9m-q3L4KSkouVhncsWxHOfoz8
                @Override // com.oculus.panelapp.settings.sections.SettingsDeviceAccountsSection.EnableLibrarySharingResult
                public final void run(boolean z2) {
                    this.f$0.lambda$addAccount$13$SettingsDeviceAccountsSection(z, z2);
                }
            }, null);
        } else {
            addAccountEnsureDeviceOwnership();
        }
        return true;
    }

    public /* synthetic */ void lambda$addAccount$13$SettingsDeviceAccountsSection(boolean z, boolean z2) {
        this.mAndroidSettingsViewModel.getSettingsLogger().logDialogToggleChange(APP_SHARING_SETTING_NAME, true);
        addAccountEnsureDeviceOwnership();
        refreshSection(z);
    }

    private void setIsSimileLoginEnabledPreference() {
        this.mPreferencesManager.set(IS_SIMILE_LOGIN_ENABLED_KEY, SettingsSectionUtil.isMetaAccountLogged(this.mContext) | DeviceConfigHelper.getBoolean(this.mContext, SystemUXDeviceConfig.OCULUS_FIRST_TIME_NUX_ENABLE_FRL_DEVICE_CODE));
    }

    private void addAccountEnsureDeviceOwnership() {
        SettingsUserUtil.ensureDeviceOwnership(this.mContext, "SystemUX:SettingsDeviceAccountsSection", new AuthResultCallback<Void, AuthError>() { // from class: com.oculus.panelapp.settings.sections.SettingsDeviceAccountsSection.3
            @Override // com.oculus.authapi.AuthResultCallback
            public void onResult(@Nullable Void r1) {
                SettingsDeviceAccountsSection.this.addAccountLockPatternUpsell();
            }

            @Override // com.oculus.authapi.AuthResultCallback
            public void onError(AuthError authError) {
                SettingsDeviceAccountsSection.this.mPanelApp.getDialogManager().showDialog(AccountsDialogHelper.getDeviceOwnershipErrorDialog(SettingsDeviceAccountsSection.this.mContext, authError, DeviceConfigHelper.getBoolean(SettingsDeviceAccountsSection.this.mContext, SystemUXDeviceConfig.IS_TRUSTED_USER)));
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void addAccountLockPatternUpsell() {
        Pair pair = this.mPreferencesManager.getBoolean(MULTI_USER_LOCK_PATTERN_PREF_KEY);
        boolean z = ((Boolean) pair.first).booleanValue() && ((Boolean) pair.second).booleanValue();
        if (!LockscreenManagerHelper.isLockSet(this.mContext) && !z) {
            openSetRemoveLockDialog();
            this.mPreferencesManager.set(MULTI_USER_LOCK_PATTERN_PREF_KEY, true);
        } else {
            addAccountGetConfirmation();
        }
    }

    private void openSetRemoveLockDialog() {
        DialogDefinitionCommon dialogDefinitionCommon = new DialogDefinitionCommon(CommonSystemDialog.SET_REMOVE_LOCK_MECHANISM);
        dialogDefinitionCommon.setParameter("flow", SecurityLockDialog.FLOW_ADD_USER);
        dialogDefinitionCommon.setDialogResultHandler(new DialogResultHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsDeviceAccountsSection$imP4Me3iwgV_8EIwfgvzCWpjo7E
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(DialogResult dialogResult) {
                return this.f$0.lambda$openSetRemoveLockDialog$15$SettingsDeviceAccountsSection(dialogResult);
            }
        });
        this.mPanelApp.getDialogManager().showDialog(dialogDefinitionCommon);
    }

    public /* synthetic */ boolean lambda$openSetRemoveLockDialog$15$SettingsDeviceAccountsSection(DialogResult dialogResult) {
        addAccountGetConfirmation();
        return true;
    }

    private void addAccountGetConfirmation() {
        DialogDefinitionCustom addUserConfirmationDialog = AccountsDialogHelper.getAddUserConfirmationDialog(this.mContext);
        addUserConfirmationDialog.setDialogResultHandler(new DialogResultHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsDeviceAccountsSection$DJ1H5lGw8NvUev0y3XWHPABxv2U
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(DialogResult dialogResult) {
                return this.f$0.lambda$addAccountGetConfirmation$18$SettingsDeviceAccountsSection(dialogResult);
            }
        });
        this.mPanelApp.getDialogManager().showDialog(addUserConfirmationDialog);
    }

    public /* synthetic */ boolean lambda$addAccountGetConfirmation$18$SettingsDeviceAccountsSection(DialogResult dialogResult) {
        if (!"continue".equals(dialogResult.getDialogAction())) {
            return true;
        }
        this.mPanelApp.getBgThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsDeviceAccountsSection$1tAgq7kIjzpWGszj-p0b9pdKeu0
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$addAccountGetConfirmation$17$SettingsDeviceAccountsSection();
            }
        });
        return true;
    }

    public /* synthetic */ void lambda$addAccountGetConfirmation$17$SettingsDeviceAccountsSection() {
        try {
            if (this.mSettingsUserUtil != null) {
                this.mSettingsUserUtil.use(new SettingsUserUtil.Consumer() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsDeviceAccountsSection$640z96IUysou68CJK30TLucRG4U
                    @Override // com.oculus.panelapp.settings.sections.util.SettingsUserUtil.Consumer
                    public final void accept(OculusUserManager oculusUserManager) throws RemoteException {
                        oculusUserManager.createUserAndSwitch();
                    }
                });
            }
        } catch (Exception e) {
            Log.e(TAG, "Error creating user", e);
        }
    }

    public static boolean isDeviceOwner(OculusUser oculusUser) {
        return oculusUser.getUserId() == 0;
    }

    private void maybeStartRemoveUserProcess(OculusUser oculusUser, boolean z) throws Resources.NotFoundException {
        if (maybeShowInternetDialog()) {
            return;
        }
        showRemoveUserDialog(oculusUser, z);
    }

    private void showRemoveUserDialog(OculusUser oculusUser, boolean z) throws Resources.NotFoundException {
        this.mPanelApp.getDialogManager().showDialog(getRemoveUserDialog(oculusUser, z));
    }

    @VisibleForTesting
    protected DialogDefinitionCustom getRemoveUserDialog(final OculusUser oculusUser, final boolean z) throws Resources.NotFoundException {
        DialogDefinitionCustom removeUserDialog = AccountsDialogHelper.getRemoveUserDialog(this.mContext, oculusUser, z);
        removeUserDialog.setDialogResultHandler(new DialogResultHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsDeviceAccountsSection$PmWPzFwOcaKL5JmfXz5BGCu_mwQ
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(DialogResult dialogResult) {
                return this.f$0.lambda$getRemoveUserDialog$19$SettingsDeviceAccountsSection(oculusUser, z, dialogResult);
            }
        });
        return removeUserDialog;
    }

    public /* synthetic */ boolean lambda$getRemoveUserDialog$19$SettingsDeviceAccountsSection(OculusUser oculusUser, boolean z, DialogResult dialogResult) {
        String dialogAction = dialogResult.getDialogAction();
        if (MULTIUSER_LEARN_MORE_URI.equals(dialogResult.getDialogAction())) {
            this.mPanelApp.actionNavigate(SystemUXRoute.DEFAULT_BROWSER, String.format("ovrweb://webtask?uri=%s", Uri.encode(MULTIUSER_LEARN_MORE_URI)));
            this.mPanelApp.getDialogManager().hideDialog();
        } else if ("continue".equals(dialogAction)) {
            removeUser(oculusUser, z);
        }
        return true;
    }

    private void removeUser(final OculusUser oculusUser, final boolean z) {
        this.mPanelApp.getBgThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsDeviceAccountsSection$YlqfxL5j7Sd_SHatXJ1QHM975JA
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$removeUser$27$SettingsDeviceAccountsSection(oculusUser, z);
            }
        });
    }

    public /* synthetic */ void lambda$removeUser$27$SettingsDeviceAccountsSection(final OculusUser oculusUser, boolean z) {
        boolean z2;
        SettingsUserUtil settingsUserUtil;
        try {
            final BaseUISettingsItem baseUISettingsItemOrElse = getFilteredSettingsItems().stream().filter(new Predicate() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsDeviceAccountsSection$ONibjLBc-oyMDn63gEqIkDFNYUg
                @Override // java.util.function.Predicate
                public final boolean test(Object obj) {
                    return SettingsDeviceAccountsSection.lambda$removeUser$20((BaseUISettingsItem) obj);
                }
            }).findAny().orElse(null);
            if ((baseUISettingsItemOrElse instanceof SettingsUserGridList) && this.mSettingsUserUtil != null) {
                final boolean zBooleanValue = ((Boolean) this.mSettingsUserUtil.use(new SettingsUserUtil.Function() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsDeviceAccountsSection$YOcoZBdXzHoMCvVYFlNlkHg-B18
                    @Override // com.oculus.panelapp.settings.sections.util.SettingsUserUtil.Function
                    public final Object apply(OculusUserManager oculusUserManager) {
                        return Boolean.valueOf(oculusUserManager.canAddMoreUsers());
                    }
                })).booleanValue();
                this.mPanelApp.getUiThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsDeviceAccountsSection$BOEn0MvaITRz1TiJOcogwK7b_UA
                    @Override // java.lang.Runnable
                    public final void run() {
                        this.f$0.lambda$removeUser$22$SettingsDeviceAccountsSection(baseUISettingsItemOrElse, oculusUser, zBooleanValue);
                    }
                });
            }
            if (this.mSettingsUserUtil != null) {
                if (z) {
                    this.mSettingsUserUtil.use(new SettingsUserUtil.Consumer() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsDeviceAccountsSection$yAMbMiScSZbhKjxq6QC0zEY2jlg
                        @Override // com.oculus.panelapp.settings.sections.util.SettingsUserUtil.Consumer
                        public final void accept(OculusUserManager oculusUserManager) throws RemoteException {
                            oculusUserManager.removeSelf();
                        }
                    });
                } else {
                    initializeToolbarButton(((Boolean) this.mSettingsUserUtil.use(new SettingsUserUtil.Function() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsDeviceAccountsSection$dnExYPM8mOSOfgGH1m1WeGuRzWU
                        @Override // com.oculus.panelapp.settings.sections.util.SettingsUserUtil.Function
                        public final Object apply(OculusUserManager oculusUserManager) {
                            return SettingsDeviceAccountsSection.lambda$removeUser$24(oculusUser, oculusUserManager);
                        }
                    })).booleanValue());
                }
            }
            z2 = false;
        } catch (Exception e) {
            Log.e(TAG, "Error removing user", e);
            this.mPanelApp.getDialogManager().showDialog(AccountsDialogHelper.getErrorDialog(this.mContext));
            z2 = true;
        }
        if (!z2 || (settingsUserUtil = this.mSettingsUserUtil) == null) {
            return;
        }
        try {
            final Pair pair = (Pair) settingsUserUtil.use(new SettingsUserUtil.Function() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsDeviceAccountsSection$v_FaCGk034HxO2ys50-0k9GlY7k
                @Override // com.oculus.panelapp.settings.sections.util.SettingsUserUtil.Function
                public final Object apply(OculusUserManager oculusUserManager) {
                    return SettingsDeviceAccountsSection.lambda$removeUser$25(oculusUserManager);
                }
            });
            this.mPanelApp.getUiThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsDeviceAccountsSection$W71l3wtFWYn4IO66AsoJXw8Pcmk
                @Override // java.lang.Runnable
                public final void run() {
                    this.f$0.lambda$removeUser$26$SettingsDeviceAccountsSection(pair);
                }
            });
        } catch (RemoteException e2) {
            Log.e(TAG, "Error reinitializing the section", e2);
        }
    }

    static /* synthetic */ boolean lambda$removeUser$20(BaseUISettingsItem baseUISettingsItem) {
        return baseUISettingsItem instanceof SettingsUserGridList;
    }

    public /* synthetic */ void lambda$removeUser$22$SettingsDeviceAccountsSection(BaseUISettingsItem baseUISettingsItem, OculusUser oculusUser, boolean z) {
        ((SettingsUserGridList) baseUISettingsItem).removeUserFromList(oculusUser);
        refreshSection(z);
    }

    static /* synthetic */ Boolean lambda$removeUser$24(OculusUser oculusUser, OculusUserManager oculusUserManager) throws RemoteException {
        oculusUserManager.removeUser(oculusUser.getUserId());
        return Boolean.valueOf(oculusUserManager.canAddMoreUsers());
    }

    static /* synthetic */ Pair lambda$removeUser$25(OculusUserManager oculusUserManager) throws RemoteException {
        return new Pair(oculusUserManager.getUsers(), Boolean.valueOf(oculusUserManager.canAddMoreUsers()));
    }

    public /* synthetic */ void lambda$removeUser$26$SettingsDeviceAccountsSection(Pair pair) {
        initializeSection(this.mCurrentUser, (List) pair.first, ((Boolean) pair.second).booleanValue());
    }

    private void enableLibrarySharing(final boolean z, final EnableLibrarySharingResult enableLibrarySharingResult, @Nullable SettingsToggleActionType settingsToggleActionType) {
        if (!maybeShowInternetDialog()) {
            this.mPanelApp.getBgThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsDeviceAccountsSection$UHJINZyMnWJFiefmFh_5-j90Rmg
                @Override // java.lang.Runnable
                public final void run() throws Resources.NotFoundException {
                    this.f$0.lambda$enableLibrarySharing$31$SettingsDeviceAccountsSection(z, enableLibrarySharingResult);
                }
            });
        } else if (settingsToggleActionType != null) {
            settingsToggleActionType.refreshToggle();
        }
    }

    public /* synthetic */ void lambda$enableLibrarySharing$31$SettingsDeviceAccountsSection(boolean z, final EnableLibrarySharingResult enableLibrarySharingResult) throws Resources.NotFoundException {
        try {
            this.mSharingManager.setLibrarySharingEnabled(z);
            this.mPanelApp.getUiThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsDeviceAccountsSection$oV6Xm9C00v3cKyP_XW1GeMZ5QYY
                @Override // java.lang.Runnable
                public final void run() {
                    enableLibrarySharingResult.run(true);
                }
            });
        } catch (SharingManager.SharingManagerException e) {
            Log.e(TAG, "Error updating library sharing", e);
            this.mPanelApp.getUiThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsDeviceAccountsSection$KuYHEWeyLXFvWBxvxunYImxOVog
                @Override // java.lang.Runnable
                public final void run() {
                    enableLibrarySharingResult.run(false);
                }
            });
            DialogDefinitionCustom librarySharingErrorDialog = AccountsDialogHelper.getLibrarySharingErrorDialog(this.mContext, e.getCode());
            librarySharingErrorDialog.setDialogResultHandler(new DialogResultHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsDeviceAccountsSection$_jNlOkS731L9nJMNYJx_rQYT3lA
                @Override // com.oculus.systemdialog.DialogResultHandler
                public final boolean handleDialogResult(DialogResult dialogResult) {
                    return this.f$0.lambda$enableLibrarySharing$30$SettingsDeviceAccountsSection(dialogResult);
                }
            });
            this.mPanelApp.getDialogManager().showDialog(librarySharingErrorDialog);
        }
    }

    public /* synthetic */ boolean lambda$enableLibrarySharing$30$SettingsDeviceAccountsSection(DialogResult dialogResult) {
        Log.d(TAG, dialogResult.getDialogAction());
        if (AccountsDialogHelper.LIBRARY_SHARING_ERROR_DIALOG_SUPPORT_BUTTON.equals(dialogResult.getDialogAction())) {
            this.mPanelApp.actionNavigate(SystemUXRoute.DEFAULT_BROWSER, String.format("ovrweb://webtask?uri=%s", APP_SHARING_RESET_URI));
        }
        return true;
    }

    @Override // com.oculus.panelapp.settings.sections.SettingsSection
    public void destroy() {
        this.mAndroidSettingsViewModel.getSettingsLogger().logSettingsSectionDestroyed(getTitle());
        this.mPanelApp.releaseStatusViewModel();
        this.mPanelApp.releaseAndroidSettingsViewModel();
        this.mPanelApp.getBgThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsDeviceAccountsSection$yJmFVHLcaOmuepIn7T4xDMl2QpE
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$destroy$32$SettingsDeviceAccountsSection();
            }
        });
        OCDropdown<OculusUserContextMenuItem> oCDropdown = this.mDropdown;
        if (oCDropdown != null) {
            oCDropdown.dismiss();
        }
        OCTooltip oCTooltip = this.mAddAccountTooltip;
        if (oCTooltip != null) {
            oCTooltip.dismiss();
        }
    }

    public /* synthetic */ void lambda$destroy$32$SettingsDeviceAccountsSection() {
        try {
            if (this.mSettingsUserUtil != null) {
                this.mSettingsUserUtil.close();
            }
        } catch (Exception e) {
            Log.e(TAG, "Error closing OculusUserManager", e);
        }
    }
}
