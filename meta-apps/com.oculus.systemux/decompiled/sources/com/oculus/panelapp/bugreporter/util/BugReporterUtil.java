package com.oculus.panelapp.bugreporter.util;

import android.content.Context;
import android.content.res.Resources;
import android.net.Uri;
import android.util.Log;
import android.util.Pair;
import androidx.annotation.VisibleForTesting;
import com.facebook.secure.uriparser.SecureUriParser;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.notifications.OkHttpClientFactory;
import com.oculus.os.ActivityManagerUtils;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.BugReportBuilder;
import com.oculus.os.BugReportClient;
import com.oculus.os.PreferencesManager;
import com.oculus.os.UnifiedTelemetryLogger;
import com.oculus.panelapp.bugreporter.BugReporterPanelApp;
import com.oculus.panelapp.bugreporter.BugReporterViewModel;
import com.oculus.panelapp.bugreporter.DataPermissionViewModel;
import com.oculus.panelapp.bugreporter.DescriptionViewModel;
import com.oculus.panelapp.bugreporter.MediaViewModel;
import com.oculus.panelapp.bugreporter.R;
import com.oculus.panelapp.bugreporter.common.ClickEventButtonId;
import com.oculus.panelapp.bugreporter.util.VrsRewindUploader;
import com.oculus.systemdialog.DialogButton;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogResult;
import com.oculus.systemdialog.DialogResultHandler;
import com.oculus.tablet.navigation.TabletDeepLinkingUriUtil;
import com.oculus.vr_account.VrFbAccountManager;
import com.oculus.vrnotificationslib.VrNotifBuilder;
import com.oculus.vrshell.SystemUXRoute;
import com.oculus.vrshell.util.PackageUtil;
import java.io.IOException;
import java.io.InputStream;
import java.util.concurrent.Executors;
import kotlin.Metadata;
import kotlin.jvm.JvmStatic;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import okhttp3.OkHttpClient;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: BugReporterUtil.kt */
@Metadata
/* loaded from: classes2.dex */
public final class BugReporterUtil {

    @NotNull
    private static final String ABUSE_VIDEO_BUFFER_ENABLED_PREFKEY = "abuse_video_buffer_enabled";

    @NotNull
    private static final String BUG_REPORTER_BUTTON_CLICK_EVENT = "oculus_systemux_bug_reporter_button_press";

    @NotNull
    private static final String BUG_REPORT_BUTTON_ID_EXTRA = "button_id";

    @NotNull
    public static final String BUG_REPORT_EVENT_CATEGORY_EXTRA = "category";

    @NotNull
    private static final String BUG_REPORT_EVENT_LOGS_EXTRA = "include_logs";

    @NotNull
    private static final String BUG_REPORT_EVENT_SCREENSHOT_EXTRA = "include_screenshot";

    @NotNull
    private static final String BUG_REPORT_EVENT_SUCCESS_EXTRA = "success";

    @NotNull
    public static final String BUG_REPORT_EVENT_TYPE_EXTRA = "type";

    @NotNull
    private static final String OS_UPDATE_DIALOG_UPDATE_ACTION = "update";

    @Nullable
    private static PreferencesManager preferencesManager;
    private boolean bugReportActive;

    @NotNull
    private final BugReportClient bugReportClient;

    @NotNull
    private final BugReporterViewModel bugReporterViewModel;

    @NotNull
    private final Context context;

    @NotNull
    private final DataPermissionViewModel dataPermissionViewModel;

    @NotNull
    private final DescriptionViewModel descriptionViewModel;

    @NotNull
    private final MediaViewModel mediaViewModel;

    @NotNull
    private final BugReporterPanelApp panelApp;
    private final UnifiedTelemetryLogger unifiedTelemetryLogger;

    @NotNull
    private final VrsRecorderUtil vrsRecorderUtil;

    @NotNull
    public static final Companion Companion = new Companion(null);
    private static final String TAG = LoggingUtil.tag(BugReporterUtil.class);

