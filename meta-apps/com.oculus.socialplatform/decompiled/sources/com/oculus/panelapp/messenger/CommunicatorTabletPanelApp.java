package com.oculus.panelapp.messenger;

import android.app.Application;
import android.content.Context;
import android.os.Bundle;
import android.util.Log;
import android.view.Surface;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ActionId;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.common.messengervrlogger.TabletType;
import com.oculus.common.messengervrlogger.messengervrqpl.MessengerVrQplClient;
import com.oculus.common.messengervrlogger.messengervrqpl.QplMarkerId;
import com.oculus.common.ocauth.UserAppScopedAuthHelper;
import com.oculus.common.ocauth.constants.AppIDs;
import com.oculus.common.socialtablet.fetchers.FBMessengerUnreadThreadsCountFetcher;
import com.oculus.common.socialtablet.fetchers.OCChatsUnreadThreadsCountFetcher;
import com.oculus.common.socialtablet.notif.SocialNotificationUtils;
import com.oculus.common.socialtablet.util.SocialTabletType;
import com.oculus.graphql.executor.GraphQLExecutor;
import com.oculus.graphql.oculus.impl.OculusSchemaGraphQLPersistedQueryIDProvider;
import com.oculus.messengervr.interfaces.MessengerNetworkCallback;
import com.oculus.messengervr.interfaces.MessengerThread;
import com.oculus.messengervr.interfaces.MessengerVrApi;
import com.oculus.os.DumpsysProxyClientService;
import com.oculus.panelapp.messenger.api.CommunicatorApi;
import com.oculus.panelapp.messenger.api.CurrentUserEPOUIdCache;
import com.oculus.panelapp.messenger.api.IMessengerAPI;
import com.oculus.panelapp.messenger.api.MessengerAPIManager;
import com.oculus.panelapp.messenger.api.MessengerAPIType;
import com.oculus.panelapp.messenger.dump.CommunicatorTabletDumpService;
import com.oculus.panelapp.messenger.fetchers.CommunicatorContactFetcher;
import com.oculus.panelapp.messenger.fetchers.CommunicatorParticipantsOculusIdFetcher;
import com.oculus.panelapp.messenger.fetchers.CommunicatorViewerEPOUIdFetcher;
import com.oculus.panelapp.messenger.fetchers.FBCanViewerMessageFetcher;
import com.oculus.panelapp.messenger.fetchers.ICanViewerMessageFetcher;
import com.oculus.panelapp.messenger.fetchers.IContactFetcher;
import com.oculus.panelapp.messenger.fetchers.IEPOUIdFetcher;
import com.oculus.panelapp.messenger.fetchers.IParticipantRelationshipStatusFetcher;
import com.oculus.panelapp.messenger.fetchers.OCCanViewerMessageFetcher;
import com.oculus.panelapp.messenger.fetchers.OCParticipantRelationshipStatusFetcher;
import com.oculus.panelapp.messenger.theme.OCMessengerTheme;
import com.oculus.panelapp.messenger.util.LiveQueryGraphQLManager;
import com.oculus.presence.graphql.realtime.ServiceRealtimeGraphQLQueryExecutor;
import com.oculus.presence.sdk.copresence.PresenceClient;
import com.oculus.presence.sdk.copresence.ServicePresenceClient;
import com.oculus.smartcomms.MessengerType;
import com.oculus.vrshell.SystemUXRoute;
import java.io.IOException;
import java.util.Map;
import kotlin.AnonymousClass001;
import kotlin.C0P1;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C1Gf;
import okhttp3.OkHttpClient;
import org.json.JSONException;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class CommunicatorTabletPanelApp extends BaseMessengerTabletPanelApp {
    public static final String TAG = LoggingUtil.tag(CommunicatorTabletPanelApp.class);
    public final Application mApplication;

    @Nullable
    public ICanViewerMessageFetcher mCanViewerMessageFetcher;

    @Nullable
    public CommunicatorApi mCommunicatorApi;

    @Nullable
    public CommunicatorParticipantsOculusIdFetcher mCommunicatorParticipantsOculusIdFetcher;

    @Nullable
    public IContactFetcher mContactQuery;
    public final Context mContext;
    public String mEpouId;

    @Nullable
    public IParticipantRelationshipStatusFetcher mFriendStatusFetcher;
    public boolean mIsDeviceMounted;
    public boolean mIsForeground;
    public boolean mIsMessengerVrApiNetworkingStarted;
    public boolean mIsNetworkAvailable;
    public boolean mIsNetworkBlocked;

    @Nullable
    public final LiveQueryGraphQLManager mLiveQueryGraphQLManager;

    @Nullable
    public OCChatsUnreadThreadsCountFetcher mOCChatsUnreadThreadsCountFetcher;
    public final UserAppScopedAuthHelper mOcAuthHelper;

    @Nullable
    public ICanViewerMessageFetcher mOcCanViewerMessageFetcher;
    public String mOcUserId;
    public final OkHttpClient mOkHttpClient;
    public PresenceClient mPresenceClient;
    public MessengerVrQplClient mQplClient;
    public IEPOUIdFetcher mViewerEPOUIdFetcher;

    private synchronized void toggleMessengerVrApiNetworking() {
        MessengerVrApi internalApi;
        IMessengerAPI iMessengerAPI;
        MessengerVrApi internalApi2;
        MessengerAPIManager aPIManager = getAPIManager();
        if (aPIManager != null) {
            if (this.mIsForeground && !this.mIsNetworkBlocked && this.mIsNetworkAvailable && this.mIsDeviceMounted) {
                if (!this.mIsMessengerVrApiNetworkingStarted && (iMessengerAPI = aPIManager.mCurrentAPI) != null && (internalApi2 = iMessengerAPI.getInternalApi()) != null) {
                    internalApi2.startNetworking(new MessengerNetworkCallback() { // from class: com.oculus.panelapp.messenger.CommunicatorTabletPanelApp.2
                        @Override // com.oculus.messengervr.interfaces.MessengerNetworkCallback
                        public void onArmadilloConnectionSuccess() {
                        }

                        @Override // com.oculus.messengervr.interfaces.MessengerNetworkCallback
                        public void onError(String str) {
                        }
                    });
                    this.mIsMessengerVrApiNetworkingStarted = true;
                }
            } else if (this.mIsMessengerVrApiNetworkingStarted) {
                this.mIsMessengerVrApiNetworkingStarted = false;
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

    @Override // com.oculus.panelapp.messenger.BaseMessengerTabletPanelApp
    @Nullable
    public String getUpdateUnreadThreadsCountNotificationType() {
        return SocialNotificationUtils.OCULUS_CHATS_UPDATE_UNREAD_THREADS_COUNT_NOTIFICATION_TYPE;
    }

    @Override // com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp, com.oculus.vrshell.panels.AndroidPanelApp
    public void onBackground() {
        this.mIsForeground = false;
        toggleMessengerVrApiNetworking();
        super.onBackground();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void initStepSetupClientInfra() {
        UserAppScopedAuthHelper userAppScopedAuthHelper = new UserAppScopedAuthHelper(this.mApplication, AppIDs.OCULUS_COMMUNICATOR, this.mOkHttpClient);
        this.mCommunicatorParticipantsOculusIdFetcher = new CommunicatorParticipantsOculusIdFetcher(this.mOkHttpClient, this.mOcAuthHelper, this.mContext);
        this.mQplClient.markerPointGated(this.mContext, 911218656, QplMarkerId.CREATING_COMMUNICATOR_API.getQplMarkerId());
        CommunicatorApi communicatorApi = new CommunicatorApi(this.mApplication, this.mEpouId, this.mOcUserId, this.mOkHttpClient, userAppScopedAuthHelper, this.mOcAuthHelper, this.mCommunicatorParticipantsOculusIdFetcher, this.mContext);
        this.mCommunicatorApi = communicatorApi;
        communicatorApi.initialize();
        getAPIManager().updateAPI(this.mCommunicatorApi);
        toggleMessengerVrApiNetworking();
        this.mContactQuery = new CommunicatorContactFetcher(this.mOkHttpClient, this.mOcAuthHelper);
        this.mCanViewerMessageFetcher = new FBCanViewerMessageFetcher(this.mOkHttpClient);
        this.mOcCanViewerMessageFetcher = new OCCanViewerMessageFetcher(this.mOkHttpClient, this.mOcAuthHelper);
        showMainLayer();
        getLogger().logImpression(SurfaceType.COMMUNICATOR_INITIALIZED);
    }

    @Override // com.oculus.panelapp.messenger.MessengerPanelApp
    public void actionNavigateToProfile(long j) {
        MessengerThread currentThread;
        CommunicatorApi communicatorApi = this.mCommunicatorApi;
        if (communicatorApi == null || (currentThread = communicatorApi.getCurrentThread()) == null) {
            return;
        }
        String str = communicatorApi.mOcUserId;
        long A0B = C1Gc.A0B(currentThread);
        StringBuilder A0j = AnonymousClass001.A0j("/mailbox/");
        A0j.append(str);
        A0j.append("/thread/");
        actionNavigate(SystemUXRoute.AUI_PROFILE, C1Gc.A0s(C1Ge.A0D(C1Ge.A0C().encodedPath("/vr").appendPath(this.mCommunicatorApi.getOcIdFromEPOUIdForCurrentThread(String.valueOf(j))), SystemUXRoute.AUI_OC_COMMUNICATOR).appendQueryParameter("returnUri", C1Gf.A0R(A0j, A0B)).appendQueryParameter("entrypoint", "aui_oc_communicator_tablet")));
    }

    @Override // com.oculus.panelapp.messenger.MessengerPanelApp
    public ICanViewerMessageFetcher getCanViewerMessageFetcher() {
        MessengerThread currentThread;
        CommunicatorApi communicatorApi = this.mCommunicatorApi;
        return (communicatorApi == null || (currentThread = communicatorApi.getCurrentThread()) == null || currentThread.getThreadKey() == null || !this.mCommunicatorApi.getCurrentThread().getThreadKey().mIsOcThread) ? this.mCanViewerMessageFetcher : this.mOcCanViewerMessageFetcher;
    }

    @Override // com.oculus.panelapp.messenger.MessengerPanelApp
    public IContactFetcher getContactQuery() {
        return this.mContactQuery;
    }

    @Override // com.oculus.panelapp.messenger.MessengerPanelApp, com.oculus.common.socialtablet.panelapp.SocialTabletPanelApp
    @Nullable
    public GraphQLExecutor getGraphQLExecutor() {
        return this.mGraphQLExecutor;
    }

    @Override // com.oculus.panelapp.messenger.MessengerPanelApp
    @Nullable
    public LiveQueryGraphQLManager getLiveQueryGraphQLManager() {
        return this.mLiveQueryGraphQLManager;
    }

    @Override // com.oculus.panelapp.messenger.BaseMessengerTabletPanelApp
    @Nullable
    public OCChatsUnreadThreadsCountFetcher getOCChatsUnreadThreadsCountFetcher() {
        return this.mOCChatsUnreadThreadsCountFetcher;
    }

    @Override // com.oculus.panelapp.messenger.BaseMessengerTabletPanelApp, com.oculus.common.socialtablet.panelapp.SocialTabletPanelApp
    @Nullable
    public PresenceClient getPresenceClient() {
        return this.mPresenceClient;
    }

    @Override // com.oculus.panelapp.messenger.MessengerPanelApp
    public IParticipantRelationshipStatusFetcher getRelationshipStatusFetcher() {
        return this.mFriendStatusFetcher;
    }

    @Override // com.oculus.panelapp.messenger.BaseMessengerTabletPanelApp
    public SocialTabletType getSocialTabletType() {
        return SocialTabletType.COMMUNICATOR;
    }

    @Override // com.oculus.panelapp.messenger.BaseMessengerTabletPanelApp
    public TabletType getTelemetryTabletType() {
        return TabletType.OC_COMMUNICATOR;
    }

    public CommunicatorTabletPanelApp(Application application, final Context context, Surface surface, Map<String, Surface> map, Bundle bundle) {
        super(application, context, surface, map, bundle);
        OkHttpClient A17 = C1Gc.A17();
        this.mOkHttpClient = A17;
        this.mIsForeground = true;
        this.mIsNetworkBlocked = true;
        this.mIsNetworkAvailable = false;
        this.mIsDeviceMounted = false;
        this.mIsMessengerVrApiNetworkingStarted = false;
        DeviceConfigHelper.enableDebugCache(20);
        DumpsysProxyClientService.register(context, CommunicatorTabletDumpService.class, CommunicatorTabletDumpService.DUMPSYS_PROVIDER_NAME);
        this.mApplication = application;
        this.mContext = context;
        this.mTheme = new OCMessengerTheme();
        this.mQplClient = MessengerVrQplClient.getInstance(context);
        UserAppScopedAuthHelper A0N = C1Ge.A0N(application, A17);
        this.mOcAuthHelper = A0N;
        GraphQLExecutor graphQLExecutor = this.mGraphQLExecutor;
        this.mOCChatsUnreadThreadsCountFetcher = new OCChatsUnreadThreadsCountFetcher(graphQLExecutor);
        C1Ge.A0w(context, A0N, graphQLExecutor, A17);
        this.mFriendStatusFetcher = new OCParticipantRelationshipStatusFetcher(this.mGraphQLExecutor);
        this.mOcUserId = C1Gd.A0q(this);
        LiveQueryGraphQLManager liveQueryGraphQLManager = null;
        try {
            liveQueryGraphQLManager = new LiveQueryGraphQLManager(new ServiceRealtimeGraphQLQueryExecutor(context, new OculusSchemaGraphQLPersistedQueryIDProvider(context), null));
        } catch (IOException | JSONException e) {
            C0P1.A04(TAG, "Cannot load OculusSchemaGraphQLPersistedQueryIDProvider... Realtime GQL will be affected", e);
        }
        this.mLiveQueryGraphQLManager = liveQueryGraphQLManager;
        this.mViewerEPOUIdFetcher = new CommunicatorViewerEPOUIdFetcher(this.mOkHttpClient, this.mOcAuthHelper);
        String str = CurrentUserEPOUIdCache.get(context, MessengerAPIType.COMMUNICATOR);
        this.mEpouId = str;
        if (str == null) {
            this.mViewerEPOUIdFetcher.queryEPOUId(new IEPOUIdFetcher.EPOUIdQueryCallback() { // from class: com.oculus.panelapp.messenger.CommunicatorTabletPanelApp.1
                @Override // com.oculus.panelapp.messenger.fetchers.IEPOUIdFetcher.EPOUIdQueryCallback
                public void onError() {
                    Log.e(CommunicatorTabletPanelApp.TAG, "Fetching EPOU ID failed");
                    CommunicatorTabletPanelApp.this.getLogger().logActionFailure(ActionId.FETCH_EPOU_ID, ClickEventButtonId.NO_BUTTON, SurfaceType.COMMUNICATOR_INITIALIZING, "error fetching EPOU ID");
                }

                @Override // com.oculus.panelapp.messenger.fetchers.IEPOUIdFetcher.EPOUIdQueryCallback
                public void onResult(String str2) {
                    CommunicatorTabletPanelApp.this.getLogger().logActionSuccess(ActionId.FETCH_EPOU_ID, ClickEventButtonId.NO_BUTTON, SurfaceType.COMMUNICATOR_INITIALIZING);
                    CommunicatorTabletPanelApp.this.mEpouId = str2;
                    CurrentUserEPOUIdCache.put(context, MessengerAPIType.COMMUNICATOR, str2);
                    CommunicatorTabletPanelApp.this.initStepSetupClientInfra();
                }
            });
        } else {
            initStepSetupClientInfra();
        }
        maybeShowSmartCommsNuxDialog(this.mContext, MessengerType.COMMUNICATOR);
        this.mPresenceClient = new ServicePresenceClient(context);
    }

    @Override // com.oculus.panelapp.messenger.BaseMessengerTabletPanelApp, com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp, com.oculus.vrshell.panels.AndroidPanelApp, com.oculus.vrshell.panelservice.BasePanelApp
    public void destroy() {
        CommunicatorTabletDumpService.clear();
        IContactFetcher iContactFetcher = this.mContactQuery;
        if (iContactFetcher != null) {
            iContactFetcher.destroy();
        }
        ICanViewerMessageFetcher iCanViewerMessageFetcher = this.mCanViewerMessageFetcher;
        if (iCanViewerMessageFetcher != null) {
            iCanViewerMessageFetcher.destroy();
        }
        IEPOUIdFetcher iEPOUIdFetcher = this.mViewerEPOUIdFetcher;
        if (iEPOUIdFetcher != null) {
            iEPOUIdFetcher.destroy();
        }
        CommunicatorParticipantsOculusIdFetcher communicatorParticipantsOculusIdFetcher = this.mCommunicatorParticipantsOculusIdFetcher;
        if (communicatorParticipantsOculusIdFetcher != null) {
            communicatorParticipantsOculusIdFetcher.destroy();
        }
        this.mOkHttpClient.dispatcher.cancelAll();
        UserAppScopedAuthHelper userAppScopedAuthHelper = this.mOcAuthHelper;
        if (userAppScopedAuthHelper != null) {
            userAppScopedAuthHelper.destroy();
        }
        super.destroy();
    }

    @Override // com.oculus.panelapp.messenger.BaseMessengerTabletPanelApp
    public String getControlBarName() {
        return C1Gd.A0D(this).getString(com.oculus.socialplatform.R.string.tablet_title_chats);
    }

    @Override // com.oculus.panelapp.messenger.BaseMessengerTabletPanelApp, com.oculus.common.devicelifecycle.DeviceLifecycleObserver
    public void onDeviceMountedStateChange(boolean z) {
        super.onDeviceMountedStateChange(z);
        this.mIsDeviceMounted = z;
        toggleMessengerVrApiNetworking();
    }

    @Override // com.oculus.panelapp.messenger.BaseMessengerTabletPanelApp, com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp, com.oculus.vrshell.panels.AndroidPanelApp
    public void onForeground() {
        super.onForeground();
        this.mIsForeground = true;
        toggleMessengerVrApiNetworking();
    }

    @Override // com.oculus.panelapp.messenger.BaseMessengerTabletPanelApp, com.oculus.common.devicelifecycle.DeviceLifecycleObserver
    public void onNetworkAvailabilityChange(boolean z) {
        super.onNetworkAvailabilityChange(z);
        this.mIsNetworkAvailable = z;
        toggleMessengerVrApiNetworking();
    }

    @Override // com.oculus.panelapp.messenger.BaseMessengerTabletPanelApp, com.oculus.common.devicelifecycle.DeviceLifecycleObserver
    public void onNetworkBlockedStateChange(boolean z) {
        super.onNetworkBlockedStateChange(z);
        this.mIsNetworkBlocked = z;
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
}
