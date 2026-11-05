package com.oculus.panelapp.library;

import android.content.Context;
import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.appmanager.info.model.InstallerResult;
import com.oculus.appmanager.info.model.InstallerResultError;
import com.oculus.common.deviceutils.DeviceUtils;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.library.model.App;
import com.oculus.library.model.Image;
import com.oculus.library.model.InstallerCallback;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import com.oculus.panelapp.destinationui.dialog.EnvironmentNotEntitledDialog;
import com.oculus.panelapp.library.utils.LibraryLogger;
import com.oculus.panelapp.library.utils.LibraryStateHelper;
import com.oculus.systemdialog.DialogButton;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogList;
import com.oculus.systemdialog.DialogListItem;
import com.oculus.systemdialog.DialogListItemImageType;
import com.oculus.systemdialog.DialogListTitle;
import com.oculus.systemdialog.DialogListType;
import com.oculus.systemdialog.DialogManager;
import com.oculus.systemdialog.DialogResult;
import com.oculus.systemdialog.DialogResultHandler;
import com.oculus.tablet.library.common.models.LibrarySorter;
import com.oculus.vrnotificationslib.VrNotifBuilder;
import com.oculus.vrshell.util.DeviceProperties;
import com.oculus.vrshell.util.LibraryApiUtil;
import com.oculus.vrshell.util.LibraryFilterUtil;
import com.oculus.vrshell.util.LibrarySortUtil;
import java.util.List;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class LibraryAppMigration {
    private static final String CANCEL_ACTION = "cancel";
    private static final String CONFIRM_ACTION = "confirm";
    private static final String DIALOG_ID = "app_migration_dialog";
    private static final String DIALOG_LOW_STORAGE_ID = "app_migration_low_storage_dialog";
    private static final int MAX_NUMBER_DISPLAYED_APPS = 20;
    private static final String TAG = LoggingUtil.tag(LibraryAppMigration.class);
    private final Context mContext;
    private final DialogManager mDialogManager;
    private boolean mLowStorageWarningShown;

    @Nullable
    private List<App> mMigrationCandidateApps;
    private final LibraryStateHelper mStateHelper;
    private final UnifiedTelemetryLogger mUnifiedTelemetryLogger;

    public LibraryAppMigration(LibraryPanelApp libraryPanelApp, LibraryStateHelper libraryStateHelper) {
        this.mContext = libraryPanelApp.getContext();
        this.mStateHelper = libraryStateHelper;
        this.mDialogManager = libraryPanelApp.getDialogManager();
        this.mUnifiedTelemetryLogger = UnifiedTelemetryLogger.getInstance(this.mContext);
    }

    public void filterAndSortApps(List<App> list, List<String> list2) {
        this.mMigrationCandidateApps = LibraryFilterUtil.filterMigratableApps(list, list2);
        LibrarySortUtil.sortAppsBySorter(this.mMigrationCandidateApps, LibrarySorter.MOST_RECENT);
        if (this.mMigrationCandidateApps.size() > 20) {
            List<App> list3 = this.mMigrationCandidateApps;
            list3.subList(20, list3.size()).clear();
        }
    }

    public void maybeLaunchAppMigrationDialog() {
        if (!hasMigrationCandidateApps()) {
            Log.d(TAG, "Not showing App Migration dialog, there are no apps to show in the dialog");
            this.mStateHelper.saveAppMigrationDialogShownState();
            this.mStateHelper.saveAppMigrationDialogActedState();
            return;
        }
        showAppMigrationDialog();
    }

    public boolean hasMigrationCandidateApps() {
        List<App> list = this.mMigrationCandidateApps;
        return list != null && list.size() > 0;
    }

    public static boolean shouldShowAppMigrationDialog(LibraryStateHelper libraryStateHelper, boolean z, boolean z2, boolean z3) {
        Log.d(TAG, "Verifying if App Migration Dialog should be shown.");
        if (z) {
            Log.d(TAG, "Not showing App Migration dialog, Shell Automation is enabled for E2E Testing");
            return false;
        }
        if (!DeviceProperties.supportsAppMigration()) {
            Log.d(TAG, "Not showing App Migration dialog, current Device is not supported");
            return false;
        }
        if (!z3) {
            Log.d(TAG, "Not showing App Migration dialog, User is not the Main user of the device");
            return false;
        }
        if (z2 && !libraryStateHelper.loadAppMigrationDialogShownState()) {
            Log.d(TAG, "Not showing App Migration dialog, not first time wearing the device");
            return false;
        }
        if (libraryStateHelper.loadAppMigrationDialogShownState() && libraryStateHelper.loadAppMigrationDialogActionState()) {
            Log.d(TAG, "Not showing App Migration dialog, Dialog has been shown once already");
            return false;
        }
        if (!libraryStateHelper.loadAppMigrationDialogShownState()) {
            Log.d(TAG, "Showing App Migration dialog, first time showing it");
        } else if (!libraryStateHelper.loadAppMigrationDialogActionState()) {
            Log.d(TAG, "Showing App Migration dialog, not the first time showing it, but user has yet to act on it");
        }
        libraryStateHelper.saveAppMigrationDialogShownState();
        return true;
    }

    public static boolean shouldDownloadMigrationAppsStoredForLaterDownload(LibraryStateHelper libraryStateHelper) {
        return libraryStateHelper.hasMigrationAppsForLaterDownload();
    }

    private void showAppMigrationDialog() {
        Log.d(TAG, "Initializing App Migration dialog");
        List<App> list = this.mMigrationCandidateApps;
        if (list == null) {
            Log.e(TAG, "mMigrationCandidateApps is null, can't show migration dialog.");
            return;
        }
        Log.d(TAG, String.format("Total apps to show: %d", Integer.valueOf(list.size())));
        final DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom(DIALOG_ID, this.mContext.getResources().getString(R.string.anytime_library_app_migration_dialog_title), this.mContext.getResources().getString(R.string.anytime_library_app_migration_dialog_description));
        dialogDefinitionCustom.setSecondaryButton(new DialogButtonText("cancel", this.mContext.getResources().getString(R.string.anytime_library_app_migration_dialog_decline_button)));
        dialogDefinitionCustom.setControllerBackButton(new DialogButton("cancel"));
        DialogList dialogList = new DialogList(DialogListType.MULTI_SELECT);
        for (App app : this.mMigrationCandidateApps) {
            Image image = app.images.get(Image.ImageName.SOURCE_SQUARE);
            DialogListItem dialogListItem = new DialogListItem(app.packageName, app.displayName, null, image == null ? null : image.uri, DialogListItemImageType.AVATAR);
            dialogListItem.setPreselected(true);
            dialogList.addListItem(dialogListItem);
        }
        dialogList.setShouldSendSelectionChangeAction(true);
        dialogList.setTitle(new DialogListTitle(this.mContext.getResources().getString(R.string.anytime_library_app_migration_dialog_list_title), false));
        dialogDefinitionCustom.setList(dialogList);
        dialogDefinitionCustom.setPrimaryButton(new DialogButtonText("confirm", getOkButtonString(this.mMigrationCandidateApps.size())));
        dialogDefinitionCustom.setDialogResultHandler(new DialogResultHandler() { // from class: com.oculus.panelapp.library.-$$Lambda$LibraryAppMigration$q-6wzihRxc4DglMv6vElBR1lQ3o
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(DialogResult dialogResult) {
                return this.f$0.lambda$showAppMigrationDialog$0$LibraryAppMigration(dialogDefinitionCustom, dialogResult);
            }
        });
        Log.d(TAG, "Finished setting up the App Migration dialog. Launching the dialog now");
        this.mDialogManager.showDialog(dialogDefinitionCustom);
    }

    public /* synthetic */ boolean lambda$showAppMigrationDialog$0$LibraryAppMigration(DialogDefinitionCustom dialogDefinitionCustom, DialogResult dialogResult) {
        String dialogAction = dialogResult.getDialogAction();
        if (dialogAction.equals(DialogList.DIALOG_LIST_SELECTION_CHANGE_ACTION)) {
            Log.d(TAG, String.format("Selected apps count changed: %d", Integer.valueOf(dialogResult.getDialogSelectedListItemIds().size())));
            dialogDefinitionCustom.setPrimaryButton(new DialogButtonText("confirm", getOkButtonString(dialogResult.getDialogSelectedListItemIds().size())).setDisabled(dialogResult.getDialogSelectedListItemIds().size() <= 0));
            this.mDialogManager.showDialog(dialogDefinitionCustom);
        } else if (dialogAction.equals("confirm")) {
            Log.d(TAG, String.format("Confirmed action: Install %d apps", Integer.valueOf(dialogResult.getDialogSelectedListItemIds().size())));
            if (DeviceUtils.isWifiConnected(this.mContext)) {
                Log.d(TAG, String.format("Installing apps for migration %d", Integer.valueOf(dialogResult.getDialogSelectedListItemIds().size())));
                installSelectedApps(dialogResult.getDialogSelectedListItemIds());
            } else {
                Log.d(TAG, "No internet connection, saving the selected apps for later download");
                this.mStateHelper.saveMigrationAppsForLaterDownload(dialogResult.getDialogSelectedListItemIds());
            }
            logResultAction(EnvironmentNotEntitledDialog.ACTION_OK, dialogResult.getDialogSelectedListItemIds().size());
            this.mStateHelper.saveAppMigrationDialogActedState();
        } else if (dialogAction.equals("cancel")) {
            logResultAction("cancel", 0);
            this.mStateHelper.saveAppMigrationDialogActedState();
        }
        return true;
    }

    public void fetchAndDownloadAppsStoredForLater() {
        if (DeviceUtils.isWifiConnected(this.mContext)) {
            installSelectedApps(this.mStateHelper.loadMigrationAppsForLaterDownload());
        }
    }

    private String getOkButtonString(int i) {
        if (i == 0) {
            return this.mContext.getResources().getString(R.string.anytime_library_app_migration_dialog_accept_button_none_apps);
        }
        return this.mContext.getResources().getString(R.string.anytime_library_app_migration_dialog_accept_button_some_apps, Integer.valueOf(i));
    }

    private void installSelectedApps(@Nullable List<String> list) {
        if (list == null || list.isEmpty()) {
            return;
        }
        Log.d(TAG, String.format("Initiating download of %d apps for migration", Integer.valueOf(list.size())));
        this.mLowStorageWarningShown = false;
        for (String str : list) {
            Log.d(TAG, String.format("Installing app %s", str));
            LibraryApiUtil.downloadAndInstallPackage_BLOCKING(this.mContext, str, new InstallerCallback() { // from class: com.oculus.panelapp.library.-$$Lambda$LibraryAppMigration$1FlCuW1Pmzx0F0WuIIB5SxCyZkI
                @Override // com.oculus.library.model.InstallerCallback
                public final void onInstallerResult(InstallerResult installerResult) {
                    this.f$0.lambda$installSelectedApps$1$LibraryAppMigration(installerResult);
                }
            });
        }
    }

    /* renamed from: com.oculus.panelapp.library.LibraryAppMigration$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$appmanager$info$model$InstallerResultError = new int[InstallerResultError.values().length];

        static {
            try {
                $SwitchMap$com$oculus$appmanager$info$model$InstallerResultError[InstallerResultError.LOW_STORAGE.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
        }
    }

    public /* synthetic */ void lambda$installSelectedApps$1$LibraryAppMigration(InstallerResult installerResult) {
        if (installerResult.isSuccess()) {
            return;
        }
        if (AnonymousClass1.$SwitchMap$com$oculus$appmanager$info$model$InstallerResultError[installerResult.error.ordinal()] == 1) {
            showLowStorageWarning();
            return;
        }
        Log.w(TAG, "Unhandled download error " + installerResult.error.name());
    }

    private void showLowStorageWarning() {
        if (this.mLowStorageWarningShown) {
            return;
        }
        this.mLowStorageWarningShown = true;
        new VrNotifBuilder(this.mContext).withTag(DIALOG_LOW_STORAGE_ID).withTitle(this.mContext.getResources().getString(R.string.anytime_library_app_migration_low_storage_toast_title)).withMessage(this.mContext.getResources().getString(R.string.anytime_library_app_migration_low_storage_toast_description)).withSystemIconResourceId(com.oculus.common.ocui.R.drawable.oc_icon_warning_filled_24).withToast().withSound().show();
    }

    private void logResultAction(String str, int i) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(LibraryLogger.LIBRARY_MONITORING_EVENT);
        analyticsEvent.setExtra("event_name", "oculus_auiv2_library_app_migration");
        analyticsEvent.setExtra("result_action", str);
        List<App> list = this.mMigrationCandidateApps;
        analyticsEvent.setExtra("apps_total", Integer.valueOf(list != null ? list.size() : 0));
        analyticsEvent.setExtra("apps_installed", Integer.valueOf(i));
        this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent, false);
    }
}