    @JvmStatic
    public static final boolean isVideoBufferAllowed(@NotNull Context context) {
        return Companion.isVideoBufferAllowed(context);
    }

    @JvmStatic
    @VisibleForTesting
    public static final boolean submitReportSync(@NotNull Context context, @NotNull BugReportClient bugReportClient, @NotNull DescriptionViewModel descriptionViewModel, @NotNull MediaViewModel mediaViewModel, @NotNull DataPermissionViewModel dataPermissionViewModel, @Nullable String str, @NotNull String str2, @NotNull BugReportBuilder bugReportBuilder, @NotNull VrsRecorderUtil vrsRecorderUtil) {
        return Companion.submitReportSync(context, bugReportClient, descriptionViewModel, mediaViewModel, dataPermissionViewModel, str, str2, bugReportBuilder, vrsRecorderUtil);
    }

    public BugReporterUtil(@NotNull Context context, @NotNull BugReporterPanelApp panelApp, @NotNull VrsRecorderUtil vrsRecorder) {
        Intrinsics.checkNotNullParameter(context, "context");
        Intrinsics.checkNotNullParameter(panelApp, "panelApp");
        Intrinsics.checkNotNullParameter(vrsRecorder, "vrsRecorder");
        this.context = context;
        this.panelApp = panelApp;
        this.bugReportClient = new BugReportClient(this.context, true);
        this.vrsRecorderUtil = vrsRecorder;
        this.unifiedTelemetryLogger = UnifiedTelemetryLogger.getInstance(this.context);
        this.dataPermissionViewModel = new DataPermissionViewModel(this, this.panelApp);
        this.descriptionViewModel = new DescriptionViewModel(this.context, this, this.panelApp);
        this.mediaViewModel = new MediaViewModel(this.context, this, this.panelApp);
        this.bugReporterViewModel = new BugReporterViewModel(this);
        this.bugReportActive = true;
        Companion companion = Companion;
        preferencesManager = new PreferencesManager();
    }

    @NotNull
    public final DataPermissionViewModel getDataPermissionViewModel() {
        return this.dataPermissionViewModel;
    }

    @NotNull
    public final DescriptionViewModel getDescriptionViewModel() {
        return this.descriptionViewModel;
    }

    @NotNull
    public final MediaViewModel getMediaViewModel() {
        return this.mediaViewModel;
    }

    @NotNull
    public final BugReporterViewModel getBugReporterViewModel() {
        return this.bugReporterViewModel;
    }

    public final void saveAndEncodeVRS(@NotNull VrsRewindSaveAndEncodeVRSCallback callback) {
        Intrinsics.checkNotNullParameter(callback, "callback");
        this.vrsRecorderUtil.saveAndEncodeVRS(callback);
    }

