package com.oculus.panelapp.androiddialog.dialogs.common.integrity;

import android.content.Context;
import android.content.res.Resources;
import android.os.Handler;
import android.os.Looper;
import android.text.TextUtils;
import android.util.Log;
import androidx.annotation.VisibleForTesting;
import com.facebook.graphql.query.interfaces.IGraphQLResult;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.google.common.util.concurrent.FutureCallback;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.ocauth.OVRAuthHelper;
import com.oculus.graphql.oculus.identity_management.integrity.IntegrityResourcesRestrictedLaunchQueryResponse;
import com.oculus.identitymanagement.common.graphqlclient.IntegrityGraphQLClient;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import com.oculus.panelapp.androiddialog.R;
import com.oculus.panelapp.androiddialog.dialogs.common.CommonDialog;
import com.oculus.panelapp.androiddialog.dialogs.common.CommonDialogController;
import com.oculus.systemdialog.CommonSystemDialog;
import com.oculus.systemdialog.CommonSystemDialogActions;
import com.oculus.systemdialog.DialogButton;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogResult;
import com.oculus.systemdialog.DialogResultHandler;
import com.oculus.vrshell.util.LibraryApiUtil;
import javax.annotation.Nullable;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class IntegrityLaunchRestrictionDialog implements OVRAuthHelper.OvrAuthTokenCallback, CommonDialog {
    private static final String ANALYTICS_EVENT_NAME = "oculus_integrity";
    private static final String PARAM_ITEM_ID = "item_id";
    private static final String PARAM_PACKAGE_NAME = "package_name";
    private static final String TAG = LoggingUtil.tag(IntegrityLaunchRestrictionDialog.class);
    private String LAUNCH_RESTRICTED__BODY;
    private String LAUNCH_RESTRICTED__TITLE;
    private String mAppPackage;
    private OVRAuthHelper mAuthHelper;
    private CommonDialogController mCommonDialogController;
    private Context mContext;

    @Nullable
    @VisibleForTesting
    public IntegrityGraphQLClient mGraphQLClient;
    private String mItemId;
    private Resources mResources;
    private String mAppName = "";
    private String mDialogId = "";
    private final Handler mHandler = new Handler(Looper.getMainLooper());

    public IntegrityLaunchRestrictionDialog(JSONObject jSONObject, OVRAuthHelper oVRAuthHelper) {
        this.mAuthHelper = oVRAuthHelper;
        this.mAppPackage = jSONObject.optString("package_name", "");
        this.mItemId = jSONObject.optString("item_id", "");
    }

    @Override // com.oculus.panelapp.androiddialog.dialogs.common.CommonDialog
    @Initializer
    public void initialize(Context context, CommonDialogController commonDialogController) {
        this.mContext = context;
        this.mCommonDialogController = commonDialogController;
        this.mResources = context.getResources();
        this.mDialogId = CommonSystemDialog.INTEGRITY_LAUNCH_RESTRICTED.getDialogId();
        initializeRestrictedApplicationDialog();
        this.LAUNCH_RESTRICTED__TITLE = "";
        this.LAUNCH_RESTRICTED__BODY = "";
        this.mAuthHelper.registerAccessTokenListener(this);
        this.mAuthHelper.fetchAccessToken();
    }

    @Override // com.oculus.common.ocauth.OVRAuthHelper.OvrAuthTokenCallback
    public void onAccessTokenReceived(String str) {
        this.mGraphQLClient = initGraphQLClient(str);
        fetchIntegrityResources();
    }

    public IntegrityGraphQLClient initGraphQLClient(String str) {
        return new IntegrityGraphQLClient(this.mContext, str);
    }

    private void initializeRestrictedApplicationDialog() {
        if (TextUtils.isEmpty(this.mItemId)) {
            this.mItemId = !TextUtils.isEmpty(this.mAppPackage) ? LibraryApiUtil.getApplicationId_BLOCKING(this.mContext, this.mAppPackage) : "";
        }
        if (TextUtils.isEmpty(this.mAppName)) {
            this.mAppName = TextUtils.isEmpty(this.mAppPackage) ? "" : LibraryApiUtil.getSafeApplicationName_BLOCKING(this.mContext, this.mAppPackage);
        }
        if (TextUtils.isEmpty(this.mItemId) || TextUtils.isEmpty(this.mAppName)) {
            actionInvalidArgument();
        } else {
            showDialog(IntegrityDialogType.WAIT_FOR_RESTRICTED_REASON);
        }
    }

    private void actionInvalidArgument() {
        this.mCommonDialogController.sendResult(CommonSystemDialogActions.INVALID_ARGUMENT);
    }

    @VisibleForTesting
    public void showDialog(IntegrityDialogType integrityDialogType) {
        this.mCommonDialogController.updateDialog(getDialogDefinition(integrityDialogType));
        logAnalyticsEvent("oculus_integrity_dialog_" + integrityDialogType.toString());
    }

    public void fetchIntegrityResources() {
        IntegrityGraphQLClient integrityGraphQLClient = this.mGraphQLClient;
        if (integrityGraphQLClient == null) {
            Log.e(TAG, "mGraphQLClient has not been initialized");
            showDialog(IntegrityDialogType.GENERIC_ERROR);
        } else {
            integrityGraphQLClient.makeIntegrityResourcesForRestrictedLaunchQuery(this.mAppName, new AnonymousClass1());
        }
    }

    /* renamed from: com.oculus.panelapp.androiddialog.dialogs.common.integrity.IntegrityLaunchRestrictionDialog$1, reason: invalid class name */
    class AnonymousClass1 implements FutureCallback<IGraphQLResult<IntegrityResourcesRestrictedLaunchQueryResponse>> {
        AnonymousClass1() {
        }

        @Override // com.google.common.util.concurrent.FutureCallback
        public void onSuccess(final IGraphQLResult<IntegrityResourcesRestrictedLaunchQueryResponse> iGraphQLResult) {
            IntegrityLaunchRestrictionDialog.this.mHandler.post(new Runnable() { // from class: com.oculus.panelapp.androiddialog.dialogs.common.integrity.-$$Lambda$IntegrityLaunchRestrictionDialog$1$Y25TQZ2O9HHkDY0nkfoPDLM3ZUo
                @Override // java.lang.Runnable
                public final void run() {
                    this.f$0.lambda$onSuccess$0$IntegrityLaunchRestrictionDialog$1(iGraphQLResult);
                }
            });
        }

        public /* synthetic */ void lambda$onSuccess$0$IntegrityLaunchRestrictionDialog$1(IGraphQLResult iGraphQLResult) {
            if (iGraphQLResult == null || iGraphQLResult.getResult() == null || ((IntegrityResourcesRestrictedLaunchQueryResponse) iGraphQLResult.getResult()).getIntegrityResources() == null) {
                Log.e(IntegrityLaunchRestrictionDialog.TAG, "integrity resources is null");
                IntegrityLaunchRestrictionDialog.this.showDialog(IntegrityDialogType.GENERIC_ERROR);
                return;
            }
            ImmutableList<String> integrityResources = ((IntegrityResourcesRestrictedLaunchQueryResponse) iGraphQLResult.getResult()).getIntegrityResources();
            IntegrityLaunchRestrictionDialog.this.LAUNCH_RESTRICTED__TITLE = integrityResources.get(0);
            IntegrityLaunchRestrictionDialog.this.LAUNCH_RESTRICTED__BODY = integrityResources.get(1);
            IntegrityLaunchRestrictionDialog.this.showDialog(IntegrityDialogType.LAUNCH_RESTRICTED);
        }

        @Override // com.google.common.util.concurrent.FutureCallback
        public void onFailure(Throwable th) {
            Log.e(IntegrityLaunchRestrictionDialog.TAG, "integrity_resources query failed", th);
            IntegrityLaunchRestrictionDialog.this.mHandler.post(new Runnable() { // from class: com.oculus.panelapp.androiddialog.dialogs.common.integrity.-$$Lambda$IntegrityLaunchRestrictionDialog$1$rWdXLnGzKSmrznJt2YkGSBEit3U
                @Override // java.lang.Runnable
                public final void run() {
                    this.f$0.lambda$onFailure$1$IntegrityLaunchRestrictionDialog$1();
                }
            });
        }

        public /* synthetic */ void lambda$onFailure$1$IntegrityLaunchRestrictionDialog$1() {
            IntegrityLaunchRestrictionDialog.this.showDialog(IntegrityDialogType.GENERIC_ERROR);
        }
    }

    /* renamed from: com.oculus.panelapp.androiddialog.dialogs.common.integrity.IntegrityLaunchRestrictionDialog$2, reason: invalid class name */
    static /* synthetic */ class AnonymousClass2 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$panelapp$androiddialog$dialogs$common$integrity$IntegrityDialogType = new int[IntegrityDialogType.values().length];

        static {
            try {
                $SwitchMap$com$oculus$panelapp$androiddialog$dialogs$common$integrity$IntegrityDialogType[IntegrityDialogType.WAIT_FOR_RESTRICTED_REASON.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$androiddialog$dialogs$common$integrity$IntegrityDialogType[IntegrityDialogType.LAUNCH_RESTRICTED.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
        }
    }

    @VisibleForTesting
    public DialogDefinitionCustom getDialogDefinition(IntegrityDialogType integrityDialogType) {
        DialogDefinitionCustom waitingDefinition;
        int i = AnonymousClass2.$SwitchMap$com$oculus$panelapp$androiddialog$dialogs$common$integrity$IntegrityDialogType[integrityDialogType.ordinal()];
        if (i == 1) {
            waitingDefinition = getWaitingDefinition();
        } else if (i == 2) {
            waitingDefinition = getLaunchRestrictedDialogDefinition();
        } else {
            waitingDefinition = getErrorDialogDefinition();
        }
        if (waitingDefinition != null) {
            waitingDefinition.setControllerBackButton(new DialogButton("close"));
            waitingDefinition.setDialogResultHandler(new DialogResultHandler() { // from class: com.oculus.panelapp.androiddialog.dialogs.common.integrity.-$$Lambda$IntegrityLaunchRestrictionDialog$DmFyVw4JpgPkUR693Eb6ty-edt8
                @Override // com.oculus.systemdialog.DialogResultHandler
                public final boolean handleDialogResult(DialogResult dialogResult) {
                    return this.f$0.lambda$getDialogDefinition$0$IntegrityLaunchRestrictionDialog(dialogResult);
                }
            });
        }
        return waitingDefinition;
    }

    public /* synthetic */ boolean lambda$getDialogDefinition$0$IntegrityLaunchRestrictionDialog(DialogResult dialogResult) {
        onAction(dialogResult.getDialogAction());
        return true;
    }

    @VisibleForTesting
    public DialogDefinitionCustom getWaitingDefinition() {
        return new DialogDefinitionCustom(this.mDialogId, "", "").setProgressSpinner();
    }

    @VisibleForTesting
    public DialogDefinitionCustom getLaunchRestrictedDialogDefinition() {
        return new DialogDefinitionCustom(this.mDialogId, this.LAUNCH_RESTRICTED__TITLE, this.LAUNCH_RESTRICTED__BODY).setPrimaryButton(new DialogButtonText("close", this.mResources.getString(R.string.integrity_launch_restricted_dialog__generic_close)));
    }

    @VisibleForTesting
    public DialogDefinitionCustom getErrorDialogDefinition() {
        return new DialogDefinitionCustom(this.mDialogId, this.mResources.getString(R.string.integrity_launch_restricted_dialog__generic_error__title), this.mResources.getString(R.string.integrity_launch_restricted_dialog__generic_error__body)).setPrimaryButton(new DialogButtonText("close", this.mResources.getString(R.string.integrity_launch_restricted_dialog__generic_close)));
    }

    @VisibleForTesting
    public void onAction(String str) {
        Log.i(TAG, "launch restricted dialog action: " + str);
        logAnalyticsEvent("oculus_integrity_integritydialog_action_" + str);
        if (str.hashCode() == 94756344) {
            str.equals("close");
        }
        this.mCommonDialogController.sendResult(str);
    }

    private void logAnalyticsEvent(String str) {
        logAnalyticsEvent(str, "");
    }

    private void logAnalyticsEvent(String str, String str2) {
        UnifiedTelemetryLogger unifiedTelemetryLogger = UnifiedTelemetryLogger.getInstance(this.mContext);
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(ANALYTICS_EVENT_NAME);
        analyticsEvent.setExtra("event_name", str);
        if (!TextUtils.isEmpty(str2)) {
            analyticsEvent.setExtra("error_reason", str2);
        }
        if (!TextUtils.isEmpty(this.mAppName)) {
            analyticsEvent.setExtra("item_name", this.mAppName);
        }
        if (!TextUtils.isEmpty(this.mItemId)) {
            analyticsEvent.setExtra("item_app_id", this.mItemId);
        }
        unifiedTelemetryLogger.reportEvent(analyticsEvent, false);
    }
}
