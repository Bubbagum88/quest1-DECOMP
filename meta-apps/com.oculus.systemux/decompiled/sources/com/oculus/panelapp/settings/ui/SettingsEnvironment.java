package com.oculus.panelapp.settings.ui;

import android.content.Context;
import android.content.pm.PackageManager;
import android.content.res.AssetManager;
import android.content.res.Resources;
import android.graphics.drawable.Drawable;
import android.text.TextUtils;
import android.util.Log;
import androidx.annotation.Nullable;
import androidx.core.content.ContextCompat;
import com.facebook.common.stringformat.StringFormatUtil;
import com.oculus.appmanager.info.model.InstallerResult;
import com.oculus.appmanager.info.model.InstallerResultError;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.settings.CustomizationAsset;
import com.oculus.common.settings.CustomizationUtil;
import com.oculus.common.settings.EnvironmentUtil;
import com.oculus.library.model.App;
import com.oculus.library.model.AppStatus;
import com.oculus.library.model.InstallerCallback;
import com.oculus.os.SettingsManager;
import com.oculus.panelapp.settings.SettingsPanelApp;
import com.oculus.panelapp.settings.ui.BaseUISettingsItem;
import com.oculus.panelapp.settings.ui.SettingsEnvironmentTile;
import com.oculus.panelapp.settings.util.FurnitureCustomization;
import com.oculus.panelapp.settings.util.SettingsLogger;
import com.oculus.systemdialog.DialogButton;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogResult;
import com.oculus.systemdialog.DialogResultHandler;
import com.oculus.tablet.R;
import com.oculus.tablet.navigation.TabletDeepLinkingUriUtil;
import com.oculus.util.constants.OculusConstants;
import com.oculus.vrshell.SystemUXRoute;
import com.oculus.vrshell.util.AppTileUtil;
import com.oculus.vrshell.util.AppUtil;
import com.oculus.vrshell.util.DeviceProperties;
import com.oculus.vrshell.util.LibraryApiUtil;

/* loaded from: classes2.dex */
public final class SettingsEnvironment extends BaseUISettingsItem {
    private static final String DEFAULT_COUCH_FILE_NAME = "couch.clay";
    private static final String DEFAULT_DESK_FILE_NAME = "desk.clay";
    private static final String ENVIRONMENT_UNINSTALL_CANCEL_ACTION = "cancel_uninstall";
    private static final String ENVIRONMENT_UNINSTALL_CONFIRM_ACTION = "confirm";
    private static final float NO_INTERACTION_ALPHA = 0.4f;
    private static final String TAG = LoggingUtil.tag(SettingsEnvironment.class);
    private final SettingsDropdownVisibilityHandler mDropdownVisibilityHandler;
    private final App mEnvironment;
    private final boolean mHasDefaultFurniture;
    private final boolean mIsActive;
    private final boolean mIsInteractable;
    private final SettingsPanelApp mPanelApp;
    private final SettingsLogger mSettingsLogger;
    private final SettingsManager mSettingsManager;

    /* synthetic */ SettingsEnvironment(SettingsPanelApp settingsPanelApp, SettingsLogger settingsLogger, SettingsDropdownVisibilityHandler settingsDropdownVisibilityHandler, App app, boolean z, boolean z2, AnonymousClass1 anonymousClass1) {
        this(settingsPanelApp, settingsLogger, settingsDropdownVisibilityHandler, app, z, z2);
    }

    public static class Customization {
        private final Runnable mOnTileClicked;
        public final String thumbnail;
        public final String title;

        public Customization(String str, String str2, Runnable runnable) {
            this.title = str;
            this.thumbnail = str2;
            this.mOnTileClicked = runnable;
        }
    }

    private SettingsEnvironment(SettingsPanelApp settingsPanelApp, SettingsLogger settingsLogger, SettingsDropdownVisibilityHandler settingsDropdownVisibilityHandler, App app, boolean z, boolean z2) {
        super(settingsPanelApp.getContext(), new SystemUXDeviceConfig[0], null);
        this.mSettingsManager = new SettingsManager();
        this.mPanelApp = settingsPanelApp;
        this.mSettingsLogger = settingsLogger;
        this.mDropdownVisibilityHandler = settingsDropdownVisibilityHandler;
        this.mEnvironment = app;
        this.mIsActive = z;
        this.mIsInteractable = z2;
        this.mHasDefaultFurniture = hasDefaultFurniture();
    }

