package com.oculus.panelapp.androiddialog.dialogs.common.applaunch;

import android.content.Context;
import android.content.res.Resources;
import android.os.Handler;
import android.text.TextUtils;
import android.text.format.DateUtils;
import android.util.Log;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.assistant.service.api.OculusAssistantContract;
import com.oculus.cloudstoragehelper.CloudStorageCallback;
import com.oculus.cloudstoragehelper.CloudStorageHelper;
import com.oculus.cloudstoragehelper.CloudStorageResult;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import com.oculus.panelapp.androiddialog.R;
import com.oculus.panelapp.androiddialog.dialogs.common.CommonDialog;
import com.oculus.panelapp.androiddialog.dialogs.common.CommonDialogController;
import com.oculus.systemdialog.CommonSystemDialog;
import com.oculus.systemdialog.CommonSystemDialogActions;
import com.oculus.systemdialog.DialogButton;
import com.oculus.systemdialog.DialogButtonPrimary;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogList;
import com.oculus.systemdialog.DialogListItem;
import com.oculus.systemdialog.DialogListType;
import com.oculus.systemdialog.DialogPrimaryButtonStyle;
import com.oculus.systemdialog.DialogResult;
import com.oculus.systemdialog.DialogResultHandler;
import com.oculus.vrshell.util.LibraryApiUtil;
import java.util.UUID;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class AppLaunchBlockedCloudStorageDialog implements CommonDialog {
    private static final long CALLBACK_TIMEOUT_MS = 5000;
    private static final int DATE_FLAGS = 65553;
    private static final String INTERNAL_ACTION_LAUNCH = "launch";
    private static final String INTERNAL_ACTION_USE_LOCAL = "use_local";
    private static final String INTERNAL_ACTION_USE_REMOTE = "use_remote";
    private static final String PARAM_PACKAGE_NAME = "package_name";
    private static final String TAG = LoggingUtil.tag(AppLaunchBlockedCloudStorageDialog.class);
    private String mAppId;
    private final String mAppPackage;
    private final CloudStorageCallbackImpl mCloudStorageCallback;
    private boolean mCloudSyncIsResolution;
    private float mCloudSyncProgress;
    private CloudSyncStatus mCloudSyncStatus;
    private CommonDialogController mCommonDialogController;
    private long mConflictDeviceDate;
    private long mConflictRemoteDate;
    private Context mContext;
    private final String mDialogId;
    private UnifiedTelemetryLogger mUnifiedTelemetryLogger;

    public AppLaunchBlockedCloudStorageDialog(JSONObject jSONObject) {
        this.mAppPackage = jSONObject.optString("package_name", "");
        Log.d(TAG, "Target package = " + this.mAppPackage);
        this.mCloudStorageCallback = new CloudStorageCallbackImpl();
        this.mCloudSyncStatus = CloudSyncStatus.NONE;
        this.mDialogId = UUID.randomUUID().toString();
    }

    @Override // com.oculus.panelapp.androiddialog.dialogs.common.CommonDialog
    @Initializer
    public void initialize(Context context, CommonDialogController commonDialogController) {
        this.mContext = context;
        this.mCommonDialogController = commonDialogController;
        this.mAppId = !TextUtils.isEmpty(this.mAppPackage) ? LibraryApiUtil.getApplicationId_BLOCKING(context, this.mAppPackage) : "";
        this.mUnifiedTelemetryLogger = UnifiedTelemetryLogger.getInstance(context);
        setDialogConfiguration();
        logDialogAction("configure");
        if (TextUtils.isEmpty(this.mAppId)) {
            actionInvalidArgument();
        } else {
            actionSync();
        }
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    /* JADX WARN: Removed duplicated region for block: B:23:0x004b  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void onAction(java.lang.String r10) {
        /*
            r9 = this;
            int r0 = r10.hashCode()
            java.lang.String r1 = "invalid_argument"
            java.lang.String r2 = "continue"
            r3 = 5
            r4 = 4
            r5 = 3
            r6 = 2
            r7 = 1
            java.lang.String r8 = "cancel"
            switch(r0) {
                case -1512031746: goto L40;
                case -1367724422: goto L38;
                case -1109843021: goto L2e;
                case -567202649: goto L26;
                case -192575821: goto L1b;
                case 17818629: goto L13;
                default: goto L12;
            }
        L12:
            goto L4b
        L13:
            boolean r10 = r10.equals(r1)
            if (r10 == 0) goto L4b
            r10 = 2
            goto L4c
        L1b:
            java.lang.String r0 = "use_local"
            boolean r10 = r10.equals(r0)
            if (r10 == 0) goto L4b
            r10 = 4
            goto L4c
        L26:
            boolean r10 = r10.equals(r2)
            if (r10 == 0) goto L4b
            r10 = 1
            goto L4c
        L2e:
            java.lang.String r0 = "launch"
            boolean r10 = r10.equals(r0)
            if (r10 == 0) goto L4b
            r10 = 3
            goto L4c
        L38:
            boolean r10 = r10.equals(r8)
            if (r10 == 0) goto L4b
            r10 = 0
            goto L4c
        L40:
            java.lang.String r0 = "use_remote"
            boolean r10 = r10.equals(r0)
            if (r10 == 0) goto L4b
            r10 = 5
            goto L4c
        L4b:
            r10 = -1
        L4c:
            if (r10 == 0) goto L75
            if (r10 == r7) goto L6f
            if (r10 == r6) goto L69
            if (r10 == r5) goto L65
            if (r10 == r4) goto L5f
            if (r10 == r3) goto L59
            goto L7d
        L59:
            com.oculus.cloudstoragehelper.CloudStorageHelper$ResolutionType r10 = com.oculus.cloudstoragehelper.CloudStorageHelper.ResolutionType.USE_REMOTE
            r9.actionResolve(r10)
            goto L7d
        L5f:
            com.oculus.cloudstoragehelper.CloudStorageHelper$ResolutionType r10 = com.oculus.cloudstoragehelper.CloudStorageHelper.ResolutionType.USE_LOCAL
            r9.actionResolve(r10)
            goto L7d
        L65:
            r9.actionLaunch()
            goto L7d
        L69:
            com.oculus.panelapp.androiddialog.dialogs.common.CommonDialogController r10 = r9.mCommonDialogController
            r10.sendResult(r1)
            goto L7d
        L6f:
            com.oculus.panelapp.androiddialog.dialogs.common.CommonDialogController r10 = r9.mCommonDialogController
            r10.sendResult(r2)
            goto L7d
        L75:
            r9.logDialogAction(r8)
            com.oculus.panelapp.androiddialog.dialogs.common.CommonDialogController r10 = r9.mCommonDialogController
            r10.sendResult(r8)
        L7d:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.androiddialog.dialogs.common.applaunch.AppLaunchBlockedCloudStorageDialog.onAction(java.lang.String):void");
    }

    private void setDialogConfiguration() {
        int i = AnonymousClass1.$SwitchMap$com$oculus$panelapp$androiddialog$dialogs$common$applaunch$AppLaunchBlockedCloudStorageDialog$CloudSyncStatus[this.mCloudSyncStatus.ordinal()];
        if (i == 1) {
            this.mCommonDialogController.updateDialog(getBaseDefinition(this.mContext, ""));
            return;
        }
        if (i == 2) {
            this.mCommonDialogController.updateDialog(getSyncingDefinition());
        } else if (i == 3) {
            this.mCommonDialogController.updateDialog(getFailureDefinition());
        } else {
            if (i != 4) {
                return;
            }
            this.mCommonDialogController.updateDialog(getConflictDefinition());
        }
    }

    private DialogDefinitionCustom getBaseDefinition(Context context, String str) {
        DialogDefinitionCustom controllerBackButton = new DialogDefinitionCustom(CommonSystemDialog.APP_LAUNCH_BLOCKED_CLOUD_STORAGE.getDialogId(), context.getResources().getString(R.string.app_launch_blocked_cloud_storage_dialog_title), str).setControllerBackButton(new DialogButton("close"));
        controllerBackButton.setDialogResultHandler(new DialogResultHandler() { // from class: com.oculus.panelapp.androiddialog.dialogs.common.applaunch.-$$Lambda$AppLaunchBlockedCloudStorageDialog$-qfXNRBwF21dPKPmIpJKfuRFJlY
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(DialogResult dialogResult) {
                return this.f$0.lambda$getBaseDefinition$0$AppLaunchBlockedCloudStorageDialog(dialogResult);
            }
        });
        return controllerBackButton;
    }

    public /* synthetic */ boolean lambda$getBaseDefinition$0$AppLaunchBlockedCloudStorageDialog(DialogResult dialogResult) {
        onAction(dialogResult.getDialogAction());
        return true;
    }

    private DialogDefinitionCustom getSyncingDefinition() {
        int i;
        Context context = this.mContext;
        Resources resources = context.getResources();
        if (this.mCloudSyncIsResolution) {
            i = R.string.app_launch_blocked_cloud_storage_dialog_text_resolving;
        } else {
            i = R.string.app_launch_blocked_cloud_storage_dialog_description_syncing;
        }
        return getBaseDefinition(context, resources.getString(i)).setProgressBar(this.mCloudSyncProgress).setTertiaryButton(new DialogButtonText("cancel", this.mContext.getResources().getString(R.string.app_launch_blocked_cloud_storage_dialog_button_cancel)));
    }

    private DialogDefinitionCustom getFailureDefinition() {
        Context context = this.mContext;
        return getBaseDefinition(context, context.getResources().getString(R.string.app_launch_blocked_cloud_storage_dialog_text_failure)).setPrimaryButton(new DialogButtonText(INTERNAL_ACTION_LAUNCH, this.mContext.getResources().getString(R.string.app_launch_blocked_cloud_storage_dialog_button_launch))).setSecondaryButton(new DialogButtonText("cancel", this.mContext.getResources().getString(R.string.app_launch_blocked_cloud_storage_dialog_button_cancel)));
    }

    private DialogDefinitionCustom getConflictDefinition() {
        int i;
        int i2;
        DialogList dialogList = new DialogList(DialogListType.NO_SELECT);
        boolean z = this.mConflictDeviceDate > this.mConflictRemoteDate;
        if (z) {
            i = R.string.app_launch_blocked_cloud_storage_dialog_label_local_newer;
        } else {
            i = R.string.app_launch_blocked_cloud_storage_dialog_label_local;
        }
        dialogList.addListItem(getConflictListItem("local", z, i, this.mConflictDeviceDate));
        boolean z2 = !z;
        if (z) {
            i2 = R.string.app_launch_blocked_cloud_storage_dialog_label_remote;
        } else {
            i2 = R.string.app_launch_blocked_cloud_storage_dialog_label_remote_newer;
        }
        dialogList.addListItem(getConflictListItem("remote", z2, i2, this.mConflictRemoteDate));
        Context context = this.mContext;
        return getBaseDefinition(context, context.getResources().getString(R.string.app_launch_blocked_cloud_storage_dialog_text_conflict)).setList(dialogList).setPrimaryButton(new DialogButtonPrimary(INTERNAL_ACTION_USE_LOCAL, this.mContext.getResources().getString(R.string.app_launch_blocked_cloud_storage_dialog_button_use_local), DialogPrimaryButtonStyle.SECONDARY)).setSecondaryButton(new DialogButtonText(INTERNAL_ACTION_USE_REMOTE, this.mContext.getResources().getString(R.string.app_launch_blocked_cloud_storage_dialog_button_use_remote))).setTertiaryButton(new DialogButtonText("cancel", this.mContext.getResources().getString(R.string.app_launch_blocked_cloud_storage_dialog_button_cancel)));
    }

    private DialogListItem getConflictListItem(String str, boolean z, int i, long j) throws Resources.NotFoundException {
        String string;
        if (j != -1) {
            string = this.mContext.getResources().getString(R.string.app_launch_blocked_cloud_storage_dialog_text_last_updated, DateUtils.formatDateTime(this.mContext, j * 1000, DATE_FLAGS));
        } else {
            string = this.mContext.getResources().getString(R.string.app_launch_blocked_cloud_storage_dialog_text_last_updated_unknown);
        }
        return new DialogListItem(str, this.mContext.getResources().getString(i), string, null, null);
    }

    /* renamed from: com.oculus.panelapp.androiddialog.dialogs.common.applaunch.AppLaunchBlockedCloudStorageDialog$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$cloudstoragehelper$CloudStorageResult$SyncResultType = new int[CloudStorageResult.SyncResultType.values().length];
        static final /* synthetic */ int[] $SwitchMap$com$oculus$panelapp$androiddialog$dialogs$common$applaunch$AppLaunchBlockedCloudStorageDialog$CloudSyncStatus;

        static {
            try {
                $SwitchMap$com$oculus$cloudstoragehelper$CloudStorageResult$SyncResultType[CloudStorageResult.SyncResultType.PROGRESS.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$cloudstoragehelper$CloudStorageResult$SyncResultType[CloudStorageResult.SyncResultType.SUCCESS.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$oculus$cloudstoragehelper$CloudStorageResult$SyncResultType[CloudStorageResult.SyncResultType.FAILURE.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                $SwitchMap$com$oculus$cloudstoragehelper$CloudStorageResult$SyncResultType[CloudStorageResult.SyncResultType.CONFLICT.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            $SwitchMap$com$oculus$panelapp$androiddialog$dialogs$common$applaunch$AppLaunchBlockedCloudStorageDialog$CloudSyncStatus = new int[CloudSyncStatus.values().length];
            try {
                $SwitchMap$com$oculus$panelapp$androiddialog$dialogs$common$applaunch$AppLaunchBlockedCloudStorageDialog$CloudSyncStatus[CloudSyncStatus.NONE.ordinal()] = 1;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$androiddialog$dialogs$common$applaunch$AppLaunchBlockedCloudStorageDialog$CloudSyncStatus[CloudSyncStatus.SYNCING.ordinal()] = 2;
            } catch (NoSuchFieldError unused6) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$androiddialog$dialogs$common$applaunch$AppLaunchBlockedCloudStorageDialog$CloudSyncStatus[CloudSyncStatus.FAILURE.ordinal()] = 3;
            } catch (NoSuchFieldError unused7) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$androiddialog$dialogs$common$applaunch$AppLaunchBlockedCloudStorageDialog$CloudSyncStatus[CloudSyncStatus.CONFLICT.ordinal()] = 4;
            } catch (NoSuchFieldError unused8) {
            }
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void onRecvCloudStorageUpdate(CloudStorageResult cloudStorageResult) {
        int i = AnonymousClass1.$SwitchMap$com$oculus$cloudstoragehelper$CloudStorageResult$SyncResultType[cloudStorageResult.resultType.ordinal()];
        if (i == 1) {
            this.mCloudSyncProgress = Math.max(Math.min(cloudStorageResult.progress, 1.0f), 0.0f);
            setDialogConfiguration();
            return;
        }
        if (i == 2) {
            this.mCloudSyncProgress = 1.0f;
            setDialogConfiguration();
            actionLaunch();
        } else {
            if (i == 3) {
                actionFailure();
                return;
            }
            if (i == 4) {
                actionConflict(cloudStorageResult.conflictLocalTimestamp, cloudStorageResult.conflictRemoteTimestamp);
                return;
            }
            Log.w(TAG, "Unexpected result type received: " + cloudStorageResult.resultType.name());
        }
    }

    private void actionInvalidArgument() {
        logDialogAction(CommonSystemDialogActions.INVALID_ARGUMENT);
        this.mCommonDialogController.sendResult(CommonSystemDialogActions.INVALID_ARGUMENT);
    }

    private void actionSync() {
        logDialogAction("sync");
        this.mCloudSyncStatus = CloudSyncStatus.SYNCING;
        this.mCloudSyncProgress = 0.0f;
        this.mCloudSyncIsResolution = false;
        setDialogConfiguration();
        this.mCloudStorageCallback.startTimeout();
        CloudStorageHelper.runLaunchSync(this.mContext, this.mAppId, this.mCloudStorageCallback);
    }

    private void actionFailure() {
        logDialogAction("failure");
        this.mCloudSyncStatus = CloudSyncStatus.FAILURE;
        setDialogConfiguration();
    }

    private void actionConflict(long j, long j2) {
        logDialogAction("conflict");
        this.mCloudSyncStatus = CloudSyncStatus.CONFLICT;
        this.mConflictDeviceDate = j;
        this.mConflictRemoteDate = j2;
        setDialogConfiguration();
    }

    private void actionResolve(CloudStorageHelper.ResolutionType resolutionType) {
        logDialogAction(resolutionType.name().toLowerCase());
        this.mCloudSyncStatus = CloudSyncStatus.SYNCING;
        this.mCloudSyncProgress = 0.0f;
        this.mCloudSyncIsResolution = true;
        setDialogConfiguration();
        this.mCloudStorageCallback.startTimeout();
        CloudStorageHelper.runConflictResolve(this.mContext, this.mAppId, resolutionType, this.mCloudStorageCallback);
    }

    private void actionLaunch() {
        logDialogAction(INTERNAL_ACTION_LAUNCH);
        this.mCommonDialogController.sendResult("continue");
    }

    private void logDialogAction(String str) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("oculus_vrshell_cloud_storage_dialog");
        analyticsEvent.setExtra("action", str);
        analyticsEvent.setExtra(OculusAssistantContract.EXTRA_DIALOG_ID, this.mDialogId);
        analyticsEvent.setExtra("dialog_view", this.mCloudSyncStatus.getAnalyticsName());
        analyticsEvent.setExtra("app_item_id", TextUtils.isEmpty(this.mAppId) ? "0" : this.mAppId);
        analyticsEvent.setExtra("app_package_name", TextUtils.isEmpty(this.mAppPackage) ? "<unspecified package>" : this.mAppPackage);
        this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent, false);
    }

    private enum CloudSyncStatus {
        NONE("none"),
        SYNCING("SyncView"),
        FAILURE("FailureView"),
        CONFLICT("ConflictView");

        private final String mAnalyticsName;

        CloudSyncStatus(String str) {
            this.mAnalyticsName = str;
        }

        public String getAnalyticsName() {
            return this.mAnalyticsName;
        }
    }

    private class CloudStorageCallbackImpl implements CloudStorageCallback {
        private final Handler mHandler = new Handler();

        @Nullable
        private Runnable mTimeout;

        public CloudStorageCallbackImpl() {
        }

        public void startTimeout() {
            this.mTimeout = new Runnable() { // from class: com.oculus.panelapp.androiddialog.dialogs.common.applaunch.AppLaunchBlockedCloudStorageDialog.CloudStorageCallbackImpl.1
                @Override // java.lang.Runnable
                public void run() {
                    CloudStorageCallbackImpl.this.onResult(CloudStorageResult.forFailure("No response received from service (timeout)."));
                }
            };
            this.mHandler.postDelayed(this.mTimeout, 5000L);
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // com.oculus.ipc.common.ParcelableCallbackReceiver.Callback
        public void onResult(final CloudStorageResult cloudStorageResult) {
            Log.d(AppLaunchBlockedCloudStorageDialog.TAG, "Received cloud storage sync result: " + cloudStorageResult);
            this.mHandler.post(new Runnable() { // from class: com.oculus.panelapp.androiddialog.dialogs.common.applaunch.AppLaunchBlockedCloudStorageDialog.CloudStorageCallbackImpl.2
                @Override // java.lang.Runnable
                public void run() {
                    if (CloudStorageCallbackImpl.this.mTimeout != null) {
                        CloudStorageCallbackImpl.this.mHandler.removeCallbacks(CloudStorageCallbackImpl.this.mTimeout);
                        CloudStorageCallbackImpl.this.mTimeout = null;
                    }
                    AppLaunchBlockedCloudStorageDialog.this.onRecvCloudStorageUpdate(cloudStorageResult);
                }
            });
        }
    }
}
