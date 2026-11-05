package com.oculus.panelapp.settings.ui;

import android.accounts.Account;
import android.accounts.AccountManager;
import android.accounts.AuthenticatorException;
import android.accounts.OperationCanceledException;
import android.content.Context;
import android.content.res.Resources;
import android.os.Handler;
import android.os.HandlerThread;
import android.os.Looper;
import android.text.TextUtils;
import android.util.Log;
import androidx.annotation.MainThread;
import androidx.annotation.Nullable;
import com.facebook.graphql.query.interfaces.IGraphQLRequest;
import com.facebook.graphql.query.interfaces.IGraphQLResult;
import com.google.common.util.concurrent.FutureCallback;
import com.oculus.androidsystemproperties.AndroidSystemProperties;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.graphql.facebook.cloud_gaming.FBCloudGamingNegotiateSDPMutation;
import com.oculus.graphql.facebook.cloud_gaming.FBCloudGamingNegotiateSDPResponse;
import com.oculus.graphql.facebook.cloud_gaming.FBCloudGamingSpeedTestTargetQuery;
import com.oculus.graphql.facebook.cloud_gaming.FBCloudGamingSpeedTestTargetResponse;
import com.oculus.graphql.facebook.executor.FacebookSchemaGraphQLQueryExecutor;
import com.oculus.graphql.facebook.okhttp.FacebookSchemaOkHttpNetworker;
import com.oculus.os.VrAccountManager;
import com.oculus.panelapp.settings.R;
import com.oculus.panelapp.settings.SettingsPanelApp;
import com.oculus.panelapp.settings.avalanche.AvalancheUtils;
import com.oculus.panelapp.settings.avalanche.SpeedTestResultLogger;
import com.oculus.panelapp.settings.avalanche.SpeedTestUtils;
import com.oculus.systemdialog.DialogButton;
import com.oculus.systemdialog.DialogButtonPrimary;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogIcon;
import com.oculus.systemdialog.DialogInformationBox;
import com.oculus.systemdialog.DialogList;
import com.oculus.systemdialog.DialogListItem;
import com.oculus.systemdialog.DialogListType;
import com.oculus.systemdialog.DialogPrimaryButtonStyle;
import com.oculus.systemdialog.DialogResult;
import com.oculus.systemdialog.DialogResultHandler;
import com.oculus.util.constants.OculusConstants;
import com.oculus.vrshell.util.PackageUtil;
import java.io.IOException;
import java.net.InetAddress;
import java.net.UnknownHostException;
import java.util.AbstractMap;
import java.util.Collections;
import java.util.HashMap;
import java.util.List;
import java.util.Locale;
import java.util.Map;
import java.util.Random;
import java.util.UUID;
import java.util.concurrent.CompletableFuture;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.atomic.AtomicBoolean;
import okhttp3.MediaType;
import okhttp3.OkHttpClient;
import okhttp3.Request;
import okhttp3.RequestBody;
import okhttp3.Response;
import org.json.HTTP;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public class AvalancheDialog {
    private static final Map<String, CloudApp> APPS_BY_ID;
    private static final String DIALOG_ID = "avalanche_dialog";
    static final int SPEED_TEST_DOWNLINK_KBPS = 25600;
    static final int SPEED_TEST_UPLINK_KBPS = 4096;
    private static final String TAG = LoggingUtil.tag(AvalancheDialog.class);
    private final AvalancheUtils.AvalancheInfra mInfra;
    private final NetworkThread mNetworkThread;
    private final SettingsPanelApp mPanelApp;
    private final Resources mResources;
    private String mTelemetryToken;
    private final AvalancheDialogResultHandler mDialogResultHandler = new AvalancheDialogResultHandler();
    private String mIpAddress = "";
    private String mPort = "";
    private String mQuicToken = "";
    private boolean mHasRetinaResult = false;
    private boolean mPassedRetinaTest = false;
    private boolean mUserConfirmedConnectivity = false;
    private String mSpeedTestDialogMessage = "Testing network speed";
    private DialogType mDialogState = DialogType.CONN_CHECK;
    private String mSelectedCloudAppId = "";

    private enum DialogType {
        CONN_CHECK,
        CHOOSER,
        INIT,
        LOADING,
        ERROR_GENERIC,
        ERROR_CAPACITY_FULL,
        ERROR_UNAUTHORIZED,
        ERROR_BAD_CONNECTIVITY,
        ERROR_FB_ACCOUNT,
        ERROR_META_ACCOUNT
    }

    static {
        HashMap map = new HashMap();
        map.put(AvalancheUtils.CGT_HORIZON_APP_ID, new CloudApp(AvalancheUtils.CGT_HORIZON_APP_ID, OculusConstants.HORIZON_APP_NAME, AvalancheUtils.CGT_HORIZON_CLOUD_GAME_ID));
        map.put(AvalancheUtils.CGT_BEAT_SABER_APP_ID, new CloudApp(AvalancheUtils.CGT_BEAT_SABER_APP_ID, "Beat Saber", AvalancheUtils.CGT_BEAT_SABER_CLOUD_GAME_ID));
        map.put(AvalancheUtils.CGT_LONE_ECHO_APP_ID, new CloudApp(AvalancheUtils.CGT_LONE_ECHO_APP_ID, "Lone Echo", AvalancheUtils.CGT_LONE_ECHO_CLOUD_GAME_ID));
        APPS_BY_ID = Collections.unmodifiableMap(map);
    }

    public static AvalancheDialog makeInstance(SettingsPanelApp settingsPanelApp, AvalancheUtils.AvalancheInfra avalancheInfra) {
        return new AvalancheDialog(settingsPanelApp, avalancheInfra);
    }

    public AvalancheDialog(SettingsPanelApp settingsPanelApp, AvalancheUtils.AvalancheInfra avalancheInfra) {
        this.mTelemetryToken = null;
        Log.d(TAG, "Constructing AvalancheDialog");
        this.mPanelApp = settingsPanelApp;
        Context context = settingsPanelApp.getContext();
        this.mResources = context.getResources();
        this.mInfra = avalancheInfra;
        this.mNetworkThread = new NetworkThread(avalancheInfra, context);
        this.mNetworkThread.setOCAccessToken(this.mPanelApp.getAccessToken());
        this.mTelemetryToken = UUID.randomUUID().toString();
        this.mNetworkThread.setTelemetryToken(this.mTelemetryToken);
        renderDialog();
        this.mNetworkThread.start();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void renderDialog() {
        this.mPanelApp.getDialogManager().showDialog(getDialogConfiguration(this.mDialogState));
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void updateSpeedTestDialogMessage(String str) {
        this.mSpeedTestDialogMessage = str;
    }

    private String getDialogTitleForType(DialogType dialogType) {
        switch (dialogType) {
            case ERROR_META_ACCOUNT:
            case ERROR_FB_ACCOUNT:
            case ERROR_UNAUTHORIZED:
                return this.mResources.getString(R.string.oculus_avalanche_dialog_unauthorized_title);
            case CONN_CHECK:
                return this.mResources.getString(R.string.oculus_avalanche_dialog_checking_connectivity);
            case CHOOSER:
                return this.mResources.getString(R.string.oculus_avalanche_dialog_chooser_title);
            case ERROR_BAD_CONNECTIVITY:
            case ERROR_CAPACITY_FULL:
            case ERROR_GENERIC:
                return this.mResources.getString(R.string.oculus_avalanche_dialog_error_title);
            case INIT:
            case LOADING:
                return this.mResources.getString(R.string.oculus_avalanche_dialog_title);
            default:
                Log.e(TAG, "Unhandled dialog type: " + dialogType);
                return "";
        }
    }

    private DialogDefinitionCustom getDialogConfiguration(DialogType dialogType) throws Resources.NotFoundException {
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom(DIALOG_ID, getDialogTitleForType(dialogType), getDialogDescriptionForType(dialogType));
        dialogDefinitionCustom.setControllerBackButton(new DialogButton("close"));
        dialogDefinitionCustom.setDialogResultHandler(this.mDialogResultHandler);
        switch (dialogType) {
            case ERROR_META_ACCOUNT:
            case ERROR_FB_ACCOUNT:
            case ERROR_UNAUTHORIZED:
            case ERROR_BAD_CONNECTIVITY:
            case ERROR_CAPACITY_FULL:
            case ERROR_GENERIC:
                dialogDefinitionCustom.setPrimaryButton(new DialogButtonText("close", this.mResources.getString(R.string.oculus_avalanche_error_dialog_button_close)));
                return dialogDefinitionCustom;
            case CONN_CHECK:
                DialogIcon.InformationBox informationBox = DialogIcon.InformationBox.CHECK_ALT;
                DialogPrimaryButtonStyle dialogPrimaryButtonStyle = DialogPrimaryButtonStyle.PRIMARY;
                String string = this.mResources.getString(R.string.oculus_avalanche_dialog_button_continue);
                if (!this.mHasRetinaResult) {
                    informationBox = DialogIcon.InformationBox.SPINNER;
                } else if (!this.mPassedRetinaTest) {
                    informationBox = DialogIcon.InformationBox.INFO;
                    dialogPrimaryButtonStyle = DialogPrimaryButtonStyle.DANGER;
                    string = this.mResources.getString(R.string.oculus_avalanche_dialog_button_continue_anyway);
                }
                dialogDefinitionCustom.setInformationBox(new DialogInformationBox(this.mSpeedTestDialogMessage, informationBox));
                DialogButtonPrimary dialogButtonPrimary = new DialogButtonPrimary("continue", string, dialogPrimaryButtonStyle);
                dialogButtonPrimary.setDisabled(!this.mHasRetinaResult);
                dialogDefinitionCustom.setPrimaryButton(dialogButtonPrimary);
                return dialogDefinitionCustom;
            case CHOOSER:
                DialogList dialogList = new DialogList(DialogListType.SINGLE_SELECT);
                for (Map.Entry<String, CloudApp> entry : APPS_BY_ID.entrySet()) {
                    DialogListItem dialogListItem = new DialogListItem(entry.getValue().getId(), entry.getValue().getTitle(), null, null, null);
                    if (entry.getValue().getId().equals(this.mSelectedCloudAppId)) {
                        dialogListItem.setPreselected(true);
                    }
                    dialogList.addListItem(dialogListItem);
                }
                dialogList.setShouldSendSelectionChangeAction(true);
                dialogDefinitionCustom.setList(dialogList);
                DialogButtonText dialogButtonText = new DialogButtonText("continue", this.mResources.getString(R.string.oculus_avalanche_dialog_button_continue));
                dialogButtonText.setDisabled(this.mSelectedCloudAppId.isEmpty());
                dialogDefinitionCustom.setPrimaryButton(dialogButtonText);
                return dialogDefinitionCustom;
            case INIT:
            case LOADING:
                dialogDefinitionCustom.setProgressSpinner();
                dialogDefinitionCustom.setPrimaryButton(new DialogButtonText("close", this.mResources.getString(R.string.oculus_avalanche_dialog_button_cancel)));
                return dialogDefinitionCustom;
            default:
                Log.e(TAG, "Unhandled dialog type: " + dialogType);
                return dialogDefinitionCustom;
        }
    }

    private String getDialogDescriptionForType(DialogType dialogType) {
        switch (dialogType) {
            case ERROR_META_ACCOUNT:
                return this.mResources.getString(R.string.oculus_avalanche_dialog_error_meta_account_description);
            case ERROR_FB_ACCOUNT:
                return this.mResources.getString(R.string.oculus_avalanche_dialog_error_fb_account_description);
            case ERROR_UNAUTHORIZED:
                return this.mResources.getString(R.string.oculus_avalanche_dialog_error_unauthorized_description);
            case CONN_CHECK:
                return this.mResources.getString(R.string.oculus_avalanche_dialog_checking_connectivity_description);
            case CHOOSER:
                return this.mResources.getString(R.string.oculus_avalanche_dialog_chooser_description);
            case ERROR_BAD_CONNECTIVITY:
                return this.mResources.getString(R.string.oculus_avalanche_dialog_error_bad_connectivity_description);
            case ERROR_CAPACITY_FULL:
                return this.mResources.getString(R.string.oculus_avalanche_dialog_error_capacity_full_description);
            case ERROR_GENERIC:
                return this.mResources.getString(R.string.oculus_avalanche_dialog_error_generic_description);
            case INIT:
                return this.mResources.getString(R.string.oculus_avalanche_dialog_init_description);
            case LOADING:
                return this.mResources.getString(R.string.oculus_avalanche_dialog_loading_description);
            default:
                Log.e(TAG, String.format("Unhandled dialog type: %d", dialogType));
                return null;
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void launchClient() {
        Log.i(TAG, "Requesting to vrshell to launch xrstreamingclient for Avalanche with: " + this.mIpAddress + ":" + this.mPort);
        this.mPanelApp.actionNavigate(PackageUtil.PACKAGE_NAME_XRSTREAMING_CLIENT, String.format(Locale.getDefault(), "xrstreamingclient://%s:%s?avalanche=true%s%s%s", this.mIpAddress, this.mPort, TextUtils.isEmpty(this.mTelemetryToken) ? "" : String.format(Locale.getDefault(), "&sessionid=%s", this.mTelemetryToken), TextUtils.isEmpty(this.mQuicToken) ? "&quic=true" : String.format(Locale.getDefault(), "&quic=true&quictoken=%s", this.mQuicToken), String.format(Locale.getDefault(), "&launchtimestamp=%s", String.valueOf(TimeUnit.NANOSECONDS.toSeconds(System.nanoTime())))), true);
    }

    private final class AvalancheDialogResultHandler implements DialogResultHandler {
        private AvalancheDialogResultHandler() {
        }

        /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
        /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
        /* JADX WARN: Removed duplicated region for block: B:17:0x0038  */
        @Override // com.oculus.systemdialog.DialogResultHandler
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public boolean handleDialogResult(com.oculus.systemdialog.DialogResult r7) {
            /*
                r6 = this;
                java.lang.String r0 = r7.getDialogAction()
                int r1 = r0.hashCode()
                r2 = 3
                r3 = 2
                r4 = 0
                r5 = 1
                switch(r1) {
                    case -1367724422: goto L2e;
                    case -567202649: goto L24;
                    case 94756344: goto L1a;
                    case 280301534: goto L10;
                    default: goto Lf;
                }
            Lf:
                goto L38
            L10:
                java.lang.String r1 = "listSelectionChange"
                boolean r0 = r0.equals(r1)
                if (r0 == 0) goto L38
                r0 = 3
                goto L39
            L1a:
                java.lang.String r1 = "close"
                boolean r0 = r0.equals(r1)
                if (r0 == 0) goto L38
                r0 = 0
                goto L39
            L24:
                java.lang.String r1 = "continue"
                boolean r0 = r0.equals(r1)
                if (r0 == 0) goto L38
                r0 = 2
                goto L39
            L2e:
                java.lang.String r1 = "cancel"
                boolean r0 = r0.equals(r1)
                if (r0 == 0) goto L38
                r0 = 1
                goto L39
            L38:
                r0 = -1
            L39:
                if (r0 == 0) goto L61
                if (r0 == r5) goto L61
                if (r0 == r3) goto L5c
                if (r0 == r2) goto L57
                java.lang.String r0 = com.oculus.panelapp.settings.ui.AvalancheDialog.access$100()
                java.lang.Object[] r1 = new java.lang.Object[r5]
                org.json.JSONObject r7 = r7.getDialogResultJson()
                r1[r4] = r7
                java.lang.String r7 = "Unhandled dialog result: %s"
                java.lang.String r7 = java.lang.String.format(r7, r1)
                android.util.Log.d(r0, r7)
                return r4
            L57:
                boolean r7 = r6.handleListSelectionChangeAction(r7)
                return r7
            L5c:
                boolean r7 = r6.handleContinueAction(r7)
                return r7
            L61:
                boolean r7 = r6.handleCloseAction()
                return r7
            */
            throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.settings.ui.AvalancheDialog.AvalancheDialogResultHandler.handleDialogResult(com.oculus.systemdialog.DialogResult):boolean");
        }

        private boolean handleContinueAction(DialogResult dialogResult) {
            int i = AnonymousClass1.$SwitchMap$com$oculus$panelapp$settings$ui$AvalancheDialog$DialogType[AvalancheDialog.this.mDialogState.ordinal()];
            if (i == 4) {
                AvalancheDialog.this.mUserConfirmedConnectivity = true;
                AvalancheDialog avalancheDialog = AvalancheDialog.this;
                avalancheDialog.mDialogState = avalancheDialog.mInfra == AvalancheUtils.AvalancheInfra.AWS ? DialogType.INIT : DialogType.CHOOSER;
                AvalancheDialog.this.renderDialog();
                Log.i(AvalancheDialog.TAG, "Continuing dialog");
            } else if (i != 5) {
                Log.e(AvalancheDialog.TAG, "Unhandled continue result from: " + AvalancheDialog.this.mDialogState);
            } else {
                CloudApp cloudApp = (CloudApp) AvalancheDialog.APPS_BY_ID.get(AvalancheDialog.this.mSelectedCloudAppId);
                Log.i(AvalancheDialog.TAG, "User selected to play app: " + cloudApp);
                AvalancheDialog.this.mNetworkThread.setCloudApp(cloudApp);
                AvalancheDialog.this.mDialogState = DialogType.INIT;
                AvalancheDialog.this.renderDialog();
            }
            return true;
        }

        private boolean handleListSelectionChangeAction(DialogResult dialogResult) {
            List<String> dialogSelectedListItemIds = dialogResult.getDialogSelectedListItemIds();
            AvalancheDialog.this.mSelectedCloudAppId = dialogSelectedListItemIds.size() > 0 ? dialogSelectedListItemIds.get(0) : "";
            Log.d(AvalancheDialog.TAG, "Selected app: " + AvalancheDialog.APPS_BY_ID.get(AvalancheDialog.this.mSelectedCloudAppId));
            AvalancheDialog.this.renderDialog();
            return true;
        }

        private boolean handleCloseAction() {
            AvalancheDialog.this.mNetworkThread.requestExit();
            Log.i(AvalancheDialog.TAG, "Closing dialog");
            return true;
        }
    }

    class NetworkThread extends HandlerThread {
        private static final String AVALANCHE_AUTHENTICATE_SERVER_END = "oculus.com/oculus_avalanche_authenticate_server";
        private static final String AVALANCHE_AUTHENTICATE_SERVER_START = "https://graph.";
        private static final String AVALANCHE_CG_ENDPOINT_END = "facebook.com/graphql/";
        private static final String AVALANCHE_CG_ENDPOINT_START = "https://graph.";
        private static final String DEFAULT_SUMMON_HOST = "http://avalanche-dev.us-west-1.elasticbeanstalk.com";
        private static final int ERROR_CODE_CAPACITY_FULL = 503;
        private static final String SESSIONS_ENDPOINT = "/api/v1/sessions";
        private static final int SESSION_CHECK_INTERVAL_MS = 500;
        private static final String SPEEDTEST_DEFAULT_AWS_TARGET_DNS = "retina-prod.avalanche.fb-cgs.com";
        private static final String SPEEDTEST_DEFAULT_AWS_TARGET_PORT = "443";
        private static final float SPEEDTEST_MAX_ACCEPTABLE_LATENCY = 25.0f;
        private static final float SPEEDTEST_MAX_ACCEPTABLE_LOSS_RATE = 0.01f;
        public final MediaType JSON;
        private final AccountManager mAccountManager;
        private CloudApp mCloudApp;
        private final Context mContext;

        @Nullable
        private String mDebugODServer;

        @Nullable
        private String mFBAccessToken;
        private Runnable mGetSessionRunnable;

        @Nullable
        private String mHostOverrideHost;

        @Nullable
        private String mHostOverridePort;
        private final AvalancheUtils.AvalancheInfra mInfra;
        private final AtomicBoolean mIsExitRequested;

        @Nullable
        private String mMetaAccessToken;

        @Nullable
        private String mOCAccessToken;
        private final OkHttpClient mOkHttpClient;
        private String mSessionId;
        private SpeedTestResultLogger mSpeedTestResultLogger;

        @Nullable
        private String mSummonHost;
        private String mTelemetryToken;
        private final Handler mUiHandler;
        private final VrAccountManager mVrAccountManager;

        @MainThread
        public NetworkThread(AvalancheUtils.AvalancheInfra avalancheInfra, Context context) {
            int i;
            super("Avalanche::NetworkThread");
            this.JSON = MediaType.parse("application/json; charset=utf-8");
            boolean z = false;
            this.mIsExitRequested = new AtomicBoolean(false);
            this.mCloudApp = null;
            this.mSessionId = null;
            this.mGetSessionRunnable = null;
            this.mOCAccessToken = null;
            this.mFBAccessToken = null;
            this.mMetaAccessToken = null;
            this.mDebugODServer = null;
            this.mHostOverrideHost = null;
            this.mHostOverridePort = null;
            this.mSummonHost = null;
            this.mContext = context;
            this.mUiHandler = new Handler(Looper.myLooper());
            this.mInfra = avalancheInfra;
            this.mVrAccountManager = new VrAccountManager(context);
            this.mAccountManager = AccountManager.get(context);
            this.mSpeedTestResultLogger = new SpeedTestResultLogger(context);
            if (this.mInfra == AvalancheUtils.AvalancheInfra.CG) {
                this.mDebugODServer = AndroidSystemProperties.getSystemPropertyString("debug.oculus.graphtier", null);
                z = !TextUtils.isEmpty(this.mDebugODServer);
                this.mHostOverrideHost = AndroidSystemProperties.getSystemPropertyString("debug.oculus.avalanche.cg_override_host", null);
                this.mHostOverridePort = AndroidSystemProperties.getSystemPropertyString("debug.oculus.avalanche.cg_override_port", null);
                i = 60;
            } else {
                if (this.mInfra == AvalancheUtils.AvalancheInfra.AWS) {
                    String systemPropertyString = AndroidSystemProperties.getSystemPropertyString("debug.oculus.avalanche.summon_host", null);
                    if (!TextUtils.isEmpty(systemPropertyString)) {
                        Log.d(AvalancheDialog.TAG, "Using Summon host override: " + systemPropertyString);
                    }
                    this.mSummonHost = TextUtils.isEmpty(systemPropertyString) ? DEFAULT_SUMMON_HOST : systemPropertyString;
                }
                i = 6;
            }
            Log.d(AvalancheDialog.TAG, "Creating OkHTTPClient, timeout: " + i + " disableCertCheck: " + z);
            this.mOkHttpClient = AvalancheUtils.getOkHttpClient(context, i, z);
        }

        public void requestExit() {
            this.mIsExitRequested.set(true);
        }

        public void setTelemetryToken(String str) {
            this.mTelemetryToken = str;
        }

        public void setCloudApp(CloudApp cloudApp) {
            this.mCloudApp = cloudApp;
        }

        @Nullable
        private String tryGetAccessToken(String str, String str2) {
            Account defaultAccount = this.mVrAccountManager.getDefaultAccount(str);
            if (defaultAccount != null) {
                try {
                    return this.mAccountManager.blockingGetAuthToken(defaultAccount, str2, false);
                } catch (AuthenticatorException | OperationCanceledException | IOException e) {
                    Log.w(AvalancheDialog.TAG, "Failed to get access token type " + str + " Exception: " + e);
                }
            }
            return null;
        }

        public void setOCAccessToken(@Nullable String str) {
            this.mOCAccessToken = str;
        }

        private void setFBAccessToken(@Nullable String str) {
            this.mFBAccessToken = str;
        }

        private void setMetaAccessToken(@Nullable String str) {
            this.mMetaAccessToken = str;
        }

        private boolean isAccessTokenValid(@Nullable String str) {
            return !TextUtils.isEmpty(str);
        }

        /* JADX INFO: Access modifiers changed from: private */
        public String getCGEndpoint() {
            if (TextUtils.isEmpty(this.mDebugODServer)) {
                return "https://graph.facebook.com/graphql/";
            }
            return "https://graph." + this.mDebugODServer + "." + AVALANCHE_CG_ENDPOINT_END;
        }

        private String getServerAuthEndpoint() {
            if (TextUtils.isEmpty(this.mDebugODServer)) {
                return "https://graph.oculus.com/oculus_avalanche_authenticate_server";
            }
            return "https://graph." + this.mDebugODServer + "." + AVALANCHE_AUTHENTICATE_SERVER_END;
        }

        private String getSDPOffer() {
            Log.d(AvalancheDialog.TAG, "OFFER: a=streamingquic\r\na=disablexrsp\r\n");
            return "a=streamingquic\r\na=disablexrsp\r\n";
        }

        private String getSpeedTestAWSTargetDNS() {
            return AndroidSystemProperties.getSystemPropertyString("debug.oculus.avalanche.speedtest_aws_override_dns", SPEEDTEST_DEFAULT_AWS_TARGET_DNS);
        }

        private Integer getSpeedTestAWSTargetPort() {
            return Integer.valueOf(Integer.parseInt(AndroidSystemProperties.getSystemPropertyString("debug.oculus.avalanche.speedtest_aws_override_port", SPEEDTEST_DEFAULT_AWS_TARGET_PORT)));
        }

        private IGraphQLRequest<FBCloudGamingNegotiateSDPResponse> cgSessionInfoRequest(String str) {
            FBCloudGamingNegotiateSDPMutation.Builder ocAccessToken = FBCloudGamingNegotiateSDPMutation.create().setClientMutationId("0").setActorId("0").setAppId(this.mCloudApp.getId()).setCloudGameId(this.mCloudApp.getCloudGameId()).setForceLandscape(false).setGamepadPresent("0").setIsJsPlayer(false).setMobileAppId("2141310506170802").setSdpOffer(getSDPOffer()).setSessionId(str).setTouchPresent("0").setOcAccessToken(this.mOCAccessToken);
            if (TextUtils.isEmpty(this.mHostOverrideHost) || TextUtils.isEmpty(this.mHostOverridePort)) {
                Log.d(AvalancheDialog.TAG, "Using no host override in the request");
            } else {
                ocAccessToken.setHostOverrideHost(this.mHostOverrideHost).setHostOverridePort(Integer.valueOf(Integer.parseInt(this.mHostOverridePort)));
                Log.d(AvalancheDialog.TAG, "Using host overrides in the request: " + this.mHostOverrideHost + " " + this.mHostOverridePort);
            }
            return ocAccessToken.build();
        }

        @Override // android.os.HandlerThread
        protected void onLooperPrepared() {
            super.onLooperPrepared();
            Log.d(AvalancheDialog.TAG, "Starting network thread");
            final Handler handler = new Handler(getLooper());
            this.mGetSessionRunnable = new Runnable() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$AvalancheDialog$NetworkThread$wEJXZWj1KE4vmk83axkaS6RXuPY
                @Override // java.lang.Runnable
                public final void run() {
                    this.f$0.lambda$onLooperPrepared$8$AvalancheDialog$NetworkThread(handler);
                }
            };
            handler.post(this.mGetSessionRunnable);
        }

        public /* synthetic */ void lambda$onLooperPrepared$8$AvalancheDialog$NetworkThread(Handler handler) {
            if (this.mIsExitRequested.get()) {
                Log.d(AvalancheDialog.TAG, "got request to exit -- shutting down network thread");
                return;
            }
            if (this.mInfra != AvalancheUtils.AvalancheInfra.AWS && !isAccessTokenValid(this.mFBAccessToken)) {
                Log.d(AvalancheDialog.TAG, "Fetching FB access token");
                setFBAccessToken(tryGetAccessToken("com.facebook", ""));
                if (!isAccessTokenValid(this.mFBAccessToken)) {
                    Log.d(AvalancheDialog.TAG, "Failed to retrieve FB access token");
                    this.mUiHandler.post(new Runnable() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$AvalancheDialog$NetworkThread$qtS5q3dqOCYGASzNtd0cXDnM7lA
                        @Override // java.lang.Runnable
                        public final void run() {
                            this.f$0.lambda$onLooperPrepared$0$AvalancheDialog$NetworkThread();
                        }
                    });
                    return;
                }
                Log.d(AvalancheDialog.TAG, "Successfully retrieved FB account token");
            }
            if (!AvalancheDialog.this.mHasRetinaResult) {
                SpeedTestUtils speedTestUtils = new SpeedTestUtils();
                if (speedTestUtils.hasRetinaBinary()) {
                    Log.d(AvalancheDialog.TAG, "Running RETINA connectivity test");
                    this.mUiHandler.post(new Runnable() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$AvalancheDialog$NetworkThread$l-Qs_C_hYtkKfFA9y3uYTS7WFyI
                        @Override // java.lang.Runnable
                        public final void run() {
                            this.f$0.lambda$onLooperPrepared$1$AvalancheDialog$NetworkThread();
                        }
                    });
                    try {
                        AvalancheDialog.this.mPassedRetinaTest = checkConnectivity(speedTestUtils);
                        if (!AvalancheDialog.this.mPassedRetinaTest) {
                            Log.d(AvalancheDialog.TAG, "Network connectivity test failed");
                        }
                    } catch (Exception e) {
                        Log.d(AvalancheDialog.TAG, "checkConnectivity failed, exception: " + e, e);
                        this.mUiHandler.post(new Runnable() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$AvalancheDialog$NetworkThread$xthpP3aAoB0hudC0fK4sEjuxHpc
                            @Override // java.lang.Runnable
                            public final void run() {
                                this.f$0.lambda$onLooperPrepared$2$AvalancheDialog$NetworkThread();
                            }
                        });
                    }
                } else {
                    Log.d(AvalancheDialog.TAG, "Missing RETINA binary, skipping connectivity test");
                    AvalancheDialog.this.mHasRetinaResult = true;
                }
            }
            if (AvalancheDialog.this.mDialogState != DialogType.INIT) {
                handler.postDelayed(this.mGetSessionRunnable, 250L);
                return;
            }
            try {
                if (this.mSessionId == null) {
                    this.mSessionId = createSession();
                    this.mUiHandler.post(new Runnable() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$AvalancheDialog$NetworkThread$sG-tf5aEZks6xyWGOZ34HrOVU8w
                        @Override // java.lang.Runnable
                        public final void run() {
                            this.f$0.lambda$onLooperPrepared$3$AvalancheDialog$NetworkThread();
                        }
                    });
                }
                Map<String, String> mapQuerySessionInfo = querySessionInfo(this.mSessionId);
                if (!mapQuerySessionInfo.get("state").equals("ready")) {
                    Log.d(AvalancheDialog.TAG, "Waiting 500ms");
                    handler.postDelayed(this.mGetSessionRunnable, 500L);
                } else {
                    final String str = mapQuerySessionInfo.get("ipv4Address");
                    final String str2 = mapQuerySessionInfo.get("port");
                    final String orDefault = mapQuerySessionInfo.getOrDefault("quicToken", "");
                    this.mUiHandler.post(new Runnable() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$AvalancheDialog$NetworkThread$gid1eekqSNDwHeZETWv3PJ4_x2E
                        @Override // java.lang.Runnable
                        public final void run() {
                            this.f$0.lambda$onLooperPrepared$4$AvalancheDialog$NetworkThread(str, str2, orDefault);
                        }
                    });
                }
            } catch (CapacityFullException unused) {
                this.mUiHandler.post(new Runnable() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$AvalancheDialog$NetworkThread$ef4By0gtosvGLu6wJhLDhAEx9qc
                    @Override // java.lang.Runnable
                    public final void run() {
                        this.f$0.lambda$onLooperPrepared$6$AvalancheDialog$NetworkThread();
                    }
                });
            } catch (UserUnauthorizedException unused2) {
                this.mUiHandler.post(new Runnable() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$AvalancheDialog$NetworkThread$NT1SxGOZjin4EfAsQtfl_bPaf8o
                    @Override // java.lang.Runnable
                    public final void run() {
                        this.f$0.lambda$onLooperPrepared$5$AvalancheDialog$NetworkThread();
                    }
                });
            } catch (Exception e2) {
                Log.d(AvalancheDialog.TAG, "exception: " + e2, e2);
                e2.printStackTrace();
                this.mUiHandler.post(new Runnable() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$AvalancheDialog$NetworkThread$y5vCaOdhCTr3wiZPLy8XinMG1JE
                    @Override // java.lang.Runnable
                    public final void run() {
                        this.f$0.lambda$onLooperPrepared$7$AvalancheDialog$NetworkThread();
                    }
                });
            }
        }

        public /* synthetic */ void lambda$onLooperPrepared$0$AvalancheDialog$NetworkThread() {
            AvalancheDialog.this.mDialogState = DialogType.ERROR_FB_ACCOUNT;
            AvalancheDialog.this.renderDialog();
        }

        public /* synthetic */ void lambda$onLooperPrepared$1$AvalancheDialog$NetworkThread() {
            AvalancheDialog avalancheDialog = AvalancheDialog.this;
            avalancheDialog.updateSpeedTestDialogMessage(avalancheDialog.mResources.getString(R.string.oculus_avalanche_dialog_speedtest_start_message));
            AvalancheDialog.this.mDialogState = DialogType.CONN_CHECK;
            AvalancheDialog.this.renderDialog();
        }

        public /* synthetic */ void lambda$onLooperPrepared$2$AvalancheDialog$NetworkThread() {
            AvalancheDialog.this.mDialogState = this.mInfra == AvalancheUtils.AvalancheInfra.CG ? DialogType.CHOOSER : DialogType.INIT;
            AvalancheDialog.this.renderDialog();
        }

        public /* synthetic */ void lambda$onLooperPrepared$3$AvalancheDialog$NetworkThread() {
            AvalancheDialog.this.mDialogState = DialogType.LOADING;
            AvalancheDialog.this.renderDialog();
        }

        public /* synthetic */ void lambda$onLooperPrepared$4$AvalancheDialog$NetworkThread(String str, String str2, String str3) {
            AvalancheDialog.this.mIpAddress = str;
            AvalancheDialog.this.mPort = str2;
            AvalancheDialog.this.mQuicToken = str3;
            AvalancheDialog.this.launchClient();
        }

        public /* synthetic */ void lambda$onLooperPrepared$5$AvalancheDialog$NetworkThread() {
            AvalancheDialog.this.mDialogState = DialogType.ERROR_UNAUTHORIZED;
            AvalancheDialog.this.renderDialog();
        }

        public /* synthetic */ void lambda$onLooperPrepared$6$AvalancheDialog$NetworkThread() {
            AvalancheDialog.this.mDialogState = DialogType.ERROR_CAPACITY_FULL;
            AvalancheDialog.this.renderDialog();
        }

        public /* synthetic */ void lambda$onLooperPrepared$7$AvalancheDialog$NetworkThread() {
            AvalancheDialog.this.mDialogState = DialogType.ERROR_GENERIC;
            AvalancheDialog.this.renderDialog();
        }

        private void requestSessionInfoAWS(String str, Map<String, String> map) throws Exception {
            Request requestBuild = new Request.Builder().url(this.mSummonHost + SESSIONS_ENDPOINT + "/" + str).build();
            Log.d(AvalancheDialog.TAG, requestBuild.method() + " " + requestBuild.url());
            Response responseExecute = this.mOkHttpClient.newCall(requestBuild).execute();
            if (!responseExecute.isSuccessful()) {
                throw new Exception("Unexpected error code " + responseExecute);
            }
            JSONObject jSONObject = new JSONObject(responseExecute.body().string()).getJSONObject("session");
            map.replace("state", jSONObject.getString("state"));
            try {
                map.put("ipv4Address", jSONObject.getString("ipv4Address"));
                map.put("port", jSONObject.getString("port"));
            } catch (Exception e) {
                if (map.get("state").equals("ready")) {
                    throw e;
                }
            }
        }

        @Nullable
        private String parseSDPAnswer(String str, String str2) {
            int iIndexOf = str.indexOf(str2);
            if (iIndexOf == -1) {
                return null;
            }
            int length = iIndexOf + str2.length();
            return str.substring(length, endIndOfSDPParam(str, length));
        }

        private int endIndOfSDPParam(String str, int i) {
            return str.indexOf(HTTP.CRLF, i);
        }

        private void requestSessionInfoCG(final String str, Map<String, String> map) throws Exception {
            IGraphQLRequest<FBCloudGamingNegotiateSDPResponse> iGraphQLRequestCgSessionInfoRequest = cgSessionInfoRequest(str);
            FacebookSchemaGraphQLQueryExecutor facebookSchemaGraphQLQueryExecutor = FacebookSchemaGraphQLQueryExecutor.getInstance(new FacebookSchemaOkHttpNetworker(this.mOkHttpClient, getCGEndpoint(), null, this.mFBAccessToken, null), this.mContext.getApplicationContext());
            final CompletableFuture completableFuture = new CompletableFuture();
            facebookSchemaGraphQLQueryExecutor.fetch(iGraphQLRequestCgSessionInfoRequest, new FutureCallback<IGraphQLResult<FBCloudGamingNegotiateSDPResponse>>() { // from class: com.oculus.panelapp.settings.ui.AvalancheDialog.NetworkThread.1
                private void handleError(String str2) {
                    Log.e(AvalancheDialog.TAG, "Calling Meta Cloud Server " + NetworkThread.this.getCGEndpoint() + " with sessionID: " + str + " resulted in error: " + str2);
                    CompletableFuture completableFuture2 = completableFuture;
                    AvalancheDialog avalancheDialog = AvalancheDialog.this;
                    StringBuilder sb = new StringBuilder();
                    sb.append("Calling Meta Cloud Server resulted in error: ");
                    sb.append(str2);
                    completableFuture2.completeExceptionally(avalancheDialog.new CloudGamingException(sb.toString()));
                }

                @Override // com.google.common.util.concurrent.FutureCallback
                public void onSuccess(IGraphQLResult<FBCloudGamingNegotiateSDPResponse> iGraphQLResult) {
                    Log.d(AvalancheDialog.TAG, "Cloud Gaming Response success");
                    if (iGraphQLResult != null) {
                        String sdpAnswer = iGraphQLResult.getResult().getXfbCloudGamingNegotiateSdp().getSdpAnswer();
                        if (sdpAnswer != null && !sdpAnswer.isEmpty()) {
                            completableFuture.complete(sdpAnswer);
                            return;
                        }
                        String errorMessage = iGraphQLResult.getResult().getXfbCloudGamingNegotiateSdp().getErrorMessage();
                        if (errorMessage == null) {
                            handleError("SDP and errorMessage are null");
                            return;
                        }
                        handleError("[errorMessage] " + errorMessage);
                        return;
                    }
                    handleError("null response");
                }

                @Override // com.google.common.util.concurrent.FutureCallback
                public void onFailure(Throwable th) {
                    Log.d(AvalancheDialog.TAG, "Cloud Gaming Response failure");
                    handleError("[exception] " + th.getMessage());
                }
            });
            Log.d(AvalancheDialog.TAG, "Cloud Gaming SDP negotiation request sent");
            String str2 = (String) completableFuture.get();
            Log.d(AvalancheDialog.TAG, "SDP Answer: " + str2);
            int iIndexOf = str2.indexOf("a=candidate:udp+ipv4");
            if (iIndexOf != -1) {
                String[] strArrSplit = str2.substring(iIndexOf + 12, endIndOfSDPParam(str2, iIndexOf)).split(" ");
                map.put("ipv4Address", strArrSplit[4]);
                map.put("port", strArrSplit[5]);
            }
            String sDPAnswer = parseSDPAnswer(str2, "a=quictoken:");
            if (!TextUtils.isEmpty(sDPAnswer)) {
                map.put("quicToken", sDPAnswer);
            }
            map.replace("state", "ready");
        }

        private Map<String, String> querySessionInfo(String str) throws Exception {
            HashMap map = new HashMap();
            map.put("state", "not_ready");
            if (this.mInfra == AvalancheUtils.AvalancheInfra.AWS) {
                requestSessionInfoAWS(str, map);
            } else {
                requestSessionInfoCG(str, map);
            }
            return map;
        }

        private String createSession() throws Exception {
            if (this.mInfra == AvalancheUtils.AvalancheInfra.AWS) {
                Log.d(AvalancheDialog.TAG, "Requesting server side access validation");
                String strGenerateSessionToken = generateSessionToken();
                Log.d(AvalancheDialog.TAG, "Server authorization succeded, creating session");
                Request requestBuild = new Request.Builder().url(this.mSummonHost + SESSIONS_ENDPOINT).post(RequestBody.create(this.JSON, "{\"access_token\":\"" + strGenerateSessionToken + "\"}")).build();
                Log.d(AvalancheDialog.TAG, requestBuild.method() + " " + requestBuild.url());
                Response responseExecute = this.mOkHttpClient.newCall(requestBuild).execute();
                if (!responseExecute.isSuccessful()) {
                    String str = "Session creation failed: " + responseExecute.code();
                    Log.e(AvalancheDialog.TAG, str);
                    if (responseExecute.code() == ERROR_CODE_CAPACITY_FULL) {
                        throw AvalancheDialog.this.new CapacityFullException();
                    }
                    throw new Exception(str);
                }
                return new JSONObject(responseExecute.body().string()).getJSONObject("session").getString("id");
            }
            return String.valueOf(new Random().nextInt(Integer.MAX_VALUE));
        }

        private String generateSessionToken() throws Exception {
            if (!isAccessTokenValid(this.mOCAccessToken)) {
                throw AvalancheDialog.this.new AccessTokenException("Called authentication API with invalid token");
            }
            Request requestBuild = new Request.Builder().url(getServerAuthEndpoint()).addHeader("Authorization", "OAuth " + this.mOCAccessToken).post(RequestBody.create(this.JSON, "{}")).build();
            Log.d(AvalancheDialog.TAG, requestBuild.method() + " " + requestBuild.url());
            Response responseExecute = this.mOkHttpClient.newCall(requestBuild).execute();
            if (!responseExecute.isSuccessful()) {
                Log.e(AvalancheDialog.TAG, "generateSessionToken(): Failed to retrive JWT from FB graph API " + responseExecute.body().string());
                throw AvalancheDialog.this.new UserUnauthorizedException();
            }
            return new JSONObject(responseExecute.body().string()).getString("access_token");
        }

        private AbstractMap.SimpleEntry<String, Integer> requestSpeedTestTarget() throws Exception {
            IGraphQLRequest<FBCloudGamingSpeedTestTargetResponse> iGraphQLRequestBuild = FBCloudGamingSpeedTestTargetQuery.create().build();
            FacebookSchemaGraphQLQueryExecutor facebookSchemaGraphQLQueryExecutor = FacebookSchemaGraphQLQueryExecutor.getInstance(new FacebookSchemaOkHttpNetworker(this.mOkHttpClient, getCGEndpoint(), null, this.mFBAccessToken, null), this.mContext.getApplicationContext());
            final CompletableFuture completableFuture = new CompletableFuture();
            facebookSchemaGraphQLQueryExecutor.fetch(iGraphQLRequestBuild, new FutureCallback<IGraphQLResult<FBCloudGamingSpeedTestTargetResponse>>() { // from class: com.oculus.panelapp.settings.ui.AvalancheDialog.NetworkThread.2
                private void handleError(String str) {
                    completableFuture.completeExceptionally(AvalancheDialog.this.new CloudGamingException("Calling Meta Cloud Server resulted in error: " + str));
                }

                @Override // com.google.common.util.concurrent.FutureCallback
                public void onSuccess(IGraphQLResult<FBCloudGamingSpeedTestTargetResponse> iGraphQLResult) {
                    if (iGraphQLResult == null) {
                        completableFuture.completeExceptionally(new RuntimeException("Invalid speed test target result"));
                    }
                    FBCloudGamingSpeedTestTargetResponse result = iGraphQLResult.getResult();
                    if (result == null) {
                        completableFuture.completeExceptionally(new RuntimeException("Invalid speed test target result"));
                    }
                    FBCloudGamingSpeedTestTargetResponse.CloudGamingResolveSpeedtestTarget cloudGamingResolveSpeedtestTarget = result.getCloudGamingResolveSpeedtestTarget().get(0);
                    if (cloudGamingResolveSpeedtestTarget == null) {
                        completableFuture.completeExceptionally(new RuntimeException("Invalid speed test target result"));
                    }
                    completableFuture.complete(new AbstractMap.SimpleEntry(cloudGamingResolveSpeedtestTarget.getHost(), Integer.valueOf(cloudGamingResolveSpeedtestTarget.getPort())));
                }

                @Override // com.google.common.util.concurrent.FutureCallback
                public void onFailure(Throwable th) {
                    Log.d(AvalancheDialog.TAG, "Cloud Gaming Response failure");
                    handleError("[exception] " + th.getMessage());
                }
            });
            return (AbstractMap.SimpleEntry) completableFuture.get();
        }

        private boolean checkConnectivity(SpeedTestUtils speedTestUtils) throws Exception {
            Log.d(AvalancheDialog.TAG, "Checking Connectivity");
            Integer speedTestAWSTargetPort = 0;
            String hostAddress = "";
            if (this.mInfra == AvalancheUtils.AvalancheInfra.CG) {
                AbstractMap.SimpleEntry<String, Integer> simpleEntryRequestSpeedTestTarget = requestSpeedTestTarget();
                hostAddress = simpleEntryRequestSpeedTestTarget.getKey();
                speedTestAWSTargetPort = simpleEntryRequestSpeedTestTarget.getValue();
            } else if (this.mInfra == AvalancheUtils.AvalancheInfra.AWS) {
                speedTestUtils = speedTestUtils.skip_certs();
                try {
                    hostAddress = InetAddress.getByName(getSpeedTestAWSTargetDNS()).getHostAddress();
                    speedTestAWSTargetPort = getSpeedTestAWSTargetPort();
                } catch (UnknownHostException e) {
                    Log.e(AvalancheDialog.TAG, "Unable to resolve retina AWS target: " + getSpeedTestAWSTargetDNS(), e);
                }
            }
            if (hostAddress.isEmpty() || speedTestAWSTargetPort.intValue() == 0) {
                this.mUiHandler.post(new Runnable() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$AvalancheDialog$NetworkThread$OjI5kbQi9T01LcHGOrggHGVTW-k
                    @Override // java.lang.Runnable
                    public final void run() {
                        this.f$0.lambda$checkConnectivity$9$AvalancheDialog$NetworkThread();
                    }
                });
                AvalancheDialog.this.mHasRetinaResult = true;
                return false;
            }
            SpeedTestUtils serverTarget = speedTestUtils.setServerTarget(hostAddress, speedTestAWSTargetPort);
            this.mSpeedTestResultLogger.setIcmpResult(serverTarget.runPing());
            this.mUiHandler.post(new Runnable() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$AvalancheDialog$NetworkThread$0OKl-3wVKexpqEYTVrCGmU_TIl4
                @Override // java.lang.Runnable
                public final void run() {
                    this.f$0.lambda$checkConnectivity$10$AvalancheDialog$NetworkThread();
                }
            });
            this.mSpeedTestResultLogger.setRetinaUplinkResult(serverTarget.setBitRate(4096).runTest(), Float.valueOf(4096.0f));
            this.mUiHandler.post(new Runnable() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$AvalancheDialog$NetworkThread$gMJpk2ZDAN9f4SVTDQ3Q-bxKNt0
                @Override // java.lang.Runnable
                public final void run() {
                    this.f$0.lambda$checkConnectivity$11$AvalancheDialog$NetworkThread();
                }
            });
            this.mSpeedTestResultLogger.setRetinaDownlinkResult(serverTarget.downlink().setBitRate(Integer.valueOf(AvalancheDialog.SPEED_TEST_DOWNLINK_KBPS)).runTest(), Float.valueOf(25600.0f));
            this.mSpeedTestResultLogger.sendAnalyticsEvent(this.mTelemetryToken);
            final String resultMessage = this.mSpeedTestResultLogger.getResultMessage(AvalancheDialog.this.mResources);
            Log.d(AvalancheDialog.TAG, "Retina client target host: " + hostAddress + ", port: " + speedTestAWSTargetPort + ", result: " + this.mSpeedTestResultLogger.toString());
            AvalancheDialog.this.mHasRetinaResult = true;
            this.mUiHandler.post(new Runnable() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$AvalancheDialog$NetworkThread$10ykAhszZfuwij_rRkl81w5bRFk
                @Override // java.lang.Runnable
                public final void run() {
                    this.f$0.lambda$checkConnectivity$12$AvalancheDialog$NetworkThread(resultMessage);
                }
            });
            return this.mSpeedTestResultLogger.checkSpeedTestAcceptable(SPEEDTEST_MAX_ACCEPTABLE_LOSS_RATE, SPEEDTEST_MAX_ACCEPTABLE_LATENCY);
        }

        public /* synthetic */ void lambda$checkConnectivity$9$AvalancheDialog$NetworkThread() {
            AvalancheDialog avalancheDialog = AvalancheDialog.this;
            avalancheDialog.updateSpeedTestDialogMessage(avalancheDialog.mResources.getString(R.string.oculus_avalanche_dialog_speedtest_dns_resolution_failure));
            AvalancheDialog.this.renderDialog();
        }

        public /* synthetic */ void lambda$checkConnectivity$10$AvalancheDialog$NetworkThread() {
            AvalancheDialog avalancheDialog = AvalancheDialog.this;
            avalancheDialog.updateSpeedTestDialogMessage(avalancheDialog.mResources.getString(R.string.oculus_avalanche_dialog_speedtest_uplink_message));
            AvalancheDialog.this.renderDialog();
        }

        public /* synthetic */ void lambda$checkConnectivity$11$AvalancheDialog$NetworkThread() {
            AvalancheDialog avalancheDialog = AvalancheDialog.this;
            avalancheDialog.updateSpeedTestDialogMessage(avalancheDialog.mResources.getString(R.string.oculus_avalanche_dialog_speedtest_downlink_message));
            AvalancheDialog.this.renderDialog();
        }

        public /* synthetic */ void lambda$checkConnectivity$12$AvalancheDialog$NetworkThread(String str) {
            AvalancheDialog.this.updateSpeedTestDialogMessage(str);
            AvalancheDialog.this.renderDialog();
        }
    }

    private class UserUnauthorizedException extends Exception {
        public UserUnauthorizedException() {
        }
    }

    private class CapacityFullException extends Exception {
        public CapacityFullException() {
        }
    }

    private class AccessTokenException extends Exception {
        public AccessTokenException(String str) {
            super(str);
        }
    }

    private class CloudGamingException extends Exception {
        public CloudGamingException(String str) {
            super(str);
        }
    }
}