    public float getLayoutAlpha() {
        if (this.mIsInteractable) {
            return 1.0f;
        }
        return NO_INTERACTION_ALPHA;
    }

    public boolean shouldShowElement(boolean z) {
        return this.mPanelApp.isQdsEnabled() == z;
    }

    public int getQdsVisibility(boolean z) {
        return shouldShowElement(z) ? 0 : 8;
    }

    @Override // com.oculus.panelapp.settings.ui.BaseUISettingsItem
    public BaseUISettingsItem.ItemType getItemType() {
        return BaseUISettingsItem.ItemType.ENVIRONMENT_TILE;
    }

    public SettingsDropdownVisibilityHandler getDropdownVisibilityHandler() {
        return this.mDropdownVisibilityHandler;
    }

    public App getEnvironment() {
        return this.mEnvironment;
    }

    public boolean isActive() {
        return this.mIsActive;
    }

    public boolean isInteractable() {
        return this.mIsInteractable;
    }

    public int getAttentionBadgeVisibility() {
        return (AppTileUtil.shouldShowAttention(this.mEnvironment) && this.mIsInteractable) ? 0 : 8;
    }

    public Drawable getContextMenuButtonIcon(boolean z) {
        int i;
        Context context = this.mPanelApp.getContext();
        if (z) {
            i = R.drawable.anytime_tablet_library_app_tile_context_menu_button_hovered;
        } else {
            i = R.drawable.anytime_tablet_library_app_tile_context_menu_button;
        }
        return ContextCompat.getDrawable(context, i);
    }

    public int getContextMenuButtonVisibility(boolean z, boolean z2) {
        boolean z3;
        SettingsEnvironmentTile.ContextMenuItem[] contextMenuItemArrValues = SettingsEnvironmentTile.ContextMenuItem.values();
        int length = contextMenuItemArrValues.length;
        int i = 0;
        while (true) {
            if (i >= length) {
                z3 = false;
                break;
            }
            if (hasContextMenuItem(contextMenuItemArrValues[i])) {
                z3 = true;
                break;
            }
            i++;
        }
        return (z3 && (z || z2) && this.mIsInteractable) ? 0 : 8;
    }

    public Drawable getCTAIcon() {
        if (AnonymousClass1.$SwitchMap$com$oculus$library$model$AppStatus[this.mEnvironment.status.ordinal()] == 1) {
            if (canCustomize()) {
                return ContextCompat.getDrawable(this.mPanelApp.getContext(), com.oculus.common.ocui.R.drawable.oc_icon_edit_filled_24_d2d2d2);
            }
            if (this.mIsActive) {
                return ContextCompat.getDrawable(this.mPanelApp.getContext(), com.oculus.common.ocui.R.drawable.oc_icon_check_circle_filled_24_d2d2d2);
            }
            return ContextCompat.getDrawable(this.mPanelApp.getContext(), com.oculus.common.ocui.R.drawable.oc_icon_play_circle_filled_24_d2d2d2);
        }
        return AppTileUtil.getAppTileCTAIcon(this.mPanelApp.getContext(), this.mEnvironment);
    }

    public String getCTAText() {
        Resources resources = this.mPanelApp.getContext().getResources();
        if (AnonymousClass1.$SwitchMap$com$oculus$library$model$AppStatus[this.mEnvironment.status.ordinal()] == 1) {
            if (canCustomize()) {
                return resources.getString(com.oculus.panelapp.settings.R.string.settings_environment_context_menu_item_customize);
            }
            if (this.mIsActive) {
                return resources.getString(com.oculus.panelapp.settings.R.string.settings_environment_tile_cta_active);
            }
            return resources.getString(com.oculus.panelapp.settings.R.string.settings_environment_tile_cta_apply);
        }
        return AppTileUtil.getAppTileCTAText(this.mPanelApp.getContext(), this.mEnvironment);
    }

    public int getCTAVisibility(boolean z, boolean z2) {
        return (((z || z2 || AppTileUtil.shouldForceHoverOverlay(this.mEnvironment)) && this.mIsInteractable) || this.mIsActive) ? 0 : 8;
    }

    public int getDownloadProgress() {
        return AppUtil.getAppProgress(this.mEnvironment);
    }

    public int getDownloadProgressBarVisibility(boolean z) {
        return (this.mPanelApp.isQdsEnabled() == z && AppTileUtil.shouldShowProgressBar(this.mEnvironment)) ? 0 : 8;
    }

    public String getEnvironmentImageUri() {
        return AppTileUtil.getPreferredAppTileImageUri(this.mEnvironment);
    }

