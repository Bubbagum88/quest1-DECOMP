package com.oculus.panelapp.destinationui.utils;

import android.content.Context;
import android.content.Intent;
import android.content.res.Resources;
import android.net.ConnectivityManager;
import android.net.NetworkCapabilities;
import android.net.Uri;
import android.net.wifi.WifiManager;
import android.os.Handler;
import android.os.Parcel;
import android.os.ResultReceiver;
import androidx.annotation.VisibleForTesting;
import com.facebook.acra.constants.ErrorReportingConstants;
import com.facebook.common.i18n.StringLengthHelper;
import com.facebook.graphql.query.interfaces.IGraphQLResult;
import com.google.common.util.concurrent.FutureCallback;
import com.oculus.assistant.service.api.panel.AttentionSystemContract;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.graphql.executor.GraphQLExecutor;
import com.oculus.graphql.oculus.abuse_report.AbuseReportDemarcationNuxMutationResponse;
import com.oculus.graphql.oculus.abuse_report.AbuseReportDemarcationNuxQueryResponse;
import com.oculus.library.model.App;
import com.oculus.library.model.ReportMethod;
import com.oculus.os.ActivityManagerUtils;
import com.oculus.panelapp.destinationui.DestinationUiPanelApp;
import com.oculus.panelapp.destinationui.R;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogCheckbox;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogHeroImage;
import com.oculus.systemdialog.DialogResult;
import com.oculus.systemdialog.DialogResultHandler;
import com.oculus.vrshell.SystemUXRoute;
import com.oculus.vrshell.util.LibraryApiUtil;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.jvm.functions.Function0;
import kotlin.jvm.internal.Intrinsics;
import kotlin.text.StringsKt;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: ReportAction.kt */
@Metadata
/* loaded from: classes2.dex */
public final class ReportAction {

    @NotNull
    private final String REPORT_DEMARCATION_NUX;

    @NotNull
    private final String REPORT_DEMARCATION_NUX_CHECKBOX;

    @NotNull
    private final String REPORT_DEMARCATION_NUX_ERROR_APP_ID_NULL_OR_EMPTY;

    @NotNull
    private final String REPORT_DEMARCATION_NUX_ERROR_NULL_DIALOG_FIELDS_FROM_QUERY;

    @NotNull
    private final String REPORT_DEMARCATION_NUX_ERROR_QUERY_FAILURE;

    @NotNull
    private final String REPORT_DEMARCATION_NUX_ERROR_WIFI_UNAVAILABLE;

    @NotNull
    private final String REPORT_METHOD_KEY;

    @NotNull
    private final String REPORT_UI_BUTTON_PRESSED_ACTION;

    @NotNull
    private final String REPORT_USER_KEY;

    @NotNull
    private final String RESULT_RECEIVER;

    @NotNull
    private final ActivityManagerUtils activityManagerUtils;

    @Nullable
    private final App application;

    @NotNull
    private final Context context;
    private final String foregroundApp;

    @NotNull
    private final GraphQLExecutor graphQLExecutor;

    @NotNull
    private final DestinationUiPanelApp panelApp;

    @Nullable
    private ReportDemarcationNuxLogger reportDemarcationNuxLogger;

    @NotNull
    private final Handler reportingCallbackHandler;

