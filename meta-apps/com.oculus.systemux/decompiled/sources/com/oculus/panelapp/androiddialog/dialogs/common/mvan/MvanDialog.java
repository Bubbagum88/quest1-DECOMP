package com.oculus.panelapp.androiddialog.dialogs.common.mvan;

import android.content.Context;
import android.content.res.Resources;
import android.net.Uri;
import android.os.Handler;
import android.os.Looper;
import android.text.TextUtils;
import android.util.Log;
import androidx.annotation.VisibleForTesting;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.graphql.query.interfaces.IGraphQLResult;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.util.concurrent.FutureCallback;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.ocauth.OVRAuthHelper;
import com.oculus.common.socialtablet.user.SimileAccountUtil;
import com.oculus.graphql.oculus.enums.GraphQLXOCFamilyRestrictionUIType;
import com.oculus.graphql.oculus.identity_management.mvan.CreateParcoInvitationMutationResponse;
import com.oculus.graphql.oculus.identity_management.mvan.MvanLaunchRestrictionDataQueryResponse;
import com.oculus.identitymanagement.common.graphqlclient.MvanGraphQLClient;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import com.oculus.panelapp.androiddialog.AndroidDialogPanelApp;
import com.oculus.panelapp.androiddialog.R;
import com.oculus.panelapp.androiddialog.dialogs.common.CommonDialog;
import com.oculus.panelapp.androiddialog.dialogs.common.CommonDialogController;
import com.oculus.systemdialog.CommonSystemDialog;
import com.oculus.systemdialog.CommonSystemDialogActions;
import com.oculus.systemdialog.DialogButton;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogHeroImage;
import com.oculus.systemdialog.DialogIcon;
import com.oculus.systemdialog.DialogInformationBox;
import com.oculus.systemdialog.DialogResult;
import com.oculus.systemdialog.DialogResultHandler;
import com.oculus.vrnotificationslib.VrNotifBuilder;
import com.oculus.vrshell.SystemUXRoute;
import com.oculus.vrshell.util.LibraryApiUtil;
import java.io.IOException;
import javax.annotation.Nullable;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class MvanDialog implements OVRAuthHelper.OvrAuthTokenCallback, CommonDialog {
    private static final String ANALYTICS_EVENT_NAME = "oculus_parental_supervision";
    private static final String ASK_FOR_ACCESS_WORKFLOW = "oculus_parsu_ask_for_access_vr";
    private static final String DIALOG_ACTION_CANCEL_INVITE = "cancel_invite_flow";
    private static final String DIALOG_ACTION_CANCEL_REQUEST_ACCESS = "cancel_ask_for_access";
    private static final String DIALOG_ACTION_INVITE_ACCEPT_DETAILS = "accept_details_mvan";
    private static final String DIALOG_ACTION_INVITE_GUARDIAN = "invite_mvan";
    private static final String DIALOG_ACTION_REQUEST_ACCESS = "request_mvan";
    private static final String DIALOG_ACTION_SEND_INVITE_LINK = "send_invite_mvan";
    private static final String DIALOG_ACTION_START_GUARDIAN_FLOW = "start_guardian_flow";
    private static final String INVITE_WORKFLOW = "oculus_parsu_invite_flow_vr";
    private static final String PARAM_ITEM_ID = "item_id";
    private static final String PARAM_PACKAGE_NAME = "package_name";
    private static final String TAG = LoggingUtil.tag(MvanDialog.class);
    private String mActiveWorkflow;
    private String mAppName;
    private String mAppPackage;
    private OVRAuthHelper mAuthHelper;
    private String mBaseInviteLink;
    private CommonDialogController mCommonDialogController;
    private Context mContext;
    private String mDialogId;
    private MvanDialogType mDialogType;
    private RestrictedFeature mFeature;

    @Nullable
    @VisibleForTesting
    public MvanGraphQLClient mGraphQLClient;
    private final Handler mHandler;
    private String mInviteCode;
    private boolean mIsSimileAccount;
    private String mItemId;
    private String mNeedPermissionLearnMoreLink;
    private final AndroidDialogPanelApp mPanelApp;
    private String mRating;
    private Resources mResources;

    public enum RestrictedFeature {
        NONE,
        OCULUS_LINK,
        SIDELOADING,
        SOCIAL
    }

    public MvanDialog(JSONObject jSONObject, OVRAuthHelper oVRAuthHelper, AndroidDialogPanelApp androidDialogPanelApp, RestrictedFeature restrictedFeature) {
        this(jSONObject, oVRAuthHelper, androidDialogPanelApp);
        this.mFeature = restrictedFeature;
    }

    public MvanDialog(JSONObject jSONObject, OVRAuthHelper oVRAuthHelper, AndroidDialogPanelApp androidDialogPanelApp) {
        this.mFeature = RestrictedFeature.NONE;
        this.mAppName = "";
        this.mRating = "";
        this.mInviteCode = "";
        this.mBaseInviteLink = "";
        this.mDialogId = "";
        this.mActiveWorkflow = "";
        this.mNeedPermissionLearnMoreLink = "";
        this.mHandler = new Handler(Looper.getMainLooper());
        this.mPanelApp = androidDialogPanelApp;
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
        this.mDialogId = CommonSystemDialog.MVAN_LAUNCH_RESTRICTED.getDialogId();
        this.mIsSimileAccount = SimileAccountUtil.isSimileAccount(context);
        if (this.mFeature != RestrictedFeature.NONE) {
            showDialog(MvanDialogType.FEATURE_RESTRICTED);
        } else {
            initializeRestrictedApplicationDialog();
        }
    }

    private void initializeRestrictedApplicationDialog() {
        if (TextUtils.isEmpty(this.mItemId)) {
            this.mItemId = !TextUtils.isEmpty(this.mAppPackage) ? LibraryApiUtil.getApplicationId_BLOCKING(this.mContext, this.mAppPackage) : "";
        }
        if (TextUtils.isEmpty(this.mItemId)) {
            actionInvalidArgument();
        } else {
            showDialog(MvanDialogType.WAIT_FOR_RESTRICTED_REASON);
        }
        this.mNeedPermissionLearnMoreLink = DeviceConfigHelper.getString(this.mContext, SystemUXDeviceConfig.NEED_PERMISSION_LEARN_MORE_LINK);
        this.mAuthHelper.registerAccessTokenListener(this);
        this.mAuthHelper.fetchAccessToken();
    }

    @Override // com.oculus.common.ocauth.OVRAuthHelper.OvrAuthTokenCallback
    public void onAccessTokenReceived(String str) {
        this.mGraphQLClient = initMvanGraphQLClient(str);
        fetchRestrictionReason();
    }

    public MvanGraphQLClient initMvanGraphQLClient(String str) {
        return new MvanGraphQLClient(this.mContext, str);
    }

    private void actionInvalidArgument() {
        this.mCommonDialogController.sendResult(CommonSystemDialogActions.INVALID_ARGUMENT);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void showErrorDialog(MvanDialogErrorReasons mvanDialogErrorReasons) {
        if (mvanDialogErrorReasons == MvanDialogErrorReasons.ERROR_REASON_NO_INTERNET) {
            showDialog(MvanDialogType.NO_INTERNET_ERROR);
        } else {
            showDialog(MvanDialogType.GENERIC_ERROR);
        }
        logAnalyticsEvent("oculus_parsu_vr_flow_error_", mvanDialogErrorReasons.toString());
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void showRequestSentToast() {
        new VrNotifBuilder(this.mContext).withTag(this.mDialogId).withMessage(this.mResources.getString(R.string.launch_check_app_mvan_dialog_request_sent)).withSystemIconResourceId(com.oculus.common.ocui.R.drawable.oc_icon_mobile_filled_24_d2d2d2).withToast().withSound().show();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void showSharedInviteLinkToast() {
        new VrNotifBuilder(this.mContext).withTag(this.mDialogId).withMessage(this.mResources.getString(R.string.mvan_shared_invite_sent_toast)).withSystemIconResourceId(com.oculus.common.ocui.R.drawable.oc_icon_mobile_filled_24_d2d2d2).withToast().withSound().show();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void stylizeInviteCode(String str) {
        this.mInviteCode = str;
        int length = this.mInviteCode.length();
        if (length <= 5) {
            return;
        }
        int i = length / 2;
        this.mInviteCode = TextUtils.substring(this.mInviteCode, 0, i) + " " + TextUtils.substring(this.mInviteCode, i, length);
    }

    private void fetchRestrictionReason() {
        this.mActiveWorkflow = "";
        MvanGraphQLClient mvanGraphQLClient = this.mGraphQLClient;
        if (mvanGraphQLClient == null) {
            showErrorDialog(MvanDialogErrorReasons.ERROR_REASON_GRAPHQL_INVALID);
        } else {
            mvanGraphQLClient.makeMvanRestrictedLaunchDataQuery(this.mItemId, new AnonymousClass1());
        }
    }

    /* renamed from: com.oculus.panelapp.androiddialog.dialogs.common.mvan.MvanDialog$1, reason: invalid class name */
    class AnonymousClass1 implements FutureCallback<IGraphQLResult<MvanLaunchRestrictionDataQueryResponse>> {
        AnonymousClass1() {
        }

        @Override // com.google.common.util.concurrent.FutureCallback
        public void onSuccess(final IGraphQLResult<MvanLaunchRestrictionDataQueryResponse> iGraphQLResult) {
            MvanDialog.this.mHandler.post(new Runnable() { // from class: com.oculus.panelapp.androiddialog.dialogs.common.mvan.-$$Lambda$MvanDialog$1$8Ai8iSBzEup4c0kifUrFyzGR4TA
                @Override // java.lang.Runnable
                public final void run() {
                    this.f$0.lambda$onSuccess$0$MvanDialog$1(iGraphQLResult);
                }
            });
        }

        public /* synthetic */ void lambda$onSuccess$0$MvanDialog$1(IGraphQLResult iGraphQLResult) {
            if (iGraphQLResult == null || iGraphQLResult.getResult() == null || ((MvanLaunchRestrictionDataQueryResponse) iGraphQLResult.getResult()).getRestrictionData() == null || ((MvanLaunchRestrictionDataQueryResponse) iGraphQLResult.getResult()).getRestrictionData().getRestrictionUiType() == null) {
                Log.e(MvanDialog.TAG, "restrictionUiType is null");
                MvanDialog.this.showErrorDialog(MvanDialogErrorReasons.ERROR_REASON_RESTRICTION_TYPE_NULL);
                return;
            }
            GraphQLXOCFamilyRestrictionUIType restrictionUiType = ((MvanLaunchRestrictionDataQueryResponse) iGraphQLResult.getResult()).getRestrictionData().getRestrictionUiType();
            String restrictedItemDisplayName = ((MvanLaunchRestrictionDataQueryResponse) iGraphQLResult.getResult()).getRestrictionData().getRestrictedItemDisplayName();
            MvanDialog mvanDialog = MvanDialog.this;
            if (restrictedItemDisplayName == null) {
                restrictedItemDisplayName = "";
            }
            mvanDialog.mAppName = restrictedItemDisplayName;
            MvanDialog.this.mRating = "";
            MvanLaunchRestrictionDataQueryResponse.RestrictionData.Item item = ((MvanLaunchRestrictionDataQueryResponse) iGraphQLResult.getResult()).getRestrictionData().getItem();
            if (item != null && item.asInlineApplication() != null && item.asInlineApplication().getIarcCert() != null && item.asInlineApplication().getIarcCert().getIarcRating() != null) {
                MvanDialog.this.mRating = item.asInlineApplication().getIarcCert().getIarcRating().getAgeRatingText();
            }
            if (restrictionUiType == null) {
                Log.e(MvanDialog.TAG, "mRestrictedReason is null");
                MvanDialog.this.showErrorDialog(MvanDialogErrorReasons.ERROR_REASON_RESTRICTION_REASON_NULL);
            }
            int i = AnonymousClass5.$SwitchMap$com$oculus$graphql$oculus$enums$GraphQLXOCFamilyRestrictionUIType[restrictionUiType.ordinal()];
            if (i == 1) {
                MvanDialog.this.mActiveWorkflow = MvanDialog.ASK_FOR_ACCESS_WORKFLOW;
                MvanDialog.this.showDialog(MvanDialogType.ASK_FOR_ACCESS);
            } else if (i == 2) {
                MvanDialog.this.mActiveWorkflow = MvanDialog.INVITE_WORKFLOW;
                MvanDialog.this.showDialog(MvanDialogType.PERMISSION_REQUIRED);
            } else if (i != 3) {
                Log.e(MvanDialog.TAG, "mRestrictedReason is unrecognized");
                MvanDialog.this.showErrorDialog(MvanDialogErrorReasons.ERROR_REASON_RESTRICTION_TYPE_UNRECOGNIZED);
            } else {
                MvanDialog.this.showDialog(MvanDialogType.ITEM_GEOGATED);
            }
        }

        @Override // com.google.common.util.concurrent.FutureCallback
        public void onFailure(final Throwable th) {
            Log.e(MvanDialog.TAG, "restricted launch data query failed", th);
            MvanDialog.this.mHandler.post(new Runnable() { // from class: com.oculus.panelapp.androiddialog.dialogs.common.mvan.-$$Lambda$MvanDialog$1$YIfge1Wl1SFhmWoCI9JB6MzAoYQ
                @Override // java.lang.Runnable
                public final void run() {
                    this.f$0.lambda$onFailure$1$MvanDialog$1(th);
                }
            });
        }

        public /* synthetic */ void lambda$onFailure$1$MvanDialog$1(Throwable th) {
            MvanDialogErrorReasons mvanDialogErrorReasons;
            if (th instanceof IOException) {
                mvanDialogErrorReasons = MvanDialogErrorReasons.ERROR_REASON_NO_INTERNET;
            } else {
                mvanDialogErrorReasons = MvanDialogErrorReasons.ERROR_REASON_RESTRICTED_DATA_QUERY_FAILED;
            }
            MvanDialog.this.showErrorDialog(mvanDialogErrorReasons);
        }
    }

    private void fetchInviteCode() {
        MvanGraphQLClient mvanGraphQLClient = this.mGraphQLClient;
        if (mvanGraphQLClient == null) {
            showErrorDialog(MvanDialogErrorReasons.ERROR_REASON_GRAPHQL_INVALID);
        } else {
            mvanGraphQLClient.makeParcoInviteMutation(new AnonymousClass2());
        }
    }

    /* renamed from: com.oculus.panelapp.androiddialog.dialogs.common.mvan.MvanDialog$2, reason: invalid class name */
    class AnonymousClass2 implements FutureCallback<IGraphQLResult<CreateParcoInvitationMutationResponse>> {
        AnonymousClass2() {
        }

        @Override // com.google.common.util.concurrent.FutureCallback
        public void onSuccess(final IGraphQLResult<CreateParcoInvitationMutationResponse> iGraphQLResult) {
            MvanDialog.this.mHandler.post(new Runnable() { // from class: com.oculus.panelapp.androiddialog.dialogs.common.mvan.-$$Lambda$MvanDialog$2$LhQrbA2bYJ8VSDwvdHWar3R47zM
                @Override // java.lang.Runnable
                public final void run() {
                    this.f$0.lambda$onSuccess$0$MvanDialog$2(iGraphQLResult);
                }
            });
        }

        public /* synthetic */ void lambda$onSuccess$0$MvanDialog$2(IGraphQLResult iGraphQLResult) {
            if (iGraphQLResult == null || iGraphQLResult.getResult() == null || ((CreateParcoInvitationMutationResponse) iGraphQLResult.getResult()).getXocParcoInvitationCreate() == null || ((CreateParcoInvitationMutationResponse) iGraphQLResult.getResult()).getXocParcoInvitationCreate().getParcoInvitation() == null) {
                Log.e(MvanDialog.TAG, "invite is null");
                MvanDialog.this.showErrorDialog(MvanDialogErrorReasons.ERROR_REASON_INVITE_NULL);
                return;
            }
            CreateParcoInvitationMutationResponse.XocParcoInvitationCreate.ParcoInvitation parcoInvitation = ((CreateParcoInvitationMutationResponse) iGraphQLResult.getResult()).getXocParcoInvitationCreate().getParcoInvitation();
            MvanDialog.this.stylizeInviteCode(parcoInvitation.getInvitationCode());
            MvanDialog.this.mBaseInviteLink = parcoInvitation.getBaseInvitationLink();
            MvanDialog.this.showDialog(MvanDialogType.PARENT_INVITE_REQUEST);
        }

        @Override // com.google.common.util.concurrent.FutureCallback
        public void onFailure(Throwable th) {
            Log.e(MvanDialog.TAG, "create parco invite mutation failed", th);
            MvanDialog.this.mHandler.post(new Runnable() { // from class: com.oculus.panelapp.androiddialog.dialogs.common.mvan.-$$Lambda$MvanDialog$2$_pLlqn7HvLvsks59S_rIeGD7WOM
                @Override // java.lang.Runnable
                public final void run() {
                    this.f$0.lambda$onFailure$1$MvanDialog$2();
                }
            });
        }

        public /* synthetic */ void lambda$onFailure$1$MvanDialog$2() {
            MvanDialog.this.showErrorDialog(MvanDialogErrorReasons.ERROR_REASON_CREATE_INVITE_MUTATION_FAILED);
        }
    }

    @VisibleForTesting
    public void showDialog(MvanDialogType mvanDialogType) {
        this.mCommonDialogController.updateDialog(getDialogDefinition(mvanDialogType));
        this.mDialogType = mvanDialogType;
        logAnalyticsEvent("oculus_parsu_dialog_" + mvanDialogType.toString());
    }

    @VisibleForTesting
    public DialogDefinitionCustom getDialogDefinition(MvanDialogType mvanDialogType) throws Resources.NotFoundException {
        DialogDefinitionCustom waitingDefinition;
        switch (mvanDialogType) {
            case WAIT_FOR_RESTRICTED_REASON:
            case WAIT_FOR_INVITE_CODE:
                waitingDefinition = getWaitingDefinition();
                break;
            case ASK_FOR_ACCESS:
                waitingDefinition = getAskForAccessDefinition(false);
                break;
            case ASK_FOR_ACCESS__REQUEST_PENDING:
                waitingDefinition = getAskForAccessDefinition(true);
                break;
            case PERMISSION_REQUIRED:
                waitingDefinition = getNeedsParentPermissionDefinition();
                break;
            case PARENT_INVITE_START:
                waitingDefinition = getNeedsParentDefinition();
                break;
            case PARENT_INVITE_DETAILS:
                waitingDefinition = getParentInviteDetailsDefinition();
                break;
            case PARENT_INVITE_REQUEST:
                waitingDefinition = getParentInviteCodeDefinition(false, false);
                break;
            case PARENT_INVITE_SENT:
                waitingDefinition = getParentInviteCodeDefinition(true, false);
                break;
            case PARENT_INVITE_SENT_PENDING:
                waitingDefinition = getParentInviteCodeDefinition(true, true);
                break;
            case FEATURE_RESTRICTED:
                waitingDefinition = getFeatureRestrictedDefinition();
                break;
            case NO_INTERNET_ERROR:
                waitingDefinition = getNoInternetErrorDialogDefinition();
                break;
            case ITEM_GEOGATED:
                waitingDefinition = getItemGeogatedDefinition();
                break;
            default:
                waitingDefinition = getErrorDialogDefinition();
                break;
        }
        if (waitingDefinition != null) {
            waitingDefinition.setControllerBackButton(new DialogButton("close"));
            waitingDefinition.setDialogResultHandler(new DialogResultHandler() { // from class: com.oculus.panelapp.androiddialog.dialogs.common.mvan.-$$Lambda$MvanDialog$lnGGbGzAk8sgQikQbsRmopJaUvs
                @Override // com.oculus.systemdialog.DialogResultHandler
                public final boolean handleDialogResult(DialogResult dialogResult) {
                    return this.f$0.lambda$getDialogDefinition$0$MvanDialog(dialogResult);
                }
            });
        }
        return waitingDefinition;
    }

    public /* synthetic */ boolean lambda$getDialogDefinition$0$MvanDialog(DialogResult dialogResult) {
        maybeHandleLinkNavigation(dialogResult.getDialogAction());
        onAction(dialogResult.getDialogAction());
        return true;
    }

    @VisibleForTesting
    public DialogDefinitionCustom getWaitingDefinition() {
        return new DialogDefinitionCustom(this.mDialogId, "", "").setProgressSpinner();
    }

    @VisibleForTesting
    public DialogDefinitionCustom getErrorDialogDefinition() {
        return new DialogDefinitionCustom(this.mDialogId, this.mResources.getString(R.string.mvan_launch_restricted_dialog__generic_error__title), this.mResources.getString(R.string.mvan_launch_restricted_dialog__generic_error__body)).setPrimaryButton(new DialogButtonText("close", this.mResources.getString(R.string.mvan_launch_restricted_dialog__generic_close)));
    }

    @VisibleForTesting
    public DialogDefinitionCustom getNoInternetErrorDialogDefinition() {
        return new DialogDefinitionCustom(this.mDialogId, this.mResources.getString(R.string.mvan_launch_restricted_dialog__no_internet_error__title), this.mResources.getString(R.string.mvan_launch_restricted_dialog__no_internet_error__body)).setPrimaryButton(new DialogButtonText("close", this.mResources.getString(R.string.mvan_launch_restricted_dialog__generic_close)));
    }

    @VisibleForTesting
    public DialogDefinitionCustom getAskForAccessDefinition(boolean z) {
        DialogDefinitionCustom secondaryButton = new DialogDefinitionCustom(this.mDialogId, this.mResources.getString(R.string.mvan_ask_for_access_heading), this.mResources.getString(R.string.mvan_ask_for_access_body, this.mAppName)).setPrimaryButton(new DialogButtonText(DIALOG_ACTION_REQUEST_ACCESS, this.mResources.getString(R.string.mvan_button_request_permission)).setDisabled(z)).setSecondaryButton(new DialogButtonText(DIALOG_ACTION_CANCEL_REQUEST_ACCESS, this.mResources.getString(R.string.mvan_button_not_now)));
        if (z) {
            secondaryButton.setProgressSpinner();
        }
        return secondaryButton;
    }

    @VisibleForTesting
    public DialogDefinitionCustom getNeedsParentPermissionDefinition() {
        return new DialogDefinitionCustom(this.mDialogId, this.mResources.getString(R.string.mvan_parental_supervision_required), this.mResources.getString(R.string.mvan_parental_supervision_required_body, this.mAppName, this.mRating)).setPrimaryButton(new DialogButtonText(DIALOG_ACTION_START_GUARDIAN_FLOW, this.mResources.getString(R.string.mvan_button_get_started))).setSecondaryButton(new DialogButtonText(DIALOG_ACTION_CANCEL_INVITE, this.mResources.getString(R.string.mvan_button_not_now)));
    }

    @VisibleForTesting
    public DialogDefinitionCustom getNeedsParentDefinition() {
        return new DialogDefinitionCustom(this.mDialogId, this.mResources.getString(R.string.mvan_parental_supervision_heading), this.mResources.getString(R.string.mvan_parental_supervision_body, this.mNeedPermissionLearnMoreLink)).setPrimaryButton(new DialogButtonText(DIALOG_ACTION_INVITE_GUARDIAN, this.mResources.getString(R.string.mvan_button_set_up))).setSecondaryButton(new DialogButtonText(DIALOG_ACTION_CANCEL_INVITE, this.mResources.getString(R.string.mvan_button_not_now))).setHeroImage(new DialogHeroImage("apk://com.oculus.systemux/assets/parsu_guardian_invite_hero.jpg", 1.778f, "0xFF1A1A1A"));
    }

    @VisibleForTesting
    public DialogDefinitionCustom getParentInviteDetailsDefinition() throws Resources.NotFoundException {
        String string;
        if (DeviceConfigHelper.getBoolean(this.mContext, SystemUXDeviceConfig.OCULUS_PARSU_ENABLE_HORIZON_VR_SETTINGS)) {
            if (this.mIsSimileAccount) {
                string = this.mResources.getString(R.string.mvan_invite_details_body__simile);
            } else {
                string = this.mResources.getString(R.string.mvan_invite_details_body);
            }
        } else if (this.mIsSimileAccount) {
            string = this.mResources.getString(R.string.mvan_invite_details_body__simile_without_horizon);
        } else {
            string = this.mResources.getString(R.string.mvan_invite_details_body_without_horizon);
        }
        return new DialogDefinitionCustom(this.mDialogId, this.mResources.getString(R.string.mvan_invite_details_heading), string).setPrimaryButton(new DialogButtonText(DIALOG_ACTION_INVITE_ACCEPT_DETAILS, this.mResources.getString(R.string.mvan_button_continue))).setSecondaryButton(new DialogButtonText(DIALOG_ACTION_CANCEL_INVITE, this.mResources.getString(R.string.mvan_button_not_now)));
    }

    @VisibleForTesting
    public DialogDefinitionCustom getParentInviteCodeDefinition(boolean z, boolean z2) throws Resources.NotFoundException {
        String string;
        DialogDefinitionCustom highlightedText = new DialogDefinitionCustom(this.mDialogId, this.mResources.getString(R.string.mvan_invite_add_supervisor_heading), this.mResources.getString(R.string.mvan_invite_add_supervisor_body, this.mBaseInviteLink.replaceFirst("https://", ""))).setHighlightedText(new DialogInformationBox(this.mInviteCode));
        if (z) {
            string = this.mResources.getString(R.string.mvan_send_link_again);
        } else {
            string = this.mResources.getString(R.string.mvan_send_link);
        }
        DialogDefinitionCustom secondaryButton = highlightedText.setPrimaryButton(new DialogButtonText(DIALOG_ACTION_SEND_INVITE_LINK, string).setDisabled(z2)).setSecondaryButton(new DialogButtonText("close", this.mResources.getString(R.string.mvan_button_done)));
        if (z2) {
            secondaryButton.setProgressSpinner();
        }
        return secondaryButton;
    }

    @VisibleForTesting
    public DialogDefinitionCustom getFeatureRestrictedDefinition() throws Resources.NotFoundException {
        String string;
        String string2;
        String string3 = this.mResources.getString(R.string.mvan_feature_restricted_dialog__parental_guardian_cta__body);
        int i = AnonymousClass5.$SwitchMap$com$oculus$panelapp$androiddialog$dialogs$common$mvan$MvanDialog$RestrictedFeature[this.mFeature.ordinal()];
        if (i == 1) {
            string = this.mResources.getString(R.string.mvan_feature_restricted_dialog__quest_link__title);
            string2 = this.mResources.getString(R.string.mvan_feature_restricted_dialog__explanation__body);
        } else if (i == 2) {
            string = this.mResources.getString(R.string.mvan_feature_restricted_dialog__sideloading__title);
            string2 = this.mResources.getString(R.string.mvan_feature_restricted_dialog__sideloading__body);
            string3 = this.mResources.getString(R.string.mvan_feature_restricted_dialog__sideloading__cta__body);
        } else if (i == 3) {
            string = this.mResources.getString(R.string.mvan_feature_restricted_dialog__social_feature__title);
            string2 = this.mResources.getString(R.string.mvan_social_restricted_dialog__explanation__body);
        } else {
            return getErrorDialogDefinition();
        }
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom(this.mDialogId, string, string2);
        dialogDefinitionCustom.setInformationBox(new DialogInformationBox(string3, DialogIcon.InformationBox.INFO));
        dialogDefinitionCustom.setPrimaryButton(new DialogButtonText("close", this.mResources.getString(R.string.mvan_feature_restricted_dialog__generic_done)));
        return dialogDefinitionCustom;
    }

    /* renamed from: com.oculus.panelapp.androiddialog.dialogs.common.mvan.MvanDialog$5, reason: invalid class name */
    static /* synthetic */ class AnonymousClass5 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$graphql$oculus$enums$GraphQLXOCFamilyRestrictionUIType;
        static final /* synthetic */ int[] $SwitchMap$com$oculus$panelapp$androiddialog$dialogs$common$mvan$MvanDialog$RestrictedFeature = new int[RestrictedFeature.values().length];

        static {
            try {
                $SwitchMap$com$oculus$panelapp$androiddialog$dialogs$common$mvan$MvanDialog$RestrictedFeature[RestrictedFeature.OCULUS_LINK.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$androiddialog$dialogs$common$mvan$MvanDialog$RestrictedFeature[RestrictedFeature.SIDELOADING.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$androiddialog$dialogs$common$mvan$MvanDialog$RestrictedFeature[RestrictedFeature.SOCIAL.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            $SwitchMap$com$oculus$panelapp$androiddialog$dialogs$common$mvan$MvanDialogType = new int[MvanDialogType.values().length];
            try {
                $SwitchMap$com$oculus$panelapp$androiddialog$dialogs$common$mvan$MvanDialogType[MvanDialogType.WAIT_FOR_RESTRICTED_REASON.ordinal()] = 1;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$androiddialog$dialogs$common$mvan$MvanDialogType[MvanDialogType.WAIT_FOR_INVITE_CODE.ordinal()] = 2;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$androiddialog$dialogs$common$mvan$MvanDialogType[MvanDialogType.ASK_FOR_ACCESS.ordinal()] = 3;
            } catch (NoSuchFieldError unused6) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$androiddialog$dialogs$common$mvan$MvanDialogType[MvanDialogType.ASK_FOR_ACCESS__REQUEST_PENDING.ordinal()] = 4;
            } catch (NoSuchFieldError unused7) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$androiddialog$dialogs$common$mvan$MvanDialogType[MvanDialogType.PERMISSION_REQUIRED.ordinal()] = 5;
            } catch (NoSuchFieldError unused8) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$androiddialog$dialogs$common$mvan$MvanDialogType[MvanDialogType.PARENT_INVITE_START.ordinal()] = 6;
            } catch (NoSuchFieldError unused9) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$androiddialog$dialogs$common$mvan$MvanDialogType[MvanDialogType.PARENT_INVITE_DETAILS.ordinal()] = 7;
            } catch (NoSuchFieldError unused10) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$androiddialog$dialogs$common$mvan$MvanDialogType[MvanDialogType.PARENT_INVITE_REQUEST.ordinal()] = 8;
            } catch (NoSuchFieldError unused11) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$androiddialog$dialogs$common$mvan$MvanDialogType[MvanDialogType.PARENT_INVITE_SENT.ordinal()] = 9;
            } catch (NoSuchFieldError unused12) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$androiddialog$dialogs$common$mvan$MvanDialogType[MvanDialogType.PARENT_INVITE_SENT_PENDING.ordinal()] = 10;
            } catch (NoSuchFieldError unused13) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$androiddialog$dialogs$common$mvan$MvanDialogType[MvanDialogType.FEATURE_RESTRICTED.ordinal()] = 11;
            } catch (NoSuchFieldError unused14) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$androiddialog$dialogs$common$mvan$MvanDialogType[MvanDialogType.NO_INTERNET_ERROR.ordinal()] = 12;
            } catch (NoSuchFieldError unused15) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$androiddialog$dialogs$common$mvan$MvanDialogType[MvanDialogType.ITEM_GEOGATED.ordinal()] = 13;
            } catch (NoSuchFieldError unused16) {
            }
            $SwitchMap$com$oculus$graphql$oculus$enums$GraphQLXOCFamilyRestrictionUIType = new int[GraphQLXOCFamilyRestrictionUIType.values().length];
            try {
                $SwitchMap$com$oculus$graphql$oculus$enums$GraphQLXOCFamilyRestrictionUIType[GraphQLXOCFamilyRestrictionUIType.ASK_FOR_ACCESS.ordinal()] = 1;
            } catch (NoSuchFieldError unused17) {
            }
            try {
                $SwitchMap$com$oculus$graphql$oculus$enums$GraphQLXOCFamilyRestrictionUIType[GraphQLXOCFamilyRestrictionUIType.NEEDS_PARENT.ordinal()] = 2;
            } catch (NoSuchFieldError unused18) {
            }
            try {
                $SwitchMap$com$oculus$graphql$oculus$enums$GraphQLXOCFamilyRestrictionUIType[GraphQLXOCFamilyRestrictionUIType.GEOGATED.ordinal()] = 3;
            } catch (NoSuchFieldError unused19) {
            }
        }
    }

    public DialogDefinitionCustom getItemGeogatedDefinition() {
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom(this.mDialogId, this.mResources.getString(R.string.mvan_geogated_dialog__title), this.mResources.getString(R.string.mvan_geogated_dialog__body, this.mAppName, this.mRating));
        dialogDefinitionCustom.setPrimaryButton(new DialogButtonText("close", this.mResources.getString(R.string.mvan_button_close)));
        return dialogDefinitionCustom;
    }

    private void maybeHandleLinkNavigation(String str) {
        if (this.mNeedPermissionLearnMoreLink.equals(str)) {
            navigateToWebtask(this.mNeedPermissionLearnMoreLink);
        }
    }

    private void navigateToWebtask(String str) {
        Log.i(TAG, "launch webtask to: " + str);
        this.mPanelApp.actionNavigate(SystemUXRoute.DEFAULT_BROWSER, StringFormatUtil.formatStrLocaleSafe("ovrweb://webtask?uri=%s", Uri.encode(str)));
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Removed duplicated region for block: B:29:0x0086  */
    @androidx.annotation.VisibleForTesting
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void onAction(java.lang.String r4) {
        /*
            Method dump skipped, instructions count: 296
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.androiddialog.dialogs.common.mvan.MvanDialog.onAction(java.lang.String):void");
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void logAnalyticsEvent(String str) {
        logAnalyticsEvent(str, "");
    }

    private void logAnalyticsEvent(String str, String str2) {
        UnifiedTelemetryLogger unifiedTelemetryLogger = UnifiedTelemetryLogger.getInstance(this.mContext);
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(ANALYTICS_EVENT_NAME);
        analyticsEvent.setExtra("event_name", str);
        analyticsEvent.setExtra("workflow", this.mActiveWorkflow);
        if (!TextUtils.isEmpty(str2)) {
            analyticsEvent.setExtra("error_reason", str2);
        }
        if (!TextUtils.isEmpty(this.mAppName)) {
            analyticsEvent.setExtra("item_name", this.mAppName);
        }
        if (!TextUtils.isEmpty(this.mRating)) {
            analyticsEvent.setExtra("item_rating", this.mRating);
        }
        if (!TextUtils.isEmpty(this.mItemId)) {
            analyticsEvent.setExtra("item_app_id", this.mItemId);
        }
        if (!TextUtils.isEmpty(this.mItemId)) {
            analyticsEvent.setExtra("item_app_id", this.mItemId);
        }
        MvanDialogType mvanDialogType = this.mDialogType;
        if (mvanDialogType != null) {
            analyticsEvent.setExtra("page_name", mvanDialogType.toString());
        }
        unifiedTelemetryLogger.reportEvent(analyticsEvent, false);
    }
}