    public final void submitReport() {
        this.panelApp.getBgThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.bugreporter.util.BugReporterUtil.submitReport.1
            @Override // java.lang.Runnable
            public final void run() {
                DescriptionViewModel descriptionViewModel = BugReporterUtil.this.getDescriptionViewModel();
                MediaViewModel mediaViewModel = BugReporterUtil.this.getMediaViewModel();
                DataPermissionViewModel dataPermissionViewModel = BugReporterUtil.this.getDataPermissionViewModel();
                boolean zSubmitReportSync = BugReporterUtil.Companion.submitReportSync(BugReporterUtil.this.context, BugReporterUtil.this.bugReportClient, descriptionViewModel, mediaViewModel, dataPermissionViewModel, BugReporterUtil.this.getSourceApp(), BugReporterUtil.this.getEntrySource(), new BugReportBuilder(), BugReporterUtil.this.vrsRecorderUtil);
                if (!zSubmitReportSync && !BugReporterUtil.this.isPublicUser()) {
                    BugReporterUtil.this.notifySubmissionError();
                }
                AnalyticsEvent analyticsEventCreateButtonClickLogEvent = BugReporterUtil.this.createButtonClickLogEvent(ClickEventButtonId.BUG_REPORT_SUBMITTED);
                analyticsEventCreateButtonClickLogEvent.setExtra("success", Boolean.valueOf(zSubmitReportSync));
                analyticsEventCreateButtonClickLogEvent.setExtra("category", descriptionViewModel.getBugCategory().name());
                analyticsEventCreateButtonClickLogEvent.setExtra("type", descriptionViewModel.getBugType().name());
                analyticsEventCreateButtonClickLogEvent.setExtra(BugReporterUtil.BUG_REPORT_EVENT_SCREENSHOT_EXTRA, Boolean.valueOf(descriptionViewModel.getIncludeScreenshot()));
                analyticsEventCreateButtonClickLogEvent.setExtra(BugReporterUtil.BUG_REPORT_EVENT_LOGS_EXTRA, Boolean.valueOf(dataPermissionViewModel.getAttachLogs()));
                BugReporterUtil.this.logEvent(analyticsEventCreateButtonClickLogEvent);
                if (descriptionViewModel.getIncludeVrs()) {
                    BugReporterUtil.this.submitVrsRewindRecording();
                }
            }
        });
    }

    public final void cancelReport() {
        if (this.bugReportActive) {
            try {
                if (Companion.isVideoBufferAllowed(this.context)) {
                    VideoBufferUtil.INSTANCE.sendVideoBufferEnableBroadcast(this.context);
                }
                boolean zCancelBugReport = this.bugReportClient.cancelBugReport(new BugReportBuilder().build());
                this.bugReportActive = false;
                Log.d(TAG, "Bug report cancel succeeded? " + zCancelBugReport);
            } catch (Exception e) {
                Log.d(TAG, "Encountered exception cancelling report", e);
            }
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void notifySubmissionError() {
        new VrNotifBuilder(this.context).withTag("oculus_mobile_system_ux_bug_report_submission_failure").withTitle(this.context.getResources().getString(R.string.bug_report_data_submission_error_notification_title)).withMessage(this.context.getResources().getString(R.string.bug_report_data_submission_error_notification_text)).withSystemIconResourceId(com.oculus.common.ocui.R.drawable.oc_icon_warning_filled_24).withToast().withNoFeed().withSound().show();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void notifyVrsUploadError() {
        new VrNotifBuilder(this.context).withTag("oculus_mobile_system_ux_bug_report_vrs_rewind_upload_failure").withTitle(this.context.getResources().getString(R.string.bug_report_data_submission_error_notification_title)).withMessage(this.context.getResources().getString(R.string.bug_report_vrs_rewind_upload_failed_toast)).withSystemIconResourceId(com.oculus.common.ocui.R.drawable.oc_icon_warning_filled_24).withToast().withNoFeed().withSound().show();
    }

    public final boolean isPublicUser() {
        return !DeviceConfigHelper.getBoolean(this.context, SystemUXDeviceConfig.IS_TRUSTED_USER);
    }

    public final boolean isVRSRewindEnabled() {
        return this.vrsRecorderUtil.isVRSRewindEnabled();
    }

    public final boolean isVRSRecordingAvailable() {
        return this.vrsRecorderUtil.isVRSRecordingAvailable();
    }

    private final Uri getEnvironmentUri() {
        String environmentArg = this.panelApp.getEnvironmentArg("uri");
        if (environmentArg == null) {
            environmentArg = "";
        }
        Uri encodedRFC2396 = SecureUriParser.parseEncodedRFC2396(environmentArg);
        Intrinsics.checkNotNullExpressionValue(encodedRFC2396, "parseEncodedRFC2396(uriString ?: \"\")");
        return encodedRFC2396;
    }

    @Nullable
    public final String getPreselectedPhoto() {
        return getEnvironmentUri().getQueryParameter("photos");
    }

    @Nullable
    public final String getSourceApp() {
        String queryParameter = getEnvironmentUri().getQueryParameter("sourceApp");
        String str = queryParameter;
        if (!(str == null || str.length() == 0)) {
            return queryParameter;
        }
        String foregroundApp = new ActivityManagerUtils().getForegroundApp(this.context);
        String str2 = foregroundApp;
        return ((str2 == null || str2.length() == 0) || PackageUtil.isShellApp(foregroundApp)) ? "" : foregroundApp;
    }

    @NotNull
    public final String getActiveComponent() {
        String environmentArg = this.panelApp.getEnvironmentArg("activeComponent");
        return environmentArg == null ? "" : environmentArg;
    }

    @NotNull
    public final String getEntrySource() {
        String environmentArg = this.panelApp.getEnvironmentArg("launchingComponent");
        return environmentArg == null ? "" : environmentArg;
    }

    @NotNull
    public final AnalyticsEvent createButtonClickLogEvent(@NotNull ClickEventButtonId buttonId) {
        Intrinsics.checkNotNullParameter(buttonId, "buttonId");
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(BUG_REPORTER_BUTTON_CLICK_EVENT);
        analyticsEvent.setExtra("button_id", buttonId.getTelemetryButtonId());
        return analyticsEvent;
    }

    public final void logEvent(@Nullable AnalyticsEvent analyticsEvent) {
        this.unifiedTelemetryLogger.reportEvent(analyticsEvent, false);
    }

    public final void executeVideoBufferPreviewListener(@Nullable Runnable runnable) {
        if (this.descriptionViewModel.isVideoBufferAvailable() && Companion.isVideoBufferAllowed(this.context) && runnable != null) {
            this.panelApp.getUiThreadExecutor().execute(runnable);
        }
    }

    public final void logButtonClick(@NotNull ClickEventButtonId buttonId) {
        Intrinsics.checkNotNullParameter(buttonId, "buttonId");
        logEvent(createButtonClickLogEvent(buttonId));
    }

    public final void cancel() {
        Resources resources = this.context.getResources();
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom("bug_reporter_cancel_dialog_id", resources.getString(R.string.bug_report_cancel_title), resources.getString(R.string.bug_report_cancel_body));
        dialogDefinitionCustom.setPrimaryButton(new DialogButtonText("cancel", resources.getString(R.string.bug_report_cancel_report_button)));
        dialogDefinitionCustom.setSecondaryButton(new DialogButtonText("continue", resources.getString(R.string.bug_report_continue_report_button)));
        dialogDefinitionCustom.setControllerBackButton(new DialogButton("cancel"));
        dialogDefinitionCustom.setDialogResultHandler(new DialogResultHandler() { // from class: com.oculus.panelapp.bugreporter.util.BugReporterUtil.cancel.1
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(@NotNull DialogResult result) {
                Intrinsics.checkNotNullParameter(result, "result");
                String dialogAction = result.getDialogAction();
                if (Intrinsics.areEqual("cancel", dialogAction)) {
                    BugReporterUtil.this.logButtonClick(ClickEventButtonId.CANCEL_STEP_CANCEL_REPORT);
                    BugReporterUtil.this.panelApp.actionQuitAndHide();
                    return true;
                }
                if (!Intrinsics.areEqual("continue", dialogAction)) {
                    return false;
                }
                BugReporterUtil.this.logButtonClick(ClickEventButtonId.CANCEL_STEP_CONTINUE_REPORT);
                return true;
            }
        });
        this.panelApp.getDialogManager().showDialog(dialogDefinitionCustom);
    }

    public final void confirmClose() {
        this.bugReportActive = false;
        Resources resources = this.context.getResources();
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom("bug_reporter_submission_confirmation_dialog_id", resources.getString(R.string.bug_report_confirmation_title), resources.getString(R.string.bug_report_confirmation_body));
        dialogDefinitionCustom.setPrimaryButton(new DialogButtonText("close", resources.getString(R.string.bug_report_confirmation_close_button)));
        dialogDefinitionCustom.setControllerBackButton(new DialogButton("close"));
        dialogDefinitionCustom.setDialogResultHandler(new DialogResultHandler() { // from class: com.oculus.panelapp.bugreporter.util.BugReporterUtil.confirmClose.1
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(@NotNull DialogResult result) {
                Intrinsics.checkNotNullParameter(result, "result");
                if (!Intrinsics.areEqual("close", result.getDialogAction())) {
                    return false;
                }
                BugReporterUtil.this.logButtonClick(ClickEventButtonId.CONFIRMATION_STEP_CLOSE);
                BugReporterUtil.this.panelApp.actionQuitAndHide();
                return true;
            }
        });
        this.panelApp.getDialogManager().showDialog(dialogDefinitionCustom);
    }

    public final void showOsUpdateDialog() {
        Resources resources = this.context.getResources();
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom("bug_reporter_os_update_dialog_id", resources.getString(R.string.bug_report_os_update_title), resources.getString(R.string.bug_report_os_update_body));
        dialogDefinitionCustom.setPrimaryButton(new DialogButtonText(OS_UPDATE_DIALOG_UPDATE_ACTION, resources.getString(R.string.bug_report_os_update_update_button)));
        dialogDefinitionCustom.setSecondaryButton(new DialogButtonText("continue", resources.getString(R.string.bug_report_skip_button)));
        dialogDefinitionCustom.setControllerBackButton(new DialogButton("continue"));
        dialogDefinitionCustom.setDialogResultHandler(new DialogResultHandler() { // from class: com.oculus.panelapp.bugreporter.util.BugReporterUtil.showOsUpdateDialog.1
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(@NotNull DialogResult result) {
                Intrinsics.checkNotNullParameter(result, "result");
                String dialogAction = result.getDialogAction();
                if (Intrinsics.areEqual(BugReporterUtil.OS_UPDATE_DIALOG_UPDATE_ACTION, dialogAction)) {
                    BugReporterUtil.this.logButtonClick(ClickEventButtonId.OS_STEP_UPDATE);
                    BugReporterUtil.this.panelApp.actionNavigate(SystemUXRoute.SETTINGS, TabletDeepLinkingUriUtil.SETTINGS_SOFTWARE_UPDATE_URI);
                    return true;
                }
                if (!Intrinsics.areEqual("continue", dialogAction)) {
                    return false;
                }
                BugReporterUtil.this.logButtonClick(ClickEventButtonId.OS_STEP_CONTINUE);
                return true;
            }
        });
        this.panelApp.getDialogManager().showDialog(dialogDefinitionCustom);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void submitVrsRewindRecording() {
        Log.d(TAG, "Submitting VRS Rewind recording");
        Executors.newSingleThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.bugreporter.util.BugReporterUtil.submitVrsRewindRecording.1
            @Override // java.lang.Runnable
            public final void run() {
                OkHttpClient client = OkHttpClientFactory.getInstance(BugReporterUtil.this.context).getClient();
                Intrinsics.checkNotNullExpressionValue(client, "getInstance(context).client");
                VrsRewindUploader vrsRewindUploader = new VrsRewindUploader(client);
                String userAuthToken = VrFbAccountManager.getUserAuthToken(BugReporterUtil.this.context);
                if (userAuthToken == null) {
                    Log.d(BugReporterUtil.TAG, "Failed to obtain auth token for upload VRS Rewind recording");
                    return;
                }
                try {
                    final BugReporterUtil bugReporterUtil = BugReporterUtil.this;
                    vrsRewindUploader.uploadVrsRecording(userAuthToken, BugReporterUtil.this.vrsRecorderUtil.getVRSRecordingDataLength(), new VrsRewindStreamSupplier() { // from class: com.oculus.panelapp.bugreporter.util.BugReporterUtil$submitVrsRewindRecording$1$supplier$1
                        @Override // com.oculus.panelapp.bugreporter.util.VrsRewindStreamSupplier
                        @NotNull
                        public InputStream get() throws IOException {
                            InputStream vRSRecordingData = bugReporterUtil.vrsRecorderUtil.getVRSRecordingData();
                            Intrinsics.checkNotNullExpressionValue(vRSRecordingData, "vrsRecorderUtil.vrsRecordingData");
                            return vRSRecordingData;
                        }

                        @Override // com.oculus.panelapp.bugreporter.util.VrsRewindStreamSupplier
                        @NotNull
                        public String getDestinationFilename() {
                            String destinationFilename = bugReporterUtil.vrsRecorderUtil.getDestinationFilename();
                            Intrinsics.checkNotNullExpressionValue(destinationFilename, "vrsRecorderUtil.destinationFilename");
                            return destinationFilename;
                        }
                    });
                } catch (VrsRewindUploader.VrsRewindUploadingException e) {
                    Log.e(BugReporterUtil.TAG, "Failed to upload VRS Rewind recording", e);
                    BugReporterUtil.this.notifyVrsUploadError();
                }
            }
        });
    }

    /* compiled from: BugReporterUtil.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }

        /* JADX WARN: Removed duplicated region for block: B:33:0x00ea  */
        @kotlin.jvm.JvmStatic
        @androidx.annotation.VisibleForTesting
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public final boolean submitReportSync(@org.jetbrains.annotations.NotNull android.content.Context r23, @org.jetbrains.annotations.NotNull com.oculus.os.BugReportClient r24, @org.jetbrains.annotations.NotNull com.oculus.panelapp.bugreporter.DescriptionViewModel r25, @org.jetbrains.annotations.NotNull com.oculus.panelapp.bugreporter.MediaViewModel r26, @org.jetbrains.annotations.NotNull com.oculus.panelapp.bugreporter.DataPermissionViewModel r27, @org.jetbrains.annotations.Nullable java.lang.String r28, @org.jetbrains.annotations.NotNull java.lang.String r29, @org.jetbrains.annotations.NotNull com.oculus.os.BugReportBuilder r30, @org.jetbrains.annotations.NotNull com.oculus.panelapp.bugreporter.util.VrsRecorderUtil r31) {
            /*
                Method dump skipped, instructions count: 410
                To view this dump add '--comments-level debug' option
            */
            throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.bugreporter.util.BugReporterUtil.Companion.submitReportSync(android.content.Context, com.oculus.os.BugReportClient, com.oculus.panelapp.bugreporter.DescriptionViewModel, com.oculus.panelapp.bugreporter.MediaViewModel, com.oculus.panelapp.bugreporter.DataPermissionViewModel, java.lang.String, java.lang.String, com.oculus.os.BugReportBuilder, com.oculus.panelapp.bugreporter.util.VrsRecorderUtil):boolean");
        }

        @JvmStatic
        public final boolean isVideoBufferAllowed(@NotNull Context context) {
            Intrinsics.checkNotNullParameter(context, "context");
            try {
                PreferencesManager preferencesManager = BugReporterUtil.preferencesManager;
                Pair pair = preferencesManager != null ? preferencesManager.getBoolean(BugReporterUtil.ABUSE_VIDEO_BUFFER_ENABLED_PREFKEY) : null;
                if (!(pair != null ? Intrinsics.areEqual(pair.first, true) : false)) {
                    return false;
                }
                Object obj = pair.second;
                Intrinsics.checkNotNullExpressionValue(obj, "videoBufferShellEnabled.second");
                if (((Boolean) obj).booleanValue()) {
                    return DeviceConfigHelper.getBoolean(context, SystemUXDeviceConfig.BUG_REPORT_VIDEO_BUFFER);
                }
                return false;
            } catch (NullPointerException e) {
                Log.e(BugReporterUtil.TAG, "NullPointerException in isVideoBufferAllowed()", e);
                return false;
            }
        }
    }
}
