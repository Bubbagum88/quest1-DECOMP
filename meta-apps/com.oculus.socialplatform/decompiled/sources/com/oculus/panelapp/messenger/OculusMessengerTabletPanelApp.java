package com.oculus.panelapp.messenger;

import android.app.Application;
import android.content.Context;
import android.net.Uri;
import android.os.Bundle;
import android.view.Surface;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.devicelifecycle.RxNetworkAvailabilityObservable;
import com.oculus.common.fbauth.FBAuthManager;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.TabletType;
import com.oculus.common.messengervrlogger.messengervrqpl.MessengerVrQplClient;
import com.oculus.common.messengervrlogger.messengervrqpl.QplMarkerId;
import com.oculus.common.ocauth.UserAppScopedAuthHelper;
import com.oculus.common.socialtablet.fetchers.FBMessengerUnreadThreadsCountFetcher;
import com.oculus.common.socialtablet.fetchers.OCChatsUnreadThreadsCountFetcher;
import com.oculus.common.socialtablet.notif.SocialNotificationUtils;
import com.oculus.common.socialtablet.user.AccountType;
import com.oculus.common.socialtablet.user.UnsupportedUserHelper;
import com.oculus.common.socialtablet.util.SocialTabletType;
import com.oculus.graphql.executor.GraphQLExecutor;
import com.oculus.os.DumpsysProxyClientService;
import com.oculus.panelapp.messenger.api.IMessengerAPI;
import com.oculus.panelapp.messenger.api.OCMessengerAPI;
import com.oculus.panelapp.messenger.dump.OculusMessengerTabletDumpService;
import com.oculus.panelapp.messenger.fetchers.ICanViewerMessageFetcher;
import com.oculus.panelapp.messenger.fetchers.IContactFetcher;
import com.oculus.panelapp.messenger.fetchers.IParticipantRelationshipStatusFetcher;
import com.oculus.panelapp.messenger.fetchers.OCCanViewerMessageFetcher;
import com.oculus.panelapp.messenger.fetchers.OCContactFetcher;
import com.oculus.panelapp.messenger.fetchers.OCParticipantRelationshipStatusFetcher;
import com.oculus.panelapp.messenger.theme.OCMessengerTheme;
import com.oculus.panelapp.messenger.util.LiveQueryGraphQLManager;
import com.oculus.smartcomms.MessengerType;
import com.oculus.socialdialogs.messengerarmadilloversiongate.MessengerArmadilloVersionGateDialog;
import com.oculus.vrshell.SystemUXRoute;
import java.util.Map;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.Executors;
import kotlin.AbstractC04140jt;
import kotlin.AbstractC04210k0;
import kotlin.AnonymousClass001;
import kotlin.C004505l;
import kotlin.C004605m;
import kotlin.C00980Ar;
import kotlin.C01230Bw;
import kotlin.C05j;
import kotlin.C0P1;
import kotlin.C10242av;
import kotlin.C12U;
import kotlin.C13F;
import kotlin.C13G;
import kotlin.C13L;
import kotlin.C13M;
import kotlin.C13Q;
import kotlin.C13V;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.InterfaceC068513y;
import okhttp3.OkHttpClient;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OculusMessengerTabletPanelApp extends BaseMessengerTabletPanelApp {
    public static final String FB_LINKING_ACTION = "load_oculus_chats_tablet";
    public static final String FB_LINKING_SURFACE = "oculus_chats_tablet";
    public static final String TAG = LoggingUtil.tag(OculusMessengerTabletPanelApp.class);
    public final Application mApplication;
    public UserAppScopedAuthHelper mAuthHelper;

    @Nullable
    public ICanViewerMessageFetcher mCanViewerMessageFetcher;

    @Nullable
    public IContactFetcher mContactQuery;
    public final Context mContext;

    @Nullable
    public FBMessengerUnreadThreadsCountFetcher mFBMessengerUnreadThreadsCountFetcher;

    @Nullable
    public IParticipantRelationshipStatusFetcher mFriendStatusFetcher;
    public boolean mInitialized;
    public boolean mIsFBLinked;
    public OkHttpClient mOkHttpClient;
    public String mUserId;

    @Override // com.oculus.panelapp.messenger.MessengerPanelApp
    @Nullable
    public LiveQueryGraphQLManager getLiveQueryGraphQLManager() {
        return null;
    }

    @Override // com.oculus.panelapp.messenger.BaseMessengerTabletPanelApp
    @Nullable
    public OCChatsUnreadThreadsCountFetcher getOCChatsUnreadThreadsCountFetcher() {
        return null;
    }

    @Override // com.oculus.panelapp.messenger.BaseMessengerTabletPanelApp
    @Nullable
    public String getUpdateUnreadThreadsCountNotificationType() {
        return SocialNotificationUtils.OCULUS_CHATS_UPDATE_UNREAD_THREADS_COUNT_NOTIFICATION_TYPE;
    }

    private void finishInitialization() {
        maybeShowSmartCommsNuxDialog(this.mContext, MessengerType.OC_CHATS);
        MessengerVrQplClient.getInstance(this.mApplication.getApplicationContext()).markerPointGated(this.mApplication.getApplicationContext(), 911216649, QplMarkerId.INITIALIZING_OC_MESSENGER_API.getQplMarkerId());
        OCMessengerAPI oCMessengerAPI = new OCMessengerAPI(this.mApplication, this.mUserId, this.mOkHttpClient, this.mAuthHelper);
        oCMessengerAPI.initialize();
        getAPIManager().updateAPI(oCMessengerAPI);
        this.mContactQuery = new OCContactFetcher(this.mOkHttpClient, this.mAuthHelper);
        this.mCanViewerMessageFetcher = new OCCanViewerMessageFetcher(this.mOkHttpClient, this.mAuthHelper);
        this.mAuthHelper.queryAccessToken().A0G(new C13Q() { // from class: com.oculus.panelapp.messenger.OculusMessengerTabletPanelApp$$ExternalSyntheticLambda3
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
                OculusMessengerTabletPanelApp.this.m340xa5ada3dc((String) obj);
            }
        }, new C13Q() { // from class: com.oculus.panelapp.messenger.OculusMessengerTabletPanelApp$$ExternalSyntheticLambda5
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
                C0P1.A04(OculusMessengerTabletPanelApp.TAG, "failed to get OC access token", (Throwable) obj);
            }
        });
        this.mFriendStatusFetcher = new OCParticipantRelationshipStatusFetcher(this.mGraphQLExecutor);
        FBAuthManager.queryAccessToken().A0G(new C13Q() { // from class: com.oculus.panelapp.messenger.OculusMessengerTabletPanelApp$$ExternalSyntheticLambda2
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
                OculusMessengerTabletPanelApp.this.m339x7b89a46b((String) obj);
            }
        }, new C13Q() { // from class: com.oculus.panelapp.messenger.OculusMessengerTabletPanelApp$$ExternalSyntheticLambda6
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
                C0P1.A04(OculusMessengerTabletPanelApp.TAG, "failed to get FB access token", (Throwable) obj);
            }
        });
        showMainLayer();
        this.mInitialized = true;
    }

    private void initializeWhenNetworkAvailable(final Context context) {
        this.mDisposables.A1B(C12U.A02(new C004605m(C12U.A02(new C00980Ar(RxNetworkAvailabilityObservable.create(context).A0J(new C13L() { // from class: com.oculus.panelapp.messenger.OculusMessengerTabletPanelApp$$ExternalSyntheticLambda12
            @Override // kotlin.C13L
            public final boolean test(Object obj) {
                return AnonymousClass001.A1Y(obj);
            }
        }).A0N().A0C(new C13Q() { // from class: com.oculus.panelapp.messenger.OculusMessengerTabletPanelApp$$ExternalSyntheticLambda4
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
            }
        }), new C13M() { // from class: com.oculus.panelapp.messenger.OculusMessengerTabletPanelApp$$ExternalSyntheticLambda8
            @Override // kotlin.C13M
            public final Object apply(Object obj) {
                return OculusMessengerTabletPanelApp.this.m342x2bab9fc7(context, (Boolean) obj);
            }
        })), new C13M() { // from class: com.oculus.panelapp.messenger.OculusMessengerTabletPanelApp$$ExternalSyntheticLambda7
            @Override // kotlin.C13M
            public final Object apply(Object obj) {
                return OculusMessengerTabletPanelApp.this.m343xe6214048((Boolean) obj);
            }
        })).A00(C10242av.A00()).A01(new C13Q() { // from class: com.oculus.panelapp.messenger.OculusMessengerTabletPanelApp$$ExternalSyntheticLambda1
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
                OculusMessengerTabletPanelApp.this.m344xa096e0c9((Boolean) obj);
            }
        }));
    }

    public static /* synthetic */ void lambda$initializeWhenNetworkAvailable$1(Boolean bool) throws Exception {
    }

    @Override // com.oculus.panelapp.messenger.MessengerPanelApp
    public ICanViewerMessageFetcher getCanViewerMessageFetcher() {
        return this.mCanViewerMessageFetcher;
    }

    @Override // com.oculus.panelapp.messenger.MessengerPanelApp
    public IContactFetcher getContactQuery() {
        return this.mContactQuery;
    }

    @Override // com.oculus.panelapp.messenger.BaseMessengerTabletPanelApp
    @Nullable
    public FBMessengerUnreadThreadsCountFetcher getFBMessengerUnreadThreadsCountFetcher() {
        return this.mFBMessengerUnreadThreadsCountFetcher;
    }

    @Override // com.oculus.panelapp.messenger.MessengerPanelApp, com.oculus.common.socialtablet.panelapp.SocialTabletPanelApp
    @Nullable
    public GraphQLExecutor getGraphQLExecutor() {
        return this.mGraphQLExecutor;
    }

    @VisibleForTesting
    public MessengerArmadilloVersionGateDialog getMessengerArmadilloVersionGateDialog() {
        return new MessengerArmadilloVersionGateDialog(this, this.mOkHttpClient, this.mAuthHelper);
    }

    @Override // com.oculus.panelapp.messenger.MessengerPanelApp
    public IParticipantRelationshipStatusFetcher getRelationshipStatusFetcher() {
        return this.mFriendStatusFetcher;
    }

    @Override // com.oculus.panelapp.messenger.BaseMessengerTabletPanelApp
    public SocialTabletType getSocialTabletType() {
        return SocialTabletType.OC_CHATS;
    }

    @Override // com.oculus.panelapp.messenger.BaseMessengerTabletPanelApp
    public TabletType getTelemetryTabletType() {
        return TabletType.OC_MESSENGER;
    }

    /* renamed from: lambda$destroy$13$com-oculus-panelapp-messenger-OculusMessengerTabletPanelApp, reason: not valid java name */
    public /* synthetic */ void m338x45c01c80() {
        this.mOkHttpClient.connectionPool.evictAll();
    }

    /* renamed from: lambda$finishInitialization$11$com-oculus-panelapp-messenger-OculusMessengerTabletPanelApp, reason: not valid java name */
    public /* synthetic */ void m339x7b89a46b(String str) throws Exception {
        this.mGraphQLExecutor.m158x36bf4386(getContext(), this.mOkHttpClient, str);
    }

    /* renamed from: lambda$finishInitialization$9$com-oculus-panelapp-messenger-OculusMessengerTabletPanelApp, reason: not valid java name */
    public /* synthetic */ void m340xa5ada3dc(String str) throws Exception {
        this.mGraphQLExecutor.m160x273870(getContext(), this.mOkHttpClient, str);
    }

    public OculusMessengerTabletPanelApp(Application application, Context context, Surface surface, Map<String, Surface> map, Bundle bundle) {
        super(application, context, surface, map, bundle);
        DeviceConfigHelper.enableDebugCache(20);
        DumpsysProxyClientService.register(context, OculusMessengerTabletDumpService.class, OculusMessengerTabletDumpService.DUMPSYS_PROVIDER_NAME);
        this.mApplication = application;
        this.mContext = context;
        this.mTheme = new OCMessengerTheme();
        this.mOkHttpClient = C1Gc.A17();
        this.mFBMessengerUnreadThreadsCountFetcher = new FBMessengerUnreadThreadsCountFetcher(this.mGraphQLExecutor);
        this.mUserId = C1Gd.A0q(this);
        this.mAuthHelper = C1Ge.A0N(application, this.mOkHttpClient);
        C1Ge.A0v(application);
        initializeWhenNetworkAvailable(context);
    }

    private AbstractC04210k0<Boolean> initializeArmadilloVersionCheck() {
        AbstractC04140jt A0E = AbstractC04140jt.A04(Boolean.valueOf(getMessengerArmadilloVersionGateDialog().maybeShowMessengerArmadilloVersionGateDialog())).A0E(new C13M() { // from class: com.oculus.panelapp.messenger.OculusMessengerTabletPanelApp$$ExternalSyntheticLambda10
            @Override // kotlin.C13M
            public final Object apply(Object obj) {
                Boolean valueOf;
                Boolean bool = (Boolean) obj;
                valueOf = Boolean.valueOf(!bool.booleanValue());
                return valueOf;
            }
        });
        OculusMessengerTabletPanelApp$$ExternalSyntheticLambda11 oculusMessengerTabletPanelApp$$ExternalSyntheticLambda11 = new C13L() { // from class: com.oculus.panelapp.messenger.OculusMessengerTabletPanelApp$$ExternalSyntheticLambda11
            @Override // kotlin.C13L
            public final boolean test(Object obj) {
                return AnonymousClass001.A1Y(obj);
            }
        };
        C13F.A04(oculusMessengerTabletPanelApp$$ExternalSyntheticLambda11, "predicate is null");
        return C12U.A02(new C01230Bw(A0E, oculusMessengerTabletPanelApp$$ExternalSyntheticLambda11));
    }

    private AbstractC04210k0<Boolean> initializeUserAccountSupport(Context context) {
        AbstractC04210k0<AccountType> maybeRedirectUnsupportedUser = new UnsupportedUserHelper(this, context, getDialogManager()).maybeRedirectUnsupportedUser(FB_LINKING_SURFACE, FB_LINKING_ACTION);
        OculusMessengerTabletPanelApp$$ExternalSyntheticLambda9 oculusMessengerTabletPanelApp$$ExternalSyntheticLambda9 = new C13M() { // from class: com.oculus.panelapp.messenger.OculusMessengerTabletPanelApp$$ExternalSyntheticLambda9
            @Override // kotlin.C13M
            public final Object apply(Object obj) {
                return Boolean.valueOf(((AccountType) obj).isSupportedBySocialPlatform);
            }
        };
        C13F.A04(oculusMessengerTabletPanelApp$$ExternalSyntheticLambda9, "mapper is null");
        AbstractC04210k0 A02 = C12U.A02(new C004505l(maybeRedirectUnsupportedUser, oculusMessengerTabletPanelApp$$ExternalSyntheticLambda9));
        C13Q c13q = new C13Q() { // from class: com.oculus.panelapp.messenger.OculusMessengerTabletPanelApp$$ExternalSyntheticLambda0
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
                OculusMessengerTabletPanelApp.this.m341xea054103((Boolean) obj);
            }
        };
        C13Q<Object> c13q2 = C13G.A01;
        C13V c13v = C13G.A00;
        return C12U.A02(new C05j(A02, c13v, c13v, c13v, c13q2, c13q, c13q2));
    }

    @Override // com.oculus.panelapp.messenger.MessengerPanelApp
    public void actionNavigateToProfile(long j) {
        Uri.Builder appendPath = C1Ge.A0C().encodedPath("/vr").appendPath(String.valueOf(j));
        IMessengerAPI iMessengerAPI = getAPIManager().mCurrentAPI;
        if (iMessengerAPI != null && iMessengerAPI.getCurrentThread() != null) {
            String userID = iMessengerAPI.getUserID();
            if (iMessengerAPI.getCurrentThread() == null) {
                return;
            }
            C1Ge.A0D(appendPath, SystemUXRoute.AUI_CHATS).appendQueryParameter("returnUri", C1Gc.A0s(C1Gc.A0G(userID).appendPath(String.valueOf(C1Gc.A0B(iMessengerAPI.getCurrentThread()))))).appendQueryParameter("entrypoint", "aui_oc_chat_tablet");
        }
        actionNavigate(SystemUXRoute.AUI_PROFILE, C1Gc.A0s(appendPath));
    }

    @Override // com.oculus.panelapp.messenger.BaseMessengerTabletPanelApp, com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp, com.oculus.vrshell.panels.AndroidPanelApp, com.oculus.vrshell.panelservice.BasePanelApp
    public void destroy() {
        OculusMessengerTabletDumpService.clear();
        IContactFetcher iContactFetcher = this.mContactQuery;
        if (iContactFetcher != null) {
            iContactFetcher.destroy();
        }
        ICanViewerMessageFetcher iCanViewerMessageFetcher = this.mCanViewerMessageFetcher;
        if (iCanViewerMessageFetcher != null) {
            iCanViewerMessageFetcher.destroy();
        }
        GraphQLExecutor graphQLExecutor = this.mGraphQLExecutor;
        if (graphQLExecutor != null) {
            graphQLExecutor.destroy();
        }
        ExecutorService newSingleThreadExecutor = Executors.newSingleThreadExecutor();
        newSingleThreadExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.messenger.OculusMessengerTabletPanelApp$$ExternalSyntheticLambda13
            @Override // java.lang.Runnable
            public final void run() {
                OculusMessengerTabletPanelApp.this.m338x45c01c80();
            }
        });
        newSingleThreadExecutor.shutdown();
        this.mAuthHelper.destroy();
        super.destroy();
    }

    @Override // com.oculus.panelapp.messenger.BaseMessengerTabletPanelApp
    public String getControlBarName() {
        return C1Gd.A0D(this).getString(com.oculus.socialplatform.R.string.tablet_title_chats);
    }

    /* renamed from: lambda$initializeUserAccountSupport$6$com-oculus-panelapp-messenger-OculusMessengerTabletPanelApp, reason: not valid java name */
    public /* synthetic */ void m341xea054103(Boolean bool) throws Exception {
        this.mIsFBLinked = bool.booleanValue();
    }

    /* renamed from: lambda$initializeWhenNetworkAvailable$2$com-oculus-panelapp-messenger-OculusMessengerTabletPanelApp, reason: not valid java name */
    public /* synthetic */ InterfaceC068513y m342x2bab9fc7(Context context, Boolean bool) throws Exception {
        return initializeUserAccountSupport(context);
    }

    /* renamed from: lambda$initializeWhenNetworkAvailable$3$com-oculus-panelapp-messenger-OculusMessengerTabletPanelApp, reason: not valid java name */
    public /* synthetic */ InterfaceC068513y m343xe6214048(Boolean bool) throws Exception {
        return initializeArmadilloVersionCheck();
    }

    /* renamed from: lambda$initializeWhenNetworkAvailable$4$com-oculus-panelapp-messenger-OculusMessengerTabletPanelApp, reason: not valid java name */
    public /* synthetic */ void m344xa096e0c9(Boolean bool) throws Exception {
        finishInitialization();
    }

    @Override // com.oculus.panelapp.messenger.BaseMessengerTabletPanelApp, com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp, com.oculus.vrshell.panels.AndroidPanelApp
    public void onForeground() {
        super.onForeground();
        if (this.mIsFBLinked && this.mInitialized) {
            return;
        }
        C1Ge.A1E(this);
    }
}