    public ReportAction(@NotNull Context context, @NotNull DestinationUiPanelApp panelApp) {
        Intrinsics.checkNotNullParameter(context, "context");
        Intrinsics.checkNotNullParameter(panelApp, "panelApp");
        this.context = context;
        this.panelApp = panelApp;
        this.reportingCallbackHandler = new Handler(this.context.getMainLooper());
        this.activityManagerUtils = new ActivityManagerUtils();
        this.foregroundApp = this.activityManagerUtils.getForegroundApp(this.context);
        this.application = LibraryApiUtil.getApplication_BLOCKING(this.context, this.foregroundApp);
        this.graphQLExecutor = this.panelApp.createGraphQLExecutor("1953748974690454");
        this.REPORT_METHOD_KEY = "report_method";
        this.REPORT_USER_KEY = "sdk_user_id";
        this.RESULT_RECEIVER = "result_receiver";
        this.REPORT_DEMARCATION_NUX = "abuse_report_demarcation_nux";
        this.REPORT_DEMARCATION_NUX_CHECKBOX = "abuse_report_demarcation_nux_checkbox";
        this.REPORT_DEMARCATION_NUX_ERROR_APP_ID_NULL_OR_EMPTY = "app_id_null_or_empty";
        this.REPORT_DEMARCATION_NUX_ERROR_NULL_DIALOG_FIELDS_FROM_QUERY = "null_dialog_fields_from_query";
        this.REPORT_DEMARCATION_NUX_ERROR_QUERY_FAILURE = "query_failure";
        this.REPORT_DEMARCATION_NUX_ERROR_WIFI_UNAVAILABLE = "wifi_unavailable";
        this.REPORT_UI_BUTTON_PRESSED_ACTION = "com.oculus.aui_report_pressed";
    }

    @Nullable
    public final ReportMethod runningAppReportMethod() {
        App app = this.application;
        if (app != null) {
            return app.reportMethod;
        }
        return null;
    }