    public String getEnvironmentName() {
        return this.mEnvironment.displayName;
    }

    public String getEnvironmentSourceName() {
        Resources resources = this.mPanelApp.getContext().getResources();
        if (this.mEnvironment.environmentSourceDisplayName != null) {
            return this.mEnvironment.environmentSourceDisplayName;
        }
        return resources.getString(com.oculus.panelapp.settings.R.string.settings_environment_default_subtitle);
    }

    public int getOutlineVisibility(boolean z, boolean z2, boolean z3) {
        return ((z || z2) && this.mIsInteractable && shouldShowElement(z3)) ? 0 : 8;
    }

    public int getOverlayVisibility(boolean z, boolean z2) {
        return (z || z2 || AppTileUtil.shouldForceHoverOverlay(this.mEnvironment) || !this.mIsInteractable) ? 0 : 8;
    }

    public boolean hasContextMenuItem(SettingsEnvironmentTile.ContextMenuItem contextMenuItem) {
        int i = AnonymousClass1.$SwitchMap$com$oculus$panelapp$settings$ui$SettingsEnvironmentTile$ContextMenuItem[contextMenuItem.ordinal()];
        if (i == 1) {
            if (EnvironmentUtil.PASSTHROUGH_PACKAGE_NAME.equals(this.mEnvironment.packageName) || EnvironmentUtil.isUnknownSource(this.mEnvironment) || this.mEnvironment.status != AppStatus.INSTALLED || DeviceProperties.getFallbackDefaultEnvironmentPackageName().equals(this.mEnvironment.packageName)) {
                return false;
            }
            return !EnvironmentUtil.getEnvironmentPath(this.mEnvironment.packageName).equals(this.mSettingsManager.getString(OculusConstants.SETTINGS_KEY_ENVIRONMENT_DEFAULT, ""));
        }
        if (i == 2 && !EnvironmentUtil.isUnknownSource(this.mEnvironment)) {
            return !TextUtils.isEmpty(this.mEnvironment.environmentSourceId);
        }
        return false;
    }

    public void onContextMenuItemClicked(SettingsEnvironmentTile.ContextMenuItem contextMenuItem) {
        int i = AnonymousClass1.$SwitchMap$com$oculus$panelapp$settings$ui$SettingsEnvironmentTile$ContextMenuItem[contextMenuItem.ordinal()];
        if (i == 1) {
            this.mSettingsLogger.logEnvironmentEvent(SettingsLogger.EnvironmentEvent.SubEvent.UNINSTALL_BEGIN, this.mEnvironment);
            showUninstallDialog();
        } else {
            if (i != 2) {
                return;
            }
            this.mSettingsLogger.logEnvironmentEvent(SettingsLogger.EnvironmentEvent.SubEvent.VIEW_SOURCE, this.mEnvironment);
            this.mPanelApp.actionNavigate(SystemUXRoute.STORE, "/item/" + this.mEnvironment.environmentSourceId);
        }
    }

    public void onTileClicked() {
        if (this.mIsInteractable) {
            markEnvironmentSeen();
            int i = AnonymousClass1.$SwitchMap$com$oculus$library$model$AppStatus[this.mEnvironment.status.ordinal()];
            if (i == 1) {
                this.mSettingsLogger.logEnvironmentEvent(SettingsLogger.EnvironmentEvent.SubEvent.APPLY, this.mEnvironment);
                this.mSettingsManager.setString(OculusConstants.SETTINGS_KEY_ENVIRONMENT_SELECTED, EnvironmentUtil.getEnvironmentPath(this.mEnvironment.packageName));
                if (this.mHasDefaultFurniture) {
                    new FurnitureCustomization(CustomizationUtil.getCustomizationPath(this.mEnvironment.packageName, CustomizationAsset.DESK), CustomizationUtil.getCustomizationPath(this.mEnvironment.packageName, CustomizationAsset.COUCH), this.mEnvironment.packageName).apply();
                    this.mSettingsLogger.logEnvironmentEvent(SettingsLogger.EnvironmentEvent.SubEvent.APPLY_DEFAULT_FURNITURE, this.mEnvironment);
                    if (canCustomize()) {
                        this.mPanelApp.actionNavigate(SystemUXRoute.SETTINGS, StringFormatUtil.formatStrLocaleSafe("%s?package=%s", TabletDeepLinkingUriUtil.SETTINGS_ENVIRONMENT_CUSTOMIZATION_URI, this.mEnvironment.packageName));
                        return;
                    }
                    return;
                }
                return;
            }
            if (i == 2 || i == 3) {
                AppStatus appStatus = this.mEnvironment.status;
                AppStatus appStatus2 = this.mEnvironment.status;
                boolean z = appStatus == AppStatus.INSTALL_AVAILABLE;
                this.mSettingsLogger.logEnvironmentEvent("install", this.mEnvironment);
                installEnvironment(z);
                return;
            }
            if (i == 4 || i == 5) {
                this.mSettingsLogger.logEnvironmentEvent("cancel", this.mEnvironment);
                cancelInstallEnvironment();
            }
        }
    }

