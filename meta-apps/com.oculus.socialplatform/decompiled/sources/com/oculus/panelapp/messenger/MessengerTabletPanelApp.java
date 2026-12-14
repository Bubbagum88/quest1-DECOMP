package com.oculus.panelapp.messenger;

import android.app.Application;
import android.content.Context;
import android.os.Bundle;
import android.util.Log;
import android.view.Surface;
import android.view.View;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.accountcenter.upsells.AccountLinkingUpsellView;
import com.oculus.androidsystemproperties.AndroidSystemProperties;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.devicelifecycle.RxNetworkAvailabilityObservable;
import com.oculus.common.fbauth.ExecutorUtil;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ActionId;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.MessengerVrLogger;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.common.messengervrlogger.TabletType;
import com.oculus.common.messengervrlogger.messengervrqpl.MessengerVrQplClient;
import com.oculus.common.messengervrlogger.messengervrqpl.QplMarkerId;
import com.oculus.common.ocauth.UserAppScopedAuthHelper;
import com.oculus.common.socialtablet.fbauth.FBUser;
import com.oculus.common.socialtablet.fetchers.FBMessengerUnreadThreadsCountFetcher;
import com.oculus.common.socialtablet.fetchers.OCChatsUnreadThreadsCountFetcher;
import com.oculus.common.socialtablet.navbar.SocialTabletBlendedPeopleSideNavViewModel;
import com.oculus.common.socialtablet.notif.SocialNotificationUtils;
import com.oculus.common.socialtablet.panelapp.BasePanelAppInitializer;
import com.oculus.common.socialtablet.user.UnsupportedUserHelper;
import com.oculus.common.socialtablet.util.ReauthToaster;
import com.oculus.common.socialtablet.util.SocialTabletType;
import com.oculus.graphql.executor.GraphQLExecutor;
import com.oculus.messengervr.interfaces.MessengerNetworkCallback;
import com.oculus.messengervr.interfaces.MessengerVrApi;
import com.oculus.os.DumpsysProxyClientService;
import com.oculus.os.PreferencesManager;
import com.oculus.panelapp.messenger.MessengerBasePanelAppInitializer;
import com.oculus.panelapp.messenger.api.FBMessengerApi;
import com.oculus.panelapp.messenger.api.IMessengerAPI;
import com.oculus.panelapp.messenger.api.MessengerAPIManager;
import com.oculus.panelapp.messenger.api.MessengerAPIType;
import com.oculus.panelapp.messenger.api.TestMessengerAPI;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerAccountLinkingUpsellBinding;
import com.oculus.panelapp.messenger.dump.MessengerTabletDumpService;
import com.oculus.panelapp.messenger.fetchers.FBCanViewerMessageFetcher;
import com.oculus.panelapp.messenger.fetchers.FbContactFetcher;
import com.oculus.panelapp.messenger.fetchers.ICanViewerMessageFetcher;
import com.oculus.panelapp.messenger.fetchers.IContactFetcher;
import com.oculus.panelapp.messenger.fetchers.IParticipantRelationshipStatusFetcher;
import com.oculus.panelapp.messenger.fetchers.TestCanViewerMessageFetcher;
import com.oculus.panelapp.messenger.fetchers.TestContactFetcher;
import com.oculus.panelapp.messenger.theme.FBMessengerTheme;
import com.oculus.panelapp.messenger.util.AccountCenterLinkManager;
import com.oculus.panelapp.messenger.util.LiveQueryGraphQLManager;
import com.oculus.panelapp.messenger.views.MessengerView;
import com.oculus.smartcomms.MessengerType;
import com.oculus.socialdialogs.messengerarmadilloversiongate.MessengerArmadilloVersionGateDialog;
import com.oculus.threadexecutors.UiThreadExecutor;
import com.oculus.vrshell.SystemUXRoute;
import java.util.InputMismatchException;
import java.util.Map;
import java.util.Scanner;
import kotlin.AbstractC04210k0;
import kotlin.AnonymousClass001;
import kotlin.C03750jC;
import kotlin.C03K;
import kotlin.C10242av;
import kotlin.C13F;
import kotlin.C13G;
import kotlin.C13Q;
import kotlin.C13V;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C1Gf;
import kotlin.InterfaceC067413f;
import okhttp3.OkHttpClient;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class MessengerTabletPanelApp extends BaseMessengerTabletPanelApp {
    public static final String IPC_MODAL_CLOSE = "modalClosed";
    public static final String IS_CONTACTS_KEY_CHANGE_ALERTS_ON_PREF_KEY = "is_contacts_key_change_alerts_on";
    public static final String TAG = LoggingUtil.tag(MessengerTabletPanelApp.class);
    public static PreferencesManager sPrefManager;

    @VisibleForTesting
    public AccountCenterLinkManager mAccountCenterLinkManager;
    public final Application mApplication;
    public final UserAppScopedAuthHelper mAuthHelper;

    @Nullable
    public ICanViewerMessageFetcher mCanViewerMessageFetcher;

    @Nullable
    public IContactFetcher mContactQuery;
    public final Context mContext;

    @Nullable
    public InterfaceC067413f mGetUserSettingDisposable;

    @Nullable
    public InterfaceC067413f mInitializationDisposable;

    @Nullable
    public OCChatsUnreadThreadsCountFetcher mOCChatsUnreadThreadsCountFetcher;
    public final OkHttpClient mOkHttpClient;
    public final ReauthToaster mReauthToaster;

    @VisibleForTesting
    public final MessengerTabletPanelAppState mState;

    private synchronized void toggleMessengerVrApiNetworking() {
        MessengerVrApi internalApi;
        IMessengerAPI iMessengerAPI;
        MessengerVrApi internalApi2;
        MessengerAPIManager aPIManager = getAPIManager();
        if (aPIManager != null) {
            MessengerTabletPanelAppState messengerTabletPanelAppState = this.mState;
            if (messengerTabletPanelAppState.isDeviceReady()) {
                if (!messengerTabletPanelAppState.mIsMessengerVrApiNetworkingStarted && (iMessengerAPI = aPIManager.mCurrentAPI) != null && (internalApi2 = iMessengerAPI.getInternalApi()) != null) {
                    internalApi2.startNetworking(new MessengerNetworkCallback() { // from class: com.oculus.panelapp.messenger.MessengerTabletPanelApp.1
                        @Override // com.oculus.messengervr.interfaces.MessengerNetworkCallback
                        public void onArmadilloConnectionSuccess() {
                            MessengerVrLogger logger = MessengerTabletPanelApp.this.getLogger();
                            if (logger != null) {
                                logger.logActionSuccess(ActionId.ARMADILLO_CONNECTION, ClickEventButtonId.NO_BUTTON, SurfaceType.FB_MESSENGER_INITIALIZING);
                            }
                        }

                        @Override // com.oculus.messengervr.interfaces.MessengerNetworkCallback
                        public void onError(String str) {
                            MessengerVrLogger logger = MessengerTabletPanelApp.this.getLogger();
                            if (logger != null) {
                                logger.logActionFailure(ActionId.ARMADILLO_CONNECTION, ClickEventButtonId.NO_BUTTON, SurfaceType.FB_MESSENGER_INITIALIZING, "Armadillo Connection failure");
                            }
                        }
                    });
                    this.mState.mIsMessengerVrApiNetworkingStarted = true;
                }
            } else if (messengerTabletPanelAppState.mIsMessengerVrApiNetworkingStarted) {
                messengerTabletPanelAppState.mIsMessengerVrApiNetworkingStarted = false;
                IMessengerAPI iMessengerAPI2 = aPIManager.mCurrentAPI;
                if (iMessengerAPI2 != null && (internalApi = iMessengerAPI2.getInternalApi()) != null) {
                    internalApi.stopNetworking();
                }
            }
        }
    }

    @Override // com.oculus.panelapp.messenger.BaseMessengerTabletPanelApp
    @Nullable
    public FBMessengerUnreadThreadsCountFetcher getFBMessengerUnreadThreadsCountFetcher() {
        return null;
    }

    @Override // com.oculus.panelapp.messenger.MessengerPanelApp, com.oculus.common.socialtablet.panelapp.SocialTabletPanelApp
    @Nullable
    public GraphQLExecutor getGraphQLExecutor() {
        return null;
    }

    @Override // com.oculus.panelapp.messenger.MessengerPanelApp
    @Nullable
    public LiveQueryGraphQLManager getLiveQueryGraphQLManager() {
        return null;
    }

    @Override // com.oculus.panelapp.messenger.BaseMessengerTabletPanelApp
    @Nullable
    public String getUpdateUnreadThreadsCountNotificationType() {
        return SocialNotificationUtils.MESSENGER_UPDATE_UNREAD_THREADS_COUNT_NOTIFICATION_TYPE;
    }

    /* renamed from: com.oculus.panelapp.messenger.MessengerTabletPanelApp$2, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass2 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$panelapp$messenger$api$MessengerAPIType;

        static {
            int[] iArr = new int[MessengerAPIType.values().length];
            $SwitchMap$com$oculus$panelapp$messenger$api$MessengerAPIType = iArr;
            try {
                iArr[MessengerAPIType.FB_MSYS.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[MessengerAPIType.TEST.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
        }
    }

    @VisibleForTesting
    public static synchronized PreferencesManager getPreferencesManager() {
        PreferencesManager preferencesManager;
        synchronized (MessengerTabletPanelApp.class) {
            preferencesManager = sPrefManager;
            if (preferencesManager == null) {
                preferencesManager = new PreferencesManager();
                sPrefManager = preferencesManager;
            }
        }
        return preferencesManager;
    }

    /* JADX WARN: Code restructure failed: missing block: B:4:0x0012, code lost:
    
        if (com.oculus.common.fbaccountsmanager.MessengerVrAccountsContentProviderClient.isMessengerAuthenticated(r4.mContext) != false) goto L6;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void initStepMessengerAuthCheck(com.oculus.common.socialtablet.fbauth.FBUser r5, java.lang.String r6) {
        /*
            r4 = this;
            com.oculus.panelapp.messenger.MessengerTabletPanelAppState r2 = r4.mState
            java.lang.String r1 = "debug.messengervr.use_test_data"
            r0 = 0
            boolean r0 = com.oculus.androidsystemproperties.AndroidSystemProperties.getSystemPropertyBoolean(r1, r0)
            if (r0 != 0) goto L14
            android.content.Context r0 = r4.mContext
            boolean r1 = com.oculus.common.fbaccountsmanager.MessengerVrAccountsContentProviderClient.isMessengerAuthenticated(r0)
            r0 = 0
            if (r1 == 0) goto L15
        L14:
            r0 = 1
        L15:
            r2.mIsMessengerAuthenticated = r0
            com.oculus.common.messengervrlogger.MessengerVrLogger r3 = r4.getLogger()
            com.oculus.common.messengervrlogger.ActionId r2 = com.oculus.common.messengervrlogger.ActionId.CHECK_WHETHER_MESSENGER_IS_AUTHENTICATED
            com.oculus.common.messengervrlogger.ClickEventButtonId r1 = com.oculus.common.messengervrlogger.ClickEventButtonId.NO_BUTTON
            com.oculus.common.messengervrlogger.SurfaceType r0 = com.oculus.common.messengervrlogger.SurfaceType.FB_MESSENGER_INITIALIZING
            r3.logActionSuccess(r2, r1, r0)
            com.oculus.panelapp.messenger.MessengerTabletPanelAppState r0 = r4.mState
            boolean r0 = r0.mIsMessengerAuthenticated
            if (r0 == 0) goto L2e
            r4.initStepSetupClientInfra(r5, r6)
            return
        L2e:
            com.oculus.vrshell.SystemUXRoute r1 = com.oculus.vrshell.SystemUXRoute.AUI_SOCIAL_REAUTH
            java.util.concurrent.atomic.AtomicReference<java.lang.String> r0 = r4.mPendingDeeplinkUri
            java.lang.Object r0 = r0.get()
            java.lang.String r0 = (java.lang.String) r0
            r4.actionNavigate(r1, r0)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.messenger.MessengerTabletPanelApp.initStepMessengerAuthCheck(com.oculus.common.socialtablet.fbauth.FBUser, java.lang.String):void");
    }

    private void initStepSetupClientInfra(FBUser fBUser, String str) {
        boolean systemPropertyBoolean = AndroidSystemProperties.getSystemPropertyBoolean("debug.messengervr.use_test_data", false);
        updateAPIs(systemPropertyBoolean ? MessengerAPIType.TEST : MessengerAPIType.FB_MSYS, fBUser, str);
        toggleMessengerVrApiNetworking();
        this.mContactQuery = systemPropertyBoolean ? new TestContactFetcher() : new FbContactFetcher(this.mOkHttpClient);
        this.mCanViewerMessageFetcher = systemPropertyBoolean ? new TestCanViewerMessageFetcher() : new FBCanViewerMessageFetcher(this.mOkHttpClient);
        showMainLayer();
        getLogger().logImpression(SurfaceType.FB_MESSENGER_INITIALIZED);
    }

    /* JADX WARN: Code restructure failed: missing block: B:4:0x0010, code lost:
    
        if (com.oculus.common.fbaccountsmanager.MessengerVrAccountsContentProviderClient.isMessengerAuthenticated(r4.mContext) != false) goto L6;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void maybeUpdateIsMessengerAuthenticatedOnForeground() {
        /*
            r4 = this;
            java.lang.String r0 = "debug.messengervr.use_test_data"
            r3 = 0
            boolean r0 = com.oculus.androidsystemproperties.AndroidSystemProperties.getSystemPropertyBoolean(r0, r3)
            if (r0 != 0) goto L12
            android.content.Context r0 = r4.mContext
            boolean r0 = com.oculus.common.fbaccountsmanager.MessengerVrAccountsContentProviderClient.isMessengerAuthenticated(r0)
            r2 = 0
            if (r0 == 0) goto L13
        L12:
            r2 = 1
        L13:
            com.oculus.panelapp.messenger.MessengerTabletPanelAppState r0 = r4.mState
            boolean r0 = r0.mIsMessengerAuthenticated
            java.lang.String r1 = ""
            if (r0 == 0) goto L2c
            if (r2 == 0) goto L3f
            com.oculus.panelapp.messenger.views.MessengerView r0 = r4.mMessengerView
            if (r0 == 0) goto L24
            r0.setVisibility(r3)
        L24:
            r4.toggleMessengerVrApiNetworking()
        L27:
            com.oculus.panelapp.messenger.MessengerTabletPanelAppState r0 = r4.mState
            r0.mIsMessengerAuthenticated = r2
            return
        L2c:
            if (r2 == 0) goto L3f
            com.oculus.panelapp.messenger.views.MessengerView r0 = r4.mMessengerView
            if (r0 != 0) goto L36
            r4.initializeWithNetworkConnection()
            goto L27
        L36:
            r0.setVisibility(r3)
            com.oculus.panelapp.messenger.views.MessengerView r0 = r4.mMessengerView
            r0.invalidate()
            goto L27
        L3f:
            com.oculus.vrshell.SystemUXRoute r0 = com.oculus.vrshell.SystemUXRoute.AUI_SOCIAL_REAUTH
            r4.actionNavigate(r0, r1)
            goto L27
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.messenger.MessengerTabletPanelApp.maybeUpdateIsMessengerAuthenticatedOnForeground():void");
    }

    private void refreshAfterAccountLinking() {
        this.mAccountCenterLinkManager.refreshAfterAccountLinking(new Runnable() { // from class: com.oculus.panelapp.messenger.MessengerTabletPanelApp$$ExternalSyntheticLambda6
            @Override // java.lang.Runnable
            public final void run() {
                MessengerTabletPanelApp.this.m336x375a1928();
            }
        });
    }

    @Override // com.oculus.panelapp.messenger.BaseMessengerTabletPanelApp
    public View createMessengerView(Context context) {
        return this.mAccountCenterLinkManager.shouldShowAccountCenterLinkingUpsell() ? createAccountCenterUpsellView(context) : super.createMessengerView(context);
    }

    @Override // com.oculus.panelapp.messenger.MessengerPanelApp
    public ICanViewerMessageFetcher getCanViewerMessageFetcher() {
        return this.mCanViewerMessageFetcher;
    }

    @Override // com.oculus.panelapp.messenger.MessengerPanelApp
    public IContactFetcher getContactQuery() {
        return this.mContactQuery;
    }

    @VisibleForTesting
    public AbstractC04210k0<MessengerBasePanelAppInitializer.Result> getInitializer() {
        UnsupportedUserHelper unsupportedUserHelper = new UnsupportedUserHelper(this, this.mContext, getDialogManager());
        return new MessengerBasePanelAppInitializer(new BasePanelAppInitializer(RxNetworkAvailabilityObservable.create(this.mContext), new MessengerArmadilloVersionGateDialog(this, this.mOkHttpClient, this.mAuthHelper), unsupportedUserHelper), this.mAuthHelper).initialize();
    }

    @Override // com.oculus.panelapp.messenger.BaseMessengerTabletPanelApp
    @Nullable
    public OCChatsUnreadThreadsCountFetcher getOCChatsUnreadThreadsCountFetcher() {
        return this.mOCChatsUnreadThreadsCountFetcher;
    }

    @Override // com.oculus.panelapp.messenger.MessengerPanelApp
    public IParticipantRelationshipStatusFetcher getRelationshipStatusFetcher() {
        throw C1Gd.A0t("friend status fetcher is unsupported in fb messenger");
    }

    @Override // com.oculus.panelapp.messenger.BaseMessengerTabletPanelApp
    public SocialTabletType getSocialTabletType() {
        return SocialTabletType.MESSENGER;
    }

    @Override // com.oculus.panelapp.messenger.BaseMessengerTabletPanelApp
    public TabletType getTelemetryTabletType() {
        return TabletType.FB_MESSENGER;
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    public boolean handleGenericMessage(String str) {
        try {
            String next = new Scanner(str).next();
            if (next.hashCode() == 1642156665 && next.equals(IPC_MODAL_CLOSE)) {
                onModalClosed();
            }
        } catch (InputMismatchException e) {
            C03K.A0K("Received Invalid response: ", e.getMessage(), e, TAG);
        }
        return super.handleGenericMessage(str);
    }

    @VisibleForTesting
    public void initializeWithNetworkConnection() {
        if (this.mAccountCenterLinkManager.shouldShowAccountCenterLinkingUpsell()) {
            showMainLayer();
            return;
        }
        InterfaceC067413f interfaceC067413f = this.mInitializationDisposable;
        if (interfaceC067413f != null) {
            interfaceC067413f.dispose();
        }
        AbstractC04210k0<MessengerBasePanelAppInitializer.Result> A00 = getInitializer().A00(C10242av.A00());
        C13Q c13q = new C13Q() { // from class: com.oculus.panelapp.messenger.MessengerTabletPanelApp$$ExternalSyntheticLambda0
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
                MessengerTabletPanelApp.this.m334x21c15685((MessengerBasePanelAppInitializer.Result) obj);
            }
        };
        C13Q c13q2 = new C13Q() { // from class: com.oculus.panelapp.messenger.MessengerTabletPanelApp$$ExternalSyntheticLambda2
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
                MessengerTabletPanelApp.this.m335x4b15abc6((Throwable) obj);
            }
        };
        C13V c13v = C13G.A00;
        C13F.A04(c13q2, "onError is null");
        C13F.A04(c13v, "onComplete is null");
        C03750jC c03750jC = new C03750jC(c13v, c13q, c13q2);
        A00.A9Q(c03750jC);
        this.mInitializationDisposable = c03750jC;
    }

    /* renamed from: lambda$createAccountCenterUpsellView$2$com-oculus-panelapp-messenger-MessengerTabletPanelApp, reason: not valid java name */
    public /* synthetic */ void m333xae725489() {
        this.mState.mIsAccountCenterOpened = true;
    }

    /* renamed from: lambda$initializeWithNetworkConnection$1$com-oculus-panelapp-messenger-MessengerTabletPanelApp, reason: not valid java name */
    public /* synthetic */ void m335x4b15abc6(Throwable th) throws Exception {
        Log.e(TAG, "Fetch FB User: error fetching FB user or access token", th);
        getLogger().logActionFailure(ActionId.GET_FB_USER_CREDENTIALS, ClickEventButtonId.NO_BUTTON, SurfaceType.FB_MESSENGER_INITIALIZING, "error fetching FB user or access token");
        showMainLayer();
    }

    /* renamed from: lambda$updateAPIs$4$com-oculus-panelapp-messenger-MessengerTabletPanelApp, reason: not valid java name */
    public /* synthetic */ void m337xf37a338f(Boolean bool) throws Exception {
        this.mState.mIsContactsKeyChangeAlertsOn = bool.booleanValue();
    }

    @Override // com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp, com.oculus.vrshell.panels.AndroidPanelApp
    public void onBackground() {
        this.mState.mIsForeground = false;
        MessengerView messengerView = this.mMessengerView;
        if (messengerView != null) {
            messengerView.setVisibility(4);
        }
        toggleMessengerVrApiNetworking();
        super.onBackground();
    }

    public void onModalClosed() {
        MessengerTabletPanelAppState messengerTabletPanelAppState = this.mState;
        if (messengerTabletPanelAppState.mIsAccountCenterOpened) {
            messengerTabletPanelAppState.mIsAccountCenterOpened = false;
            refreshAfterAccountLinking();
        }
    }

    public MessengerTabletPanelApp(Application application, Context context, Surface surface, Map<String, Surface> map, Bundle bundle) {
        super(application, context, surface, map, bundle);
        OkHttpClient A17 = C1Gc.A17();
        this.mOkHttpClient = A17;
        MessengerTabletPanelAppState messengerTabletPanelAppState = new MessengerTabletPanelAppState();
        this.mState = messengerTabletPanelAppState;
        DeviceConfigHelper.enableDebugCache(10);
        DumpsysProxyClientService.register(context, MessengerTabletDumpService.class, MessengerTabletDumpService.DUMPSYS_PROVIDER_NAME);
        this.mApplication = application;
        this.mContext = context;
        this.mTheme = new FBMessengerTheme();
        this.mAccountCenterLinkManager = new AccountCenterLinkManager(this);
        this.mReauthToaster = new ReauthToaster(getContext());
        this.mAuthHelper = C1Ge.A0N(application, A17);
        this.mOCChatsUnreadThreadsCountFetcher = new OCChatsUnreadThreadsCountFetcher(this.mGraphQLExecutor);
        getLogger().logImpression(SurfaceType.FB_MESSENGER_INITIALIZING);
        initializeWithNetworkConnection();
        MessengerTabletDumpService.setMessengerTabletPanelAppState(messengerTabletPanelAppState);
    }

    private View createAccountCenterUpsellView(Context context) {
        AnytimeTabletMessengerAccountLinkingUpsellBinding inflate = AnytimeTabletMessengerAccountLinkingUpsellBinding.inflate(C1Ge.A0H(context), null);
        inflate.setIsControlBarEnabled(isControlBarEnabled());
        AccountLinkingUpsellView accountLinkingUpsellView = inflate.accountLinkingUpsellView;
        accountLinkingUpsellView.mFrameCommandChannel = this.mFrameCommandChannel;
        accountLinkingUpsellView.mLaunchCallback = new Runnable() { // from class: com.oculus.panelapp.messenger.MessengerTabletPanelApp$$ExternalSyntheticLambda5
            @Override // java.lang.Runnable
            public final void run() {
                MessengerTabletPanelApp.this.m333xae725489();
            }
        };
        inflate.leftnav.initialize(this, new SocialTabletBlendedPeopleSideNavViewModel(context, SocialTabletType.MESSENGER, null, null));
        this.mAccountCenterLinkManager.mUpsellView = inflate.accountLinkingUpsellView;
        return inflate.mRoot;
    }

    @Override // com.oculus.panelapp.messenger.MessengerPanelApp
    public void actionNavigateToProfile(long j) {
        IMessengerAPI iMessengerAPI = getAPIManager().mCurrentAPI;
        if (iMessengerAPI == null || iMessengerAPI.getCurrentThread() == null) {
            return;
        }
        String userID = iMessengerAPI.getUserID();
        long A0B = C1Gc.A0B(iMessengerAPI.getCurrentThread());
        StringBuilder A0j = AnonymousClass001.A0j("/mailbox/");
        A0j.append(userID);
        A0j.append("/thread/");
        actionNavigate(SystemUXRoute.AUI_PROFILE, C1Gc.A0s(C1Ge.A0D(C1Ge.A0C().encodedPath("/fb").appendPath(String.valueOf(j)), SystemUXRoute.AUI_MESSENGER).appendQueryParameter("returnUri", C1Gf.A0R(A0j, A0B)).appendQueryParameter("entrypoint", "aui_messenger_tablet")));
    }

    @Override // com.oculus.panelapp.messenger.BaseMessengerTabletPanelApp, com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp, com.oculus.vrshell.panels.AndroidPanelApp, com.oculus.vrshell.panelservice.BasePanelApp
    public void destroy() {
        MessengerTabletDumpService.clear();
        InterfaceC067413f interfaceC067413f = this.mInitializationDisposable;
        if (interfaceC067413f != null) {
            interfaceC067413f.dispose();
        }
        InterfaceC067413f interfaceC067413f2 = this.mGetUserSettingDisposable;
        if (interfaceC067413f2 != null) {
            interfaceC067413f2.dispose();
        }
        IContactFetcher iContactFetcher = this.mContactQuery;
        if (iContactFetcher != null) {
            iContactFetcher.destroy();
        }
        ICanViewerMessageFetcher iCanViewerMessageFetcher = this.mCanViewerMessageFetcher;
        if (iCanViewerMessageFetcher != null) {
            iCanViewerMessageFetcher.destroy();
        }
        this.mOkHttpClient.dispatcher.cancelAll();
        UserAppScopedAuthHelper userAppScopedAuthHelper = this.mAuthHelper;
        if (userAppScopedAuthHelper != null) {
            userAppScopedAuthHelper.destroy();
        }
        super.destroy();
    }

    @Override // com.oculus.panelapp.messenger.BaseMessengerTabletPanelApp
    public String getControlBarName() {
        return C1Gd.A0D(this).getString(com.oculus.socialplatform.R.string.tablet_title_fb);
    }

    /* renamed from: lambda$initializeWithNetworkConnection$0$com-oculus-panelapp-messenger-MessengerTabletPanelApp, reason: not valid java name */
    public /* synthetic */ void m334x21c15685(MessengerBasePanelAppInitializer.Result result) throws Exception {
        getLogger().logActionSuccess(ActionId.GET_FB_USER_CREDENTIALS, ClickEventButtonId.NO_BUTTON, SurfaceType.FB_MESSENGER_INITIALIZING);
        this.mGraphQLExecutor.m160x273870(this.mContext, this.mOkHttpClient, result.ocAccessToken);
        MessengerTabletPanelAppState messengerTabletPanelAppState = this.mState;
        messengerTabletPanelAppState.mIsFBLinked = result.isFBLinked;
        messengerTabletPanelAppState.mAccountType = result.accountType;
        initStepMessengerAuthCheck(result.fbUser, result.fbAccessToken);
        maybeShowSmartCommsNuxDialog(this.mContext, MessengerType.FB_MSYS);
        this.mReauthToaster.maybeShowReauthRemovalNuxToast(result.accountType);
    }

    /* renamed from: lambda$refreshAfterAccountLinking$3$com-oculus-panelapp-messenger-MessengerTabletPanelApp, reason: not valid java name */
    public /* synthetic */ void m336x375a1928() {
        UiThreadExecutor.getInstance().execute(new Runnable() { // from class: com.oculus.panelapp.messenger.MessengerTabletPanelApp$$ExternalSyntheticLambda4
            @Override // java.lang.Runnable
            public final void run() {
                MessengerTabletPanelApp.this.initializeWithNetworkConnection();
            }
        });
    }

    @VisibleForTesting
    public void maybeUpdateContactsKeyAlertsEnabled() {
        IMessengerAPI iMessengerAPI;
        boolean A1Y = AnonymousClass001.A1Y(getPreferencesManager().getBoolean("is_contacts_key_change_alerts_on").first) ? AnonymousClass001.A1Y(getPreferencesManager().getBoolean("is_contacts_key_change_alerts_on").second) : false;
        if (A1Y == this.mState.mIsContactsKeyChangeAlertsOn || (iMessengerAPI = getAPIManager().mCurrentAPI) == null) {
            return;
        }
        iMessengerAPI.setBooleanLocalUserSetting(A1Y);
        this.mState.mIsContactsKeyChangeAlertsOn = A1Y;
    }

    @Override // com.oculus.panelapp.messenger.BaseMessengerTabletPanelApp, com.oculus.common.devicelifecycle.DeviceLifecycleObserver
    public void onDeviceMountedStateChange(boolean z) {
        super.onDeviceMountedStateChange(z);
        this.mState.mIsDeviceMounted = z;
        toggleMessengerVrApiNetworking();
    }

    @Override // com.oculus.panelapp.messenger.BaseMessengerTabletPanelApp, com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp, com.oculus.vrshell.panels.AndroidPanelApp
    public void onForeground() {
        super.onForeground();
        this.mState.mIsForeground = true;
        if (!this.mAccountCenterLinkManager.shouldShowAccountCenterLinkingUpsell()) {
            maybeUpdateIsMessengerAuthenticatedOnForeground();
        }
        maybeUpdateContactsKeyAlertsEnabled();
    }

    @Override // com.oculus.panelapp.messenger.BaseMessengerTabletPanelApp, com.oculus.common.devicelifecycle.DeviceLifecycleObserver
    public void onNetworkAvailabilityChange(boolean z) {
        super.onNetworkAvailabilityChange(z);
        this.mState.mIsNetworkAvailable = z;
        toggleMessengerVrApiNetworking();
    }

    @Override // com.oculus.panelapp.messenger.BaseMessengerTabletPanelApp, com.oculus.common.devicelifecycle.DeviceLifecycleObserver
    public void onNetworkBlockedStateChange(boolean z) {
        super.onNetworkBlockedStateChange(z);
        this.mState.mIsNetworkBlocked = z;
        toggleMessengerVrApiNetworking();
    }

    @Override // com.oculus.panelapp.messenger.BaseMessengerTabletPanelApp, com.oculus.common.devicelifecycle.DeviceLifecycleObserver
    public void onScreenStateChange(boolean z) {
        super.onScreenStateChange(z);
    }

    @Override // com.oculus.panelapp.messenger.BaseMessengerTabletPanelApp, com.oculus.common.devicelifecycle.DeviceLifecycleObserver
    public void onUserPresent() {
        super.onUserPresent();
    }

    @VisibleForTesting
    public void updateAPIs(MessengerAPIType messengerAPIType, FBUser fBUser, String str) {
        IMessengerAPI iMessengerAPI = getAPIManager().mCurrentAPI;
        if (iMessengerAPI != null) {
            if (iMessengerAPI.getType() == messengerAPIType) {
            } else {
                iMessengerAPI.destroy();
            }
        }
        switch (messengerAPIType) {
            case TEST:
                TestMessengerAPI testMessengerAPI = new TestMessengerAPI(this.mContext);
                testMessengerAPI.initialize();
                getAPIManager().updateAPI(testMessengerAPI);
                break;
            case FB_MSYS:
                MessengerVrQplClient.getInstance(this.mApplication.getApplicationContext()).markerPointGated(this.mApplication.getApplicationContext(), 911225383, QplMarkerId.INITIALIZING_FB_MESSENGER_API.getQplMarkerId());
                FBMessengerApi fBMessengerApi = new FBMessengerApi(this.mApplication, this.mOkHttpClient, this.mContext, fBUser, str);
                fBMessengerApi.initialize();
                getAPIManager().updateAPI(fBMessengerApi);
                InterfaceC067413f interfaceC067413f = this.mGetUserSettingDisposable;
                if (interfaceC067413f != null) {
                    interfaceC067413f.dispose();
                }
                this.mGetUserSettingDisposable = C1Gc.A0g(fBMessengerApi.getBooleanLocalUserSetting().A0A(ExecutorUtil.SCHEDULER)).A0G(new C13Q() { // from class: com.oculus.panelapp.messenger.MessengerTabletPanelApp$$ExternalSyntheticLambda1
                    @Override // kotlin.C13Q
                    public final void accept(Object obj) {
                        MessengerTabletPanelApp.this.m337xf37a338f((Boolean) obj);
                    }
                }, new C13Q() { // from class: com.oculus.panelapp.messenger.MessengerTabletPanelApp$$ExternalSyntheticLambda3
                    @Override // kotlin.C13Q
                    public final void accept(Object obj) {
                        Log.e(MessengerTabletPanelApp.TAG, "Failed to fetch alerts status!");
                    }
                });
                break;
        }
    }
}