    /* JADX WARN: Multi-variable type inference failed */
    static /* synthetic */ void showDemarcationNuxAndReport$default(ReportAction reportAction, Function0 function0, String str, Function0 function02, int i, Object obj) {
        if ((i & 2) != 0) {
            str = null;
        }
        if ((i & 4) != 0) {
            function02 = null;
        }
        reportAction.showDemarcationNuxAndReport(function0, str, function02);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void showDemarcationNuxAndReport(final Function0<Unit> function0, final String str, final Function0<Unit> function02) {
        if (!isWifiConnectionAvailable()) {
            demarcationNuxError(function0, this.REPORT_DEMARCATION_NUX_ERROR_WIFI_UNAVAILABLE, str, function02);
            return;
        }
        Context context = this.context;
        App app = this.application;
        String str2 = app != null ? app.applicationGroupingId : null;
        if (str2 == null) {
            str2 = ErrorReportingConstants.ANR_DEFAULT_RECOVERY_DELAY_VAL;
        }
        this.reportDemarcationNuxLogger = new ReportDemarcationNuxLogger(context, str2, runningAppReportMethod());
        App app2 = this.application;
        String str3 = app2 != null ? app2.id : null;
        String str4 = str3;
        if (str4 == null || str4.length() == 0) {
            demarcationNuxError(function0, this.REPORT_DEMARCATION_NUX_ERROR_APP_ID_NULL_OR_EMPTY, str, function02);
        } else {
            final String str5 = str3;
            ReportGraphQLUtil.INSTANCE.makeAbuseReportDemarcationNuxQuery(str3, this.graphQLExecutor, new FutureCallback<IGraphQLResult<AbuseReportDemarcationNuxQueryResponse>>() { // from class: com.oculus.panelapp.destinationui.utils.ReportAction.showDemarcationNuxAndReport.1
                @Override // com.google.common.util.concurrent.FutureCallback
                public void onSuccess(@Nullable IGraphQLResult<AbuseReportDemarcationNuxQueryResponse> iGraphQLResult) {
                    AbuseReportDemarcationNuxQueryResponse result;
                    AbuseReportDemarcationNuxQueryResponse.Viewer viewer;
                    AbuseReportDemarcationNuxQueryResponse.Viewer.User user;
                    AbuseReportDemarcationNuxQueryResponse.Viewer.AbuseReportConfig.BrandLogo brandLogo;
                    AbuseReportDemarcationNuxQueryResponse result2;
                    AbuseReportDemarcationNuxQueryResponse.Viewer viewer2;
                    AbuseReportDemarcationNuxQueryResponse.Viewer.AbuseReportConfig abuseReportConfig = (iGraphQLResult == null || (result2 = iGraphQLResult.getResult()) == null || (viewer2 = result2.getViewer()) == null) ? null : viewer2.getAbuseReportConfig();
                    String uri = (abuseReportConfig == null || (brandLogo = abuseReportConfig.getBrandLogo()) == null) ? null : brandLogo.getUri();
                    Boolean boolValueOf = abuseReportConfig != null ? Boolean.valueOf(abuseReportConfig.getShowDemarcationNux()) : null;
                    String demarcationNuxString = abuseReportConfig != null ? abuseReportConfig.getDemarcationNuxString() : null;
                    String userId = (iGraphQLResult == null || (result = iGraphQLResult.getResult()) == null || (viewer = result.getViewer()) == null || (user = viewer.getUser()) == null) ? null : user.getUserId();
                    if (boolValueOf == null || demarcationNuxString == null || userId == null) {
                        ReportAction reportAction = ReportAction.this;
                        reportAction.demarcationNuxError(function0, reportAction.REPORT_DEMARCATION_NUX_ERROR_NULL_DIALOG_FIELDS_FROM_QUERY, str, function02);
                        return;
                    }
                    if (boolValueOf.booleanValue()) {
                        DialogDefinitionCustom dialogDefinitionCustomDemarcationNuxDialog = ReportAction.this.demarcationNuxDialog(demarcationNuxString, function0, userId, str5, uri, str, function02);
                        ReportDemarcationNuxLogger reportDemarcationNuxLogger = ReportAction.this.reportDemarcationNuxLogger;
                        if (reportDemarcationNuxLogger != null) {
                            ReportDemarcationNuxLogger.logOculusReportingDemarcationNuxEvent$default(reportDemarcationNuxLogger, "DEMARCATION_NUX_SHOWN", null, 2, null);
                        }
                        Function0<Unit> function03 = function02;
                        if (function03 != null) {
                            function03.invoke();
                        }
                        ReportAction.this.panelApp.getDialogManager().showDialog(dialogDefinitionCustomDemarcationNuxDialog);
                        return;
                    }
                    Function0<Unit> function04 = function02;
                    if (function04 != null) {
                        function04.invoke();
                    }
                    function0.invoke();
                }

                @Override // com.google.common.util.concurrent.FutureCallback
                public void onFailure(@NotNull Throwable t) {
                    Intrinsics.checkNotNullParameter(t, "t");
                    ReportAction reportAction = ReportAction.this;
                    reportAction.demarcationNuxError(function0, reportAction.REPORT_DEMARCATION_NUX_ERROR_QUERY_FAILURE, str, function02);
                }
            });
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static /* synthetic */ void report$default(ReportAction reportAction, String str, Function0 function0, int i, Object obj) {
        if ((i & 1) != 0) {
            str = null;
        }
        if ((i & 2) != 0) {
            function0 = null;
        }
        reportAction.report(str, function0);
    }

    public final void report(@Nullable final String str, @Nullable final Function0<Unit> function0) {
        boolean z = DeviceConfigHelper.getBoolean(this.context, SystemUXDeviceConfig.INTEGRITY_REPORT_CALLBACK_ENABLED);
        final boolean z2 = DeviceConfigHelper.getBoolean(this.context, SystemUXDeviceConfig.INTEGRITY_SHOW_DEMARCATION_NUX);
        boolean z3 = runningAppReportMethod() == ReportMethod.CALLBACK;
        App app = this.application;
        String str2 = app != null ? app.id : null;
        if (str2 == null) {
            str2 = ErrorReportingConstants.ANR_DEFAULT_RECOVERY_DELAY_VAL;
        }
        final String str3 = str2;
        App app2 = this.application;
        String str4 = app2 != null ? app2.displayName : null;
        if (str4 == null) {
            str4 = "";
        }
        final String str5 = str4;
        long j = (long) (DeviceConfigHelper.getDouble(this.context, SystemUXDeviceConfig.INTEGRITY_REPORTING_CALLBACK_DELAY) * 1000.0d);
        if (z && z3) {
            if (this.reportingCallbackHandler.hasMessages(0)) {
                return;
            }
            this.reportingCallbackHandler.postDelayed(new Runnable() { // from class: com.oculus.panelapp.destinationui.utils.ReportAction.report.1
                @Override // java.lang.Runnable
                public final void run() {
                    Function0<Unit> function02 = function0;
                    if (function02 != null) {
                        function02.invoke();
                    }
                    this.panelApp.logOculusReportingCallbackEvent("TIMEOUT", str3);
                    ReportAction reportAction = this;
                    String str6 = str5;
                    String foregroundApp = reportAction.foregroundApp;
                    Intrinsics.checkNotNullExpressionValue(foregroundApp, "foregroundApp");
                    reportAction.onReportCallbackUnhandled(str6, foregroundApp, false, AttentionSystemContract.States.ERROR, str);
                }
            }, j);
            ResultReceiver resultReceiver = new ResultReceiver() { // from class: com.oculus.panelapp.destinationui.utils.ReportAction$report$receiver$1
                /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                {
                    super(null);
                }

                /* JADX WARN: Removed duplicated region for block: B:19:0x0047  */
                /* JADX WARN: Removed duplicated region for block: B:26:0x006f  */
                @Override // android.os.ResultReceiver
                /*
                    Code decompiled incorrectly, please refer to instructions dump.
                    To view partially-correct add '--show-bad-code' argument
                */
                protected void onReceiveResult(int r10, @org.jetbrains.annotations.Nullable android.os.Bundle r11) {
                    /*
                        r9 = this;
                        java.lang.String r10 = "ERROR"
                        r0 = 0
                        if (r11 == 0) goto Lc
                        java.lang.String r1 = "response"
                        java.lang.String r11 = r11.getString(r1, r10)
                        goto Ld
                    Lc:
                        r11 = r0
                    Ld:
                        java.lang.String r1 = "UNHANDLED"
                        boolean r1 = kotlin.jvm.internal.Intrinsics.areEqual(r11, r1)
                        java.lang.String r2 = "HANDLED"
                        java.lang.String r3 = "UNAVAILABLE"
                        if (r1 == 0) goto L1d
                        java.lang.String r10 = "DECLINED"
                    L1b:
                        r7 = r10
                        goto L2d
                    L1d:
                        boolean r1 = kotlin.jvm.internal.Intrinsics.areEqual(r11, r3)
                        if (r1 == 0) goto L25
                        r7 = r3
                        goto L2d
                    L25:
                        boolean r1 = kotlin.jvm.internal.Intrinsics.areEqual(r11, r2)
                        if (r1 != 0) goto L2c
                        goto L1b
                    L2c:
                        r7 = r11
                    L2d:
                        com.oculus.panelapp.destinationui.utils.ReportAction r10 = r9.this$0
                        com.oculus.panelapp.destinationui.DestinationUiPanelApp r10 = com.oculus.panelapp.destinationui.utils.ReportAction.access$getPanelApp$p(r10)
                        java.lang.String r11 = r2
                        r10.logOculusReportingCallbackEvent(r7, r11)
                        com.oculus.panelapp.destinationui.utils.ReportAction r10 = r9.this$0
                        android.os.Handler r10 = com.oculus.panelapp.destinationui.utils.ReportAction.access$getReportingCallbackHandler$p(r10)
                        r10.removeCallbacksAndMessages(r0)
                        boolean r10 = kotlin.jvm.internal.Intrinsics.areEqual(r7, r2)
                        if (r10 == 0) goto L6f
                        boolean r10 = r3
                        if (r10 == 0) goto L5c
                        com.oculus.panelapp.destinationui.utils.ReportAction r10 = r9.this$0
                        com.oculus.panelapp.destinationui.utils.ReportAction$report$receiver$1$onReceiveResult$1 r11 = new com.oculus.panelapp.destinationui.utils.ReportAction$report$receiver$1$onReceiveResult$1
                        r11.<init>()
                        kotlin.jvm.functions.Function0 r11 = (kotlin.jvm.functions.Function0) r11
                        java.lang.String r0 = r4
                        kotlin.jvm.functions.Function0<kotlin.Unit> r1 = r5
                        com.oculus.panelapp.destinationui.utils.ReportAction.access$showDemarcationNuxAndReport(r10, r11, r0, r1)
                        goto L89
                    L5c:
                        kotlin.jvm.functions.Function0<kotlin.Unit> r10 = r5
                        if (r10 == 0) goto L63
                        r10.invoke()
                    L63:
                        com.oculus.panelapp.destinationui.utils.ReportAction r10 = r9.this$0
                        com.oculus.panelapp.destinationui.DestinationUiPanelApp r10 = com.oculus.panelapp.destinationui.utils.ReportAction.access$getPanelApp$p(r10)
                        com.oculus.panelapp.destinationui.utils.PauseStateResult r11 = com.oculus.panelapp.destinationui.utils.PauseStateResult.RESUME
                        r10.actionPauseStateResult(r11)
                        goto L89
                    L6f:
                        kotlin.jvm.functions.Function0<kotlin.Unit> r10 = r5
                        if (r10 == 0) goto L76
                        r10.invoke()
                    L76:
                        com.oculus.panelapp.destinationui.utils.ReportAction r3 = r9.this$0
                        java.lang.String r4 = r6
                        java.lang.String r5 = com.oculus.panelapp.destinationui.utils.ReportAction.access$getForegroundApp$p(r3)
                        java.lang.String r10 = "foregroundApp"
                        kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(r5, r10)
                        r6 = 1
                        java.lang.String r8 = r4
                        com.oculus.panelapp.destinationui.utils.ReportAction.access$onReportCallbackUnhandled(r3, r4, r5, r6, r7, r8)
                    L89:
                        return
                    */
                    throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.destinationui.utils.ReportAction$report$receiver$1.onReceiveResult(int, android.os.Bundle):void");
                }
            };
            Intent intent = new Intent(this.REPORT_UI_BUTTON_PRESSED_ACTION);
            intent.putExtra(this.RESULT_RECEIVER, getCrossPackageResultReceiver(resultReceiver));
            this.context.sendBroadcast(intent);
            return;
        }
        if (z2 && runningAppReportMethod() == ReportMethod.E2E) {
            showDemarcationNuxAndReport(new Function0<Unit>() { // from class: com.oculus.panelapp.destinationui.utils.ReportAction.report.2
                /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                {
                    super(0);
                }

                @Override // kotlin.jvm.functions.Function0
                public /* bridge */ /* synthetic */ Unit invoke() {
                    invoke2();
                    return Unit.INSTANCE;
                }

                /* renamed from: invoke, reason: avoid collision after fix types in other method */
                public final void invoke2() {
                    ReportAction reportAction = ReportAction.this;
                    String foregroundApp = reportAction.foregroundApp;
                    Intrinsics.checkNotNullExpressionValue(foregroundApp, "foregroundApp");
                    String str6 = str;
                    App app3 = ReportAction.this.application;
                    reportAction.oldReportAction(foregroundApp, str6, String.valueOf(app3 != null ? app3.reportMethod : null));
                }
            }, str, function0);
            return;
        }
        if (function0 != null) {
            function0.invoke();
        }
        String foregroundApp = this.foregroundApp;
        Intrinsics.checkNotNullExpressionValue(foregroundApp, "foregroundApp");
        App app3 = this.application;
        oldReportAction(foregroundApp, str, String.valueOf(app3 != null ? app3.reportMethod : null));
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void onReportCallbackUnhandled(String str, String str2, boolean z, String str3, String str4) {
        if (z) {
            String strPath = Intrinsics.areEqual(str3, "UNAVAILABLE") ? SystemUXRoute.ABUSE_REPORT_ERROR_UNAVAILABLE.path() : SystemUXRoute.ABUSE_REPORT_ERROR_UNHANDLED.path();
            Intrinsics.checkNotNullExpressionValue(strPath, "if (type == \"UNAVAILABLE…RT_ERROR_UNHANDLED.path()");
            this.panelApp.actionNavigate(strPath + "?app_name=" + str, str2);
            return;
        }
        App app = this.application;
        oldReportAction(str2, str4, String.valueOf(app != null ? app.reportMethod : null));
    }

    private final ResultReceiver getCrossPackageResultReceiver(ResultReceiver resultReceiver) {
        Parcel parcelObtain = Parcel.obtain();
        Intrinsics.checkNotNullExpressionValue(parcelObtain, "obtain()");
        resultReceiver.writeToParcel(parcelObtain, 0);
        parcelObtain.setDataPosition(0);
        ResultReceiver crossPackageResultReceiver = (ResultReceiver) ResultReceiver.CREATOR.createFromParcel(parcelObtain);
        parcelObtain.recycle();
        Intrinsics.checkNotNullExpressionValue(crossPackageResultReceiver, "crossPackageResultReceiver");
        return crossPackageResultReceiver;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void oldReportAction(String str, String str2, String str3) {
        Uri.Builder builderEncodedPath = new Uri.Builder().encodedPath(str);
        String str4 = str2;
        if (!(str4 == null || str4.length() == 0)) {
            builderEncodedPath = builderEncodedPath.appendQueryParameter(this.REPORT_USER_KEY, str2);
        }
        String str5 = str3;
        if (!(str5 == null || str5.length() == 0)) {
            builderEncodedPath = builderEncodedPath.appendQueryParameter(this.REPORT_METHOD_KEY, str3);
        }
        this.panelApp.actionNavigate(SystemUXRoute.BLOCKANDREPORT, builderEncodedPath.build().toString());
    }

    /* JADX WARN: Multi-variable type inference failed */
    static /* synthetic */ void demarcationNuxError$default(ReportAction reportAction, Function0 function0, String str, String str2, Function0 function02, int i, Object obj) {
        if ((i & 4) != 0) {
            str2 = null;
        }
        if ((i & 8) != 0) {
            function02 = null;
        }
        reportAction.demarcationNuxError(function0, str, str2, function02);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void demarcationNuxError(Function0<Unit> function0, String str, String str2, Function0<Unit> function02) {
        ReportDemarcationNuxLogger reportDemarcationNuxLogger = this.reportDemarcationNuxLogger;
        if (reportDemarcationNuxLogger != null) {
            reportDemarcationNuxLogger.logOculusReportingDemarcationNuxError(str);
        }
        if (function02 != null) {
            function02.invoke();
        }
        function0.invoke();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final DialogDefinitionCustom demarcationNuxDialog(String str, Function0<Unit> function0, String str2, String str3, String str4, String str5, Function0<Unit> function02) {
        Resources resources = this.context.getResources();
        App app = this.application;
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom(this.REPORT_DEMARCATION_NUX, resources.getString(R.string.abuse_report_demarcation_nux_title, truncateAppName(app != null ? app.displayName : null)), str);
        dialogDefinitionCustom.setSecondaryButton(new DialogButtonText("cancel", resources.getString(R.string.abuse_report_demarcation_nux_cancel_button)));
        dialogDefinitionCustom.setPrimaryButton(new DialogButtonText("continue", resources.getString(R.string.abuse_report_demarcation_nux_continue_button)));
        if (str4 != null) {
            dialogDefinitionCustom.setHeroImage(new DialogHeroImage(str4, 1.7777778f, null));
        }
        DialogCheckbox dialogCheckbox = new DialogCheckbox(this.REPORT_DEMARCATION_NUX_CHECKBOX, resources.getString(R.string.abuse_report_demarcation_nux_checkbox_text));
        dialogCheckbox.setChecked();
        dialogCheckbox.setShouldSendCheckedChangeAction(true);
        dialogDefinitionCustom.setCheckbox(dialogCheckbox);
        dialogDefinitionCustom.setInlineButtons(true);
        dialogDefinitionCustom.setDialogResultHandler(demarcationNuxDialogResultHandler(function0, str2, str3, str5, function02));
        return dialogDefinitionCustom;
    }

    @VisibleForTesting
    @NotNull
    public final String truncateAppName(@Nullable String str) throws Resources.NotFoundException {
        Resources resources = this.context.getResources();
        if (str == null) {
            String string = resources.getString(R.string.abuse_report_demarcation_nux_title_app_name_placeholder);
            Intrinsics.checkNotNullExpressionValue(string, "res.getString(R.string.a…tle_app_name_placeholder)");
            return string;
        }
        if (StringLengthHelper.getSafeLength(str) <= 45) {
            return str;
        }
        return StringsKt.take(str, 45) + "...";
    }

    private final boolean isWifiConnectionAvailable() {
        Object systemService = this.context.getApplicationContext().getSystemService("wifi");
        Intrinsics.checkNotNull(systemService, "null cannot be cast to non-null type android.net.wifi.WifiManager");
        if (!((WifiManager) systemService).isWifiEnabled()) {
            return false;
        }
        ConnectivityManager connectivityManager = (ConnectivityManager) this.context.getSystemService("connectivity");
        NetworkCapabilities networkCapabilities = connectivityManager != null ? connectivityManager.getNetworkCapabilities(connectivityManager.getActiveNetwork()) : null;
        return networkCapabilities != null && networkCapabilities.hasCapability(16) && networkCapabilities.hasTransport(1);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final DialogResultHandler demarcationNuxDialogResultHandler(final Function0<Unit> function0, final String str, final String str2, String str3, Function0<Unit> function02) {
        return new DialogResultHandler() { // from class: com.oculus.panelapp.destinationui.utils.ReportAction.demarcationNuxDialogResultHandler.1
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(@NotNull DialogResult result) {
                ReportDemarcationNuxLogger reportDemarcationNuxLogger;
                Intrinsics.checkNotNullParameter(result, "result");
                if (Intrinsics.areEqual(DialogCheckbox.DIALOG_CHECKBOX_CHECKED_CHANGE_ACTION, result.getDialogAction())) {
                    String str4 = result.getDialogCheckboxSelected() ? "CHECKBOX_SELECTED" : "CHECKBOX_UNSELECTED";
                    ReportDemarcationNuxLogger reportDemarcationNuxLogger2 = ReportAction.this.reportDemarcationNuxLogger;
                    if (reportDemarcationNuxLogger2 == null) {
                        return true;
                    }
                    ReportDemarcationNuxLogger.logOculusReportingDemarcationNuxEvent$default(reportDemarcationNuxLogger2, str4, null, 2, null);
                    return true;
                }
                if (Intrinsics.areEqual("continue", result.getDialogAction())) {
                    ReportDemarcationNuxLogger reportDemarcationNuxLogger3 = ReportAction.this.reportDemarcationNuxLogger;
                    if (reportDemarcationNuxLogger3 != null) {
                        ReportDemarcationNuxLogger.logOculusReportingDemarcationNuxEvent$default(reportDemarcationNuxLogger3, "CONTINUE_CLICKED", null, 2, null);
                    }
                    if (result.getDialogCheckboxSelected()) {
                        ReportGraphQLUtil.INSTANCE.makeShowAbuseReportDemarcationNuxMutation(str, str2, false, ReportAction.this.graphQLExecutor, new FutureCallback<IGraphQLResult<AbuseReportDemarcationNuxMutationResponse>>() { // from class: com.oculus.panelapp.destinationui.utils.ReportAction.demarcationNuxDialogResultHandler.1.1
                            @Override // com.google.common.util.concurrent.FutureCallback
                            public void onFailure(@NotNull Throwable t) {
                                Intrinsics.checkNotNullParameter(t, "t");
                            }

                            @Override // com.google.common.util.concurrent.FutureCallback
                            public void onSuccess(@Nullable IGraphQLResult<AbuseReportDemarcationNuxMutationResponse> iGraphQLResult) {
                            }
                        });
                    }
                    function0.invoke();
                    return true;
                }
                if (!Intrinsics.areEqual("cancel", result.getDialogAction()) || (reportDemarcationNuxLogger = ReportAction.this.reportDemarcationNuxLogger) == null) {
                    return true;
                }
                ReportDemarcationNuxLogger.logOculusReportingDemarcationNuxEvent$default(reportDemarcationNuxLogger, "CANCEL_CLICKED", null, 2, null);
                return true;
            }
        };
    }
}