    private void markEnvironmentSeen() {
        this.mPanelApp.getBgThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$SettingsEnvironment$D-tmeFQ-5pB6dpPC9nYcKVVWv-I
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$markEnvironmentSeen$0$SettingsEnvironment();
            }
        });
    }

    public /* synthetic */ void lambda$markEnvironmentSeen$0$SettingsEnvironment() {
        LibraryApiUtil.markIsSeen_BLOCKING(this.mPanelApp.getContext(), this.mEnvironment.packageName);
    }

    private void installEnvironment(final boolean z) {
        this.mPanelApp.getBgThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$SettingsEnvironment$VLWZVj2OQdTWGMKYFR3l4xRx3Kg
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$installEnvironment$3$SettingsEnvironment(z);
            }
        });
    }

    public /* synthetic */ void lambda$installEnvironment$3$SettingsEnvironment(final boolean z) {
        LibraryApiUtil.downloadAndInstallPackage_BLOCKING(this.mPanelApp.getContext(), this.mEnvironment.packageName, new InstallerCallback() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$SettingsEnvironment$8nRoU3ERNTdkR51lEreiUZ_rtBk
            @Override // com.oculus.library.model.InstallerCallback
            public final void onInstallerResult(InstallerResult installerResult) {
                this.f$0.lambda$installEnvironment$2$SettingsEnvironment(z, installerResult);
            }
        });
    }

    public /* synthetic */ void lambda$installEnvironment$2$SettingsEnvironment(final boolean z, final InstallerResult installerResult) {
        this.mPanelApp.getUiThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$SettingsEnvironment$W4D4NxQ4BsZnLpDh3WTwf-oJt7U
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$installEnvironment$1$SettingsEnvironment(installerResult, z);
            }
        });
    }

    public /* synthetic */ void lambda$installEnvironment$1$SettingsEnvironment(InstallerResult installerResult, boolean z) {
        if (installerResult.isSuccess()) {
            if (z) {
                this.mSettingsLogger.logEnvironmentEvent(SettingsLogger.EnvironmentEvent.SubEvent.APPLY, this.mEnvironment);
                this.mSettingsManager.setString(OculusConstants.SETTINGS_KEY_ENVIRONMENT_SELECTED, EnvironmentUtil.getEnvironmentPath(this.mEnvironment.packageName));
                markEnvironmentSeen();
                return;
            }
            return;
        }
        int i = AnonymousClass1.$SwitchMap$com$oculus$appmanager$info$model$InstallerResultError[installerResult.error.ordinal()];
        if (i == 1) {
            this.mPanelApp.actionNavigate(SystemUXRoute.APP_DOWNLOAD_FAILURE_LOW_STORAGE, "");
            return;
        }
        if (i == 2) {
            this.mPanelApp.actionNavigate(SystemUXRoute.WIFI, "");
            return;
        }
        Log.w(TAG, "Unhandled download error " + installerResult.error.name());
    }

    /* renamed from: com.oculus.panelapp.settings.ui.SettingsEnvironment$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$appmanager$info$model$InstallerResultError = new int[InstallerResultError.values().length];
        static final /* synthetic */ int[] $SwitchMap$com$oculus$library$model$AppStatus;
        static final /* synthetic */ int[] $SwitchMap$com$oculus$panelapp$settings$ui$SettingsEnvironmentTile$ContextMenuItem;

        static {
            try {
                $SwitchMap$com$oculus$appmanager$info$model$InstallerResultError[InstallerResultError.LOW_STORAGE.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$appmanager$info$model$InstallerResultError[InstallerResultError.NETWORK_ERROR.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            $SwitchMap$com$oculus$panelapp$settings$ui$SettingsEnvironmentTile$ContextMenuItem = new int[SettingsEnvironmentTile.ContextMenuItem.values().length];
            try {
                $SwitchMap$com$oculus$panelapp$settings$ui$SettingsEnvironmentTile$ContextMenuItem[SettingsEnvironmentTile.ContextMenuItem.UNINSTALL.ordinal()] = 1;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$settings$ui$SettingsEnvironmentTile$ContextMenuItem[SettingsEnvironmentTile.ContextMenuItem.VIEW_SOURCE.ordinal()] = 2;
            } catch (NoSuchFieldError unused4) {
            }
            $SwitchMap$com$oculus$library$model$AppStatus = new int[AppStatus.values().length];
            try {
                $SwitchMap$com$oculus$library$model$AppStatus[AppStatus.INSTALLED.ordinal()] = 1;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                $SwitchMap$com$oculus$library$model$AppStatus[AppStatus.INSTALL_AVAILABLE.ordinal()] = 2;
            } catch (NoSuchFieldError unused6) {
            }
            try {
                $SwitchMap$com$oculus$library$model$AppStatus[AppStatus.ENTITLED.ordinal()] = 3;
            } catch (NoSuchFieldError unused7) {
            }
            try {
                $SwitchMap$com$oculus$library$model$AppStatus[AppStatus.DOWNLOAD_QUEUED.ordinal()] = 4;
            } catch (NoSuchFieldError unused8) {
            }
            try {
                $SwitchMap$com$oculus$library$model$AppStatus[AppStatus.DOWNLOADING.ordinal()] = 5;
            } catch (NoSuchFieldError unused9) {
            }
        }
    }

    private void cancelInstallEnvironment() {
        this.mPanelApp.getBgThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$SettingsEnvironment$NED8ydMuEXmuQeCvu-KMiMI5324
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$cancelInstallEnvironment$4$SettingsEnvironment();
            }
        });
    }

    public /* synthetic */ void lambda$cancelInstallEnvironment$4$SettingsEnvironment() {
        LibraryApiUtil.cancelDownloadPackage_BLOCKING(this.mPanelApp.getContext(), this.mEnvironment.packageName);
    }

    private void showUninstallDialog() {
        Resources resources = this.mPanelApp.getContext().getResources();
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom("settings_environment_uninstall_dialog", resources.getString(com.oculus.panelapp.settings.R.string.settings_environment_dialog_uninstall_title), resources.getString(com.oculus.panelapp.settings.R.string.settings_environment_dialog_uninstall_body));
        dialogDefinitionCustom.setPrimaryButton(new DialogButtonText("confirm", resources.getString(com.oculus.panelapp.settings.R.string.settings_environment_dialog_uninstall_confirm)));
        dialogDefinitionCustom.setSecondaryButton(new DialogButtonText(ENVIRONMENT_UNINSTALL_CANCEL_ACTION, resources.getString(com.oculus.panelapp.settings.R.string.settings_environment_dialog_uninstall_cancel)));
        dialogDefinitionCustom.setControllerBackButton(new DialogButton(ENVIRONMENT_UNINSTALL_CANCEL_ACTION));
        dialogDefinitionCustom.setDialogResultHandler(new DialogResultHandler() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$SettingsEnvironment$kB5zHtP1fDJnu59TrFMYh90g-QE
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(DialogResult dialogResult) {
                return this.f$0.lambda$showUninstallDialog$5$SettingsEnvironment(dialogResult);
            }
        });
        this.mPanelApp.getDialogManager().showDialog(dialogDefinitionCustom);
    }

    public /* synthetic */ boolean lambda$showUninstallDialog$5$SettingsEnvironment(DialogResult dialogResult) {
        if ("confirm".equals(dialogResult.getDialogAction())) {
            this.mSettingsLogger.logEnvironmentEvent(SettingsLogger.EnvironmentEvent.SubEvent.UNINSTALL_CONFIRM, this.mEnvironment);
            if (EnvironmentUtil.getEnvironmentPath(this.mEnvironment.packageName).equals(this.mSettingsManager.getString(OculusConstants.SETTINGS_KEY_ENVIRONMENT_SELECTED, ""))) {
                this.mSettingsManager.setString(OculusConstants.SETTINGS_KEY_ENVIRONMENT_SELECTED, this.mSettingsManager.getString(OculusConstants.SETTINGS_KEY_ENVIRONMENT_DEFAULT, ""));
            }
            uninstallEnvironment();
            return true;
        }
        this.mSettingsLogger.logEnvironmentEvent(SettingsLogger.EnvironmentEvent.SubEvent.UNINSTALL_CANCEL, this.mEnvironment);
        return true;
    }

    private void uninstallEnvironment() {
        this.mPanelApp.getBgThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$SettingsEnvironment$LSeLq6MPnxE3Z4_WZm2_3bOQYoA
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$uninstallEnvironment$6$SettingsEnvironment();
            }
        });
    }

    public /* synthetic */ void lambda$uninstallEnvironment$6$SettingsEnvironment() {
        LibraryApiUtil.uninstallPackage_BLOCKING(this.mPanelApp.getContext(), this.mEnvironment.packageName);
    }

    @Nullable
    private AssetManager getAssetManager(@Nullable String str) {
        if (str == null) {
            return null;
        }
        try {
            PackageManager packageManager = this.mPanelApp.getContext().getPackageManager();
            if (packageManager != null) {
                return packageManager.getResourcesForApplication(str).getAssets();
            }
            return null;
        } catch (PackageManager.NameNotFoundException unused) {
            return null;
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:21:0x0040  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private boolean hasDefaultFurniture() throws java.io.IOException {
        /*
            r8 = this;
            com.oculus.library.model.App r0 = r8.mEnvironment
            java.lang.String r0 = r0.packageName
            android.content.res.AssetManager r0 = r8.getAssetManager(r0)
            r1 = 1
            r2 = 0
            if (r0 == 0) goto L40
            java.lang.String r3 = ""
            java.lang.String[] r0 = r0.list(r3)     // Catch: java.io.IOException -> L35
            if (r0 == 0) goto L40
            r3 = 0
            r4 = 0
            r5 = 0
        L17:
            int r6 = r0.length     // Catch: java.io.IOException -> L33
            if (r3 >= r6) goto L42
            r6 = r0[r3]     // Catch: java.io.IOException -> L33
            java.lang.String r7 = "desk.clay"
            boolean r6 = r6.equals(r7)     // Catch: java.io.IOException -> L33
            if (r6 == 0) goto L25
            r4 = 1
        L25:
            r6 = r0[r3]     // Catch: java.io.IOException -> L33
            java.lang.String r7 = "couch.clay"
            boolean r6 = r6.equals(r7)     // Catch: java.io.IOException -> L33
            if (r6 == 0) goto L30
            r5 = 1
        L30:
            int r3 = r3 + 1
            goto L17
        L33:
            r0 = move-exception
            goto L38
        L35:
            r0 = move-exception
            r4 = 0
            r5 = 0
        L38:
            java.lang.String r3 = com.oculus.panelapp.settings.ui.SettingsEnvironment.TAG
            java.lang.String r6 = "AssetManager unable to read assets"
            android.util.Log.w(r3, r6, r0)
            goto L42
        L40:
            r4 = 0
            r5 = 0
        L42:
            if (r4 == 0) goto L47
            if (r5 == 0) goto L47
            goto L48
        L47:
            r1 = 0
        L48:
            return r1
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.settings.ui.SettingsEnvironment.hasDefaultFurniture():boolean");
    }

    private boolean canCustomize() {
        return this.mHasDefaultFurniture && DeviceConfigHelper.getBoolean(this.mPanelApp.getContext(), SystemUXDeviceConfig.OCULUS_CUSTOMIZABLE_ENVIRONMENTS_GATING);
    }

    public static class Builder extends BaseUISettingsItem.Builder {
        private final SettingsDropdownVisibilityHandler mDropdownVisibilityHandler;
        private final App mEnvironment;
        private final boolean mIsActive;
        private boolean mIsInteractable = true;
        private final SettingsPanelApp mPanelApp;
        private final SettingsLogger mSettingsLogger;

        public Builder(SettingsPanelApp settingsPanelApp, SettingsLogger settingsLogger, SettingsDropdownVisibilityHandler settingsDropdownVisibilityHandler, App app, boolean z) {
            this.mPanelApp = settingsPanelApp;
            this.mSettingsLogger = settingsLogger;
            this.mDropdownVisibilityHandler = settingsDropdownVisibilityHandler;
            this.mEnvironment = app;
            this.mIsActive = z;
        }

        public Builder isInteractable(boolean z) {
            this.mIsInteractable = z;
            return this;
        }

        @Override // com.oculus.panelapp.settings.ui.BaseUISettingsItem.Builder
        public BaseUISettingsItem build() {
            return new SettingsEnvironment(this.mPanelApp, this.mSettingsLogger, this.mDropdownVisibilityHandler, this.mEnvironment, this.mIsActive, this.mIsInteractable, null);
        }
    }
}
