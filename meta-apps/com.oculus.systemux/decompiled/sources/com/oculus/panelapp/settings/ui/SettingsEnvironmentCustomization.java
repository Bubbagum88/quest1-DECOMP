package com.oculus.panelapp.settings.ui;

import android.content.Context;
import android.content.res.Resources;
import android.graphics.drawable.Drawable;
import android.util.Log;
import androidx.annotation.Nullable;
import androidx.core.content.ContextCompat;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.appmanager.info.model.InstallerResult;
import com.oculus.appmanager.info.model.InstallerResultError;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.settings.CustomizationAsset;
import com.oculus.common.settings.CustomizationAssetPackage;
import com.oculus.common.settings.CustomizationUtil;
import com.oculus.library.model.App;
import com.oculus.library.model.AppStatus;
import com.oculus.library.model.InstallerCallback;
import com.oculus.os.PreferencesManager;
import com.oculus.panelapp.settings.SettingsPanelApp;
import com.oculus.panelapp.settings.ui.BaseUISettingsItem;
import com.oculus.panelapp.settings.ui.SettingsEnvironmentCustomizationTile;
import com.oculus.panelapp.settings.util.AssetLoader;
import com.oculus.panelapp.settings.util.FurnitureCustomization;
import com.oculus.panelapp.settings.util.SettingsLogger;
import com.oculus.systemdialog.DialogButton;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogResult;
import com.oculus.systemdialog.DialogResultHandler;
import com.oculus.tablet.R;
import com.oculus.vrshell.SystemUXRoute;
import com.oculus.vrshell.util.AppTileUtil;
import com.oculus.vrshell.util.AppUtil;
import com.oculus.vrshell.util.LibraryApiUtil;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class SettingsEnvironmentCustomization extends BaseUISettingsItem {
    private static final String ENVIRONMENT_CUSTOMIZATION_UNINSTALL_CANCEL_ACTION = "cancel";
    private static final String ENVIRONMENT_CUSTOMIZATION_UNINSTALL_CONFIRM_ACTION = "confirm";
    private static final String TAG = LoggingUtil.tag(SettingsEnvironmentCustomization.class);
    private final AssetLoader mAssetLoader;
    private final App mCustomization;
    private final CustomizationAssetPackage mCustomizationAssetPackage;
    private final SettingsDropdownVisibilityHandler mDropdownVisibilityHandler;
    private final boolean mIsActive;
    private final SettingsPanelApp mPanelApp;
    private final PreferencesManager mPreferencesManager;
    private final SettingsLogger mSettingsLogger;

    public int getOutlineVisibility(boolean z, boolean z2) {
        return (z || z2) ? 0 : 8;
    }

    /* synthetic */ SettingsEnvironmentCustomization(SettingsPanelApp settingsPanelApp, SettingsLogger settingsLogger, SettingsDropdownVisibilityHandler settingsDropdownVisibilityHandler, App app, boolean z, CustomizationAssetPackage customizationAssetPackage, AnonymousClass1 anonymousClass1) {
        this(settingsPanelApp, settingsLogger, settingsDropdownVisibilityHandler, app, z, customizationAssetPackage);
    }

    private SettingsEnvironmentCustomization(SettingsPanelApp settingsPanelApp, SettingsLogger settingsLogger, SettingsDropdownVisibilityHandler settingsDropdownVisibilityHandler, App app, boolean z, CustomizationAssetPackage customizationAssetPackage) {
        super(settingsPanelApp.getContext(), new SystemUXDeviceConfig[0], null);
        this.mPreferencesManager = new PreferencesManager();
        this.mPanelApp = settingsPanelApp;
        this.mSettingsLogger = settingsLogger;
        this.mDropdownVisibilityHandler = settingsDropdownVisibilityHandler;
        this.mCustomization = app;
        this.mIsActive = z;
        this.mCustomizationAssetPackage = customizationAssetPackage;
        this.mAssetLoader = new AssetLoader(settingsPanelApp.getContext(), this.mPanelApp);
    }

    @Override // com.oculus.panelapp.settings.ui.BaseUISettingsItem
    public BaseUISettingsItem.ItemType getItemType() {
        return BaseUISettingsItem.ItemType.CUSTOMIZATION_TILE;
    }

    public SettingsDropdownVisibilityHandler getDropdownVisibilityHandler() {
        return this.mDropdownVisibilityHandler;
    }

    public App getCustomization() {
        return this.mCustomization;
    }

    public boolean isActive() {
        return this.mIsActive;
    }

    public int getAttentionBadgeVisibility() {
        return AppTileUtil.shouldShowAttention(this.mCustomization) ? 0 : 8;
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
        SettingsEnvironmentCustomizationTile.ContextMenuItem[] contextMenuItemArrValues = SettingsEnvironmentCustomizationTile.ContextMenuItem.values();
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
        return (z3 && (z || z2)) ? 0 : 8;
    }

    @Nullable
    public Drawable getCTAIcon() {
        if (AnonymousClass1.$SwitchMap$com$oculus$library$model$AppStatus[this.mCustomization.status.ordinal()] == 1) {
            if (this.mIsActive) {
                return ContextCompat.getDrawable(this.mPanelApp.getContext(), com.oculus.common.ocui.R.drawable.oc_icon_check_circle_filled_24_d2d2d2);
            }
            return ContextCompat.getDrawable(this.mPanelApp.getContext(), com.oculus.common.ocui.R.drawable.oc_icon_play_circle_filled_24_d2d2d2);
        }
        return AppTileUtil.getAppTileCTAIcon(this.mPanelApp.getContext(), this.mCustomization);
    }

    public String getCTAText() {
        Resources resources = this.mPanelApp.getContext().getResources();
        if (AnonymousClass1.$SwitchMap$com$oculus$library$model$AppStatus[this.mCustomization.status.ordinal()] == 1) {
            if (this.mIsActive) {
                return resources.getString(com.oculus.panelapp.settings.R.string.settings_environment_customization_tile_cta_active);
            }
            return resources.getString(com.oculus.panelapp.settings.R.string.settings_environment_customization_tile_cta_apply);
        }
        return AppTileUtil.getAppTileCTAText(this.mPanelApp.getContext(), this.mCustomization);
    }

    public int getCTAVisibility(boolean z, boolean z2) {
        return (getOverlayVisibility(z, z2) == 0 || this.mIsActive) ? 0 : 8;
    }

    public int getDownloadProgress() {
        return AppUtil.getAppProgress(this.mCustomization);
    }

    public int getDownloadProgressBarVisibility() {
        return AppTileUtil.shouldShowProgressBar(this.mCustomization) ? 0 : 8;
    }

    @Nullable
    public String getCustomizationImageUri() {
        return AppTileUtil.getPreferredAppTileImageUri(this.mCustomization);
    }

    public String getCustomizationName() {
        return this.mCustomization.displayName;
    }

    public String getCustomizationSourceName() {
        Resources resources = this.mPanelApp.getContext().getResources();
        if (this.mCustomization.environmentSourceDisplayName != null) {
            return this.mCustomization.environmentSourceDisplayName;
        }
        return resources.getString(com.oculus.panelapp.settings.R.string.settings_environment_default_subtitle);
    }

    public int getOverlayVisibility(boolean z, boolean z2) {
        return (z || z2 || AppTileUtil.shouldForceHoverOverlay(this.mCustomization)) ? 0 : 8;
    }

    public boolean hasContextMenuItem(SettingsEnvironmentCustomizationTile.ContextMenuItem contextMenuItem) {
        return AnonymousClass1.$SwitchMap$com$oculus$panelapp$settings$ui$SettingsEnvironmentCustomizationTile$ContextMenuItem[contextMenuItem.ordinal()] == 1 && this.mCustomization.status == AppStatus.INSTALLED && !this.mIsActive;
    }

    public void onContextMenuItemClicked(SettingsEnvironmentCustomizationTile.ContextMenuItem contextMenuItem) {
        if (AnonymousClass1.$SwitchMap$com$oculus$panelapp$settings$ui$SettingsEnvironmentCustomizationTile$ContextMenuItem[contextMenuItem.ordinal()] != 1) {
            return;
        }
        Log.d(TAG, "Uninstalling customization");
        showUninstallDialog();
    }

    public void onTileClicked() {
        LibraryApiUtil.markIsSeen_BLOCKING(this.mPanelApp.getContext(), this.mCustomization.packageName);
        int i = AnonymousClass1.$SwitchMap$com$oculus$library$model$AppStatus[this.mCustomization.status.ordinal()];
        if (i == 1) {
            Log.d(TAG, "customization about to be applied");
            applyCustomization();
            return;
        }
        if (i == 2 || i == 3) {
            AppStatus appStatus = this.mCustomization.status;
            AppStatus appStatus2 = this.mCustomization.status;
            final boolean z = appStatus == AppStatus.INSTALL_AVAILABLE;
            Log.d(TAG, "customization about to be installed");
            LibraryApiUtil.downloadAndInstallPackage_BLOCKING(this.mPanelApp.getContext(), this.mCustomization.packageName, new InstallerCallback() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$SettingsEnvironmentCustomization$dgiXUsbHq39stgEyU3LFqVg1ReE
                @Override // com.oculus.library.model.InstallerCallback
                public final void onInstallerResult(InstallerResult installerResult) {
                    this.f$0.lambda$onTileClicked$0$SettingsEnvironmentCustomization(z, installerResult);
                }
            });
            return;
        }
        if (i == 4 || i == 5) {
            Log.d(TAG, "customization download about to cancel");
            LibraryApiUtil.cancelDownloadPackage_BLOCKING(this.mPanelApp.getContext(), this.mCustomization.packageName);
        }
    }

    public /* synthetic */ void lambda$onTileClicked$0$SettingsEnvironmentCustomization(boolean z, InstallerResult installerResult) {
        if (installerResult.isSuccess()) {
            if (z) {
                Log.d(TAG, "customization about to be applied");
                applyCustomization();
                LibraryApiUtil.markIsSeen_BLOCKING(this.mPanelApp.getContext(), this.mCustomization.packageName);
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

    /* renamed from: com.oculus.panelapp.settings.ui.SettingsEnvironmentCustomization$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$appmanager$info$model$InstallerResultError = new int[InstallerResultError.values().length];
        static final /* synthetic */ int[] $SwitchMap$com$oculus$common$settings$CustomizationAssetPackage;
        static final /* synthetic */ int[] $SwitchMap$com$oculus$library$model$AppStatus;
        static final /* synthetic */ int[] $SwitchMap$com$oculus$panelapp$settings$ui$SettingsEnvironmentCustomizationTile$ContextMenuItem;

        static {
            try {
                $SwitchMap$com$oculus$appmanager$info$model$InstallerResultError[InstallerResultError.LOW_STORAGE.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$appmanager$info$model$InstallerResultError[InstallerResultError.NETWORK_ERROR.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            $SwitchMap$com$oculus$common$settings$CustomizationAssetPackage = new int[CustomizationAssetPackage.values().length];
            try {
                $SwitchMap$com$oculus$common$settings$CustomizationAssetPackage[CustomizationAssetPackage.OFFICE_FURNITURE.ordinal()] = 1;
            } catch (NoSuchFieldError unused3) {
            }
            $SwitchMap$com$oculus$panelapp$settings$ui$SettingsEnvironmentCustomizationTile$ContextMenuItem = new int[SettingsEnvironmentCustomizationTile.ContextMenuItem.values().length];
            try {
                $SwitchMap$com$oculus$panelapp$settings$ui$SettingsEnvironmentCustomizationTile$ContextMenuItem[SettingsEnvironmentCustomizationTile.ContextMenuItem.UNINSTALL.ordinal()] = 1;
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

    private void applyCustomization() {
        if (this.mCustomization.packageName.isEmpty()) {
            Log.w(TAG, "Can't apply a customization without a valid packageName");
        } else {
            if (AnonymousClass1.$SwitchMap$com$oculus$common$settings$CustomizationAssetPackage[this.mCustomizationAssetPackage.ordinal()] != 1) {
                return;
            }
            new FurnitureCustomization(CustomizationUtil.getCustomizationPath(this.mCustomization.packageName, CustomizationAsset.DESK), CustomizationUtil.getCustomizationPath(this.mCustomization.packageName, CustomizationAsset.COUCH)).apply();
        }
    }

    private void showUninstallDialog() {
        Resources resources = this.mPanelApp.getContext().getResources();
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom("settings_environment_customization_uninstall_dialog", resources.getString(com.oculus.panelapp.settings.R.string.settings_environment_customization_dialog_uninstall_title), resources.getString(com.oculus.panelapp.settings.R.string.settings_environment_customization_dialog_uninstall_body));
        dialogDefinitionCustom.setPrimaryButton(new DialogButtonText("confirm", resources.getString(com.oculus.panelapp.settings.R.string.settings_environment_customization_dialog_uninstall_confirm)));
        dialogDefinitionCustom.setSecondaryButton(new DialogButtonText("cancel", resources.getString(com.oculus.panelapp.settings.R.string.settings_environment_customization_dialog_uninstall_cancel)));
        dialogDefinitionCustom.setControllerBackButton(new DialogButton("cancel"));
        dialogDefinitionCustom.setDialogResultHandler(new DialogResultHandler() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$SettingsEnvironmentCustomization$Orhoj15onZdretHiVFv169HDyjw
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(DialogResult dialogResult) {
                return this.f$0.lambda$showUninstallDialog$1$SettingsEnvironmentCustomization(dialogResult);
            }
        });
        this.mPanelApp.getDialogManager().showDialog(dialogDefinitionCustom);
    }

    public /* synthetic */ boolean lambda$showUninstallDialog$1$SettingsEnvironmentCustomization(DialogResult dialogResult) {
        if ("confirm".equals(dialogResult.getDialogAction())) {
            Log.d(TAG, "confirm uninstalling customization");
            LibraryApiUtil.uninstallPackage_BLOCKING(this.mPanelApp.getContext(), this.mCustomization.packageName);
            return true;
        }
        Log.d(TAG, "canceled uninstall");
        return true;
    }

    public static class Builder extends BaseUISettingsItem.Builder {
        private final App mCustomization;
        private final CustomizationAssetPackage mCustomizationAssetPackage;
        private final SettingsDropdownVisibilityHandler mDropdownVisibilityHandler;
        private final boolean mIsActive;
        private final SettingsPanelApp mPanelApp;
        private final SettingsLogger mSettingsLogger;

        public Builder(SettingsPanelApp settingsPanelApp, SettingsLogger settingsLogger, SettingsDropdownVisibilityHandler settingsDropdownVisibilityHandler, App app, boolean z, CustomizationAssetPackage customizationAssetPackage) {
            this.mPanelApp = settingsPanelApp;
            this.mSettingsLogger = settingsLogger;
            this.mDropdownVisibilityHandler = settingsDropdownVisibilityHandler;
            this.mCustomization = app;
            this.mIsActive = z;
            this.mCustomizationAssetPackage = customizationAssetPackage;
        }

        @Override // com.oculus.panelapp.settings.ui.BaseUISettingsItem.Builder
        public BaseUISettingsItem build() {
            return new SettingsEnvironmentCustomization(this.mPanelApp, this.mSettingsLogger, this.mDropdownVisibilityHandler, this.mCustomization, this.mIsActive, this.mCustomizationAssetPackage, null);
        }
    }
}
