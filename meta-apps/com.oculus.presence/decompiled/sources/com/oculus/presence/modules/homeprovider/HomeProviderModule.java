package com.oculus.presence.modules.homeprovider;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C00170Hu;
import X.C02000zV;
import X.C02020zX;
import X.C0PR;
import X.C1Ld;
import X.C1Lp;
import X.C1Lu;
import X.C1MN;
import X.C1MX;
import X.C1Mw;
import X.InterfaceC001200u;
import android.content.Context;
import android.os.IBinder;
import android.os.RemoteException;
import com.google.common.collect.ImmutableList;
import com.oculus.common.devicelifecycle.DeviceLifecycleObserver;
import com.oculus.graphql.oculus.presence.home.HomeFragment;
import com.oculus.graphql.oculus.presence.home.HomeFragmentImpl;
import com.oculus.graphql.oculus.presence.home.HomeGroupsInvitedLiveQueryImpl;
import com.oculus.graphql.oculus.presence.home.HomeGroupsInvitedLiveQueryResponse;
import com.oculus.graphql.oculus.presence.home.HomeGroupsInvitedLiveQueryResponseImpl;
import com.oculus.graphql.shared.interfaces.ICancelableGraphQLQueryExecutor;
import com.oculus.presence.EventListenerBundle;
import com.oculus.presence.IHomeProvider;
import com.oculus.presence.IHomeProviderListener;
import com.oculus.presence.IHomeProviderShell;
import com.oculus.presence.IdAnonymizer;
import com.oculus.presence.graphql.realtime.RealtimeGraphQLQueryExecutor;
import com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability;
import com.oculus.presence.grouping.capabilities.audiocall.IMicStateListener;
import com.oculus.presence.grouping.capabilities.datasync.AppData;
import com.oculus.presence.grouping.capabilities.datasync.IUserUpdateListener;
import com.oculus.presence.logging.ALog;
import com.oculus.presence.logging.TelemetryUtils;
import com.oculus.presence.modules.currentuserfetcher.CurrentUserFetcherModule;
import com.oculus.presence.modules.graphqlexecutor.GraphQLExecutorModule;
import com.oculus.presence.modules.groupmanager.GroupManagerModule;
import com.oculus.presence.modules.homeprovider.HomeGroupsInvitedLiveQueryHelper;
import com.oculus.presence.modules.homeprovider.datasync.AppDataParser;
import com.oculus.presence.modules.homeprovider.datasync.CapabilityImplementation;
import com.oculus.presence.modules.interfaces.IModule;
import com.oculus.presence.provider.LocalGroupProvider;
import com.oculus.presence.sdk.capabilities.audiocall.MicStateListenerBase;
import com.oculus.presence.sdk.copresence.Group;
import com.oculus.presence.sdk.copresence.GroupManager;
import com.oculus.presence.sdk.copresence.LocalPresenceClient;
import com.oculus.presence.sdk.copresence.PresenceClient;
import com.oculus.presence.sdk.copresence.PresenceClient.ListenerInfo;
import com.oculus.presence.stable.grouping.DeeplinkTarget;
import com.oculus.presence.stable.grouping.IClientEventListener;
import com.oculus.presence.stable.grouping.IGroup;
import com.oculus.presence.systems.deviceconfig.DeviceConfigSystem;
import com.oculus.presence.systems.devicelifecycle.DeviceLifecycleSystem;
import com.oculus.vrnotifications.properties.NotificationsProperties;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Optional;
import java.util.Set;
import java.util.function.Consumer;
import java.util.function.Function;
import org.json.JSONException;

/* loaded from: classes2.dex */
public class HomeProviderModule extends IClientEventListener.Default implements IHomeProvider, IModule {
    public static final String HOME_GROUPS_INVITED_QUERY_GK_KEY = "oculus_presence_service:oculus_presence_enable_home_groups_invited_query";
    public static final String USE_REALTIME_GQL_GK_KEY = "oculus_presence_service:oculus_presence_enable_realtime_gql";
    public HomeGroup mAnchoredHomeGroup;
    public PresenceClient mClient;
    public final Context mContext;
    public HomeGroup mCurrentHomeGroup;
    public final CurrentUserFetcherModule mCurrentUserFetcherModule;
    public final IModule.IStatusListener mCurrentUserFetcherModuleListener;
    public Long mCurrentUserId;
    public final CapabilityImplementation mDataSyncCapabilityImplementation;
    public final DeviceConfigSystem mDeviceConfigSystem;
    public final DeviceLifecycleSystem mDeviceLifecycleSystem;
    public HomeProviderEnvironment mEnvironment;
    public HomeProviderForegroundObserver mForegroundObserver;
    public final GraphQLExecutorModule mGraphQLExecutorModule;
    public final IModule.IStatusListener mGraphQLExecutorModuleListener;
    public final GroupManagerModule mGroupManager;
    public long mHomeInstanceId;
    public boolean mIsHomeGroupsInvitedQueryEnabled;
    public boolean mIsRealtimeGQL_GK_Enabled;
    public HomeGroup mMyHomeGroup;
    public ICancelableGraphQLQueryExecutor mOCGraphQLExecutor;
    public LocalGroupProvider mProvider;
    public C1Lp mRealtimeGraphQLExecutor;
    public IHomeProviderShell mShell;
    public IGroup mSystemCallGroup;
    public boolean mIsConnected = false;
    public boolean mStopSessionOnDisconnect = false;
    public boolean mShouldAutoConnect = false;
    public final HeadsetStatusObserver mHeadsetStatusObserver = new HeadsetStatusObserver();
    public final HomeGraphQLManager mGraphQLManager = new HomeGraphQLManager();
    public final IHomeProvider mHomeProviderDelegate = new HomeProviderDelegate(this);
    public final Set mListeners = AnonymousClass002.A0w();
    public final IBinder.DeathRecipient mShellDeathRecipient = new IBinder.DeathRecipient() { // from class: com.oculus.presence.modules.homeprovider.HomeProviderModule.2
        @Override // android.os.IBinder.DeathRecipient
        public final void binderDied() {
            ALog.A02(HomeProviderModule.class, "HomeProviderShell died", new Object[0]);
            HomeProviderModule.this.A3y(false, "");
        }
    };
    public final IMicStateListener mMicStateListener = new AnonymousClass3();
    public final Map mHomeProviderListeners = AnonymousClass001.A11();
    public final Object mLock = AnonymousClass002.A0j();
    public IModule.Status mStatus = IModule.Status.NOT_READY;

    /* renamed from: com.oculus.presence.modules.homeprovider.HomeProviderModule$3, reason: invalid class name */
    public class AnonymousClass3 extends MicStateListenerBase {
        public AnonymousClass3() {
        }
    }

    public final class HeadsetStatusObserver implements DeviceLifecycleObserver {
        @Override // com.oculus.common.devicelifecycle.DeviceLifecycleObserver
        public final void onDeviceMountedStateChange(boolean z) {
        }

        @Override // com.oculus.common.devicelifecycle.DeviceLifecycleObserver
        public final void onNetworkAvailabilityChange(boolean z) {
        }

        @Override // com.oculus.common.devicelifecycle.DeviceLifecycleObserver
        public final void onNetworkBlockedStateChange(boolean z) {
        }

        @Override // com.oculus.common.devicelifecycle.DeviceLifecycleObserver
        public final void onUserPresent() {
        }

        public HeadsetStatusObserver() {
        }

        @Override // com.oculus.common.devicelifecycle.DeviceLifecycleObserver
        public final void onScreenStateChange(boolean z) {
            if (z) {
                HomeProviderModule homeProviderModule = HomeProviderModule.this;
                if (!homeProviderModule.mShouldAutoConnect || homeProviderModule.mIsConnected || homeProviderModule.mMyHomeGroup == null) {
                    return;
                }
                TelemetryUtils.qplStartMarkerRequestSeamlessConnection("onScreenStateChange");
                HomeProviderModule homeProviderModule2 = HomeProviderModule.this;
                homeProviderModule2.A0D(homeProviderModule2.mMyHomeGroup);
            }
        }
    }

    private void A01() {
        if (this.mIsConnected) {
            this.mStopSessionOnDisconnect = true;
        } else {
            this.mStopSessionOnDisconnect = false;
            TelemetryUtils.stopSession(TelemetryUtils.COPRESENCE_SESSION_ID);
        }
    }

    public static void A02(HomeGroup homeGroup, HomeProviderModule homeProviderModule, String str) {
        IHomeProviderShell iHomeProviderShell;
        if (homeGroup != null) {
            String str2 = homeGroup.A2I().appPackageName;
            if (str == null || str.equals(str2) || (iHomeProviderShell = homeProviderModule.mShell) == null) {
                return;
            }
            try {
                iHomeProviderShell.A64(str);
            } catch (RemoteException e) {
                ALog.A00(HomeProviderModule.class, "Failed to set new home environment package on ShellEnv", e, C02000zV.A1a());
            }
        }
    }

    public static void A03(HomeProviderModule homeProviderModule) {
        C0PR.A01(homeProviderModule.mProvider, "GroupProvider should not be null");
        C0PR.A01(homeProviderModule.mGraphQLManager, "HomeGraphQLManager should not be null");
        C0PR.A01(homeProviderModule.mAnchoredHomeGroup, "Anchored home group should not be null");
        try {
            homeProviderModule.mProvider.A04(homeProviderModule.mAnchoredHomeGroup);
            TelemetryUtils.qplPointMarkerAnchoredHomeChanged("Abandoned group");
            if (A0C(homeProviderModule)) {
                homeProviderModule.mAnchoredHomeGroup.reset();
                TelemetryUtils.qplAnnotateMarkerPartyDestroyed("ActiveHome_reset");
            }
            if (!homeProviderModule.mIsConnected) {
                TelemetryUtils.qplCancelMarkerAnchoredHomeChanged("Not connected");
            }
            A08(homeProviderModule);
            TelemetryUtils.qplAnnotateMarkerPartyDestroyed("ShellDisconnection_requested");
            TelemetryUtils.qplEndMarkerPartyDestroyed();
            if (A0C(homeProviderModule)) {
                TelemetryUtils.qplEndMarkerPartyLeaderLeft();
            }
            homeProviderModule.mAnchoredHomeGroup = null;
            TelemetryUtils.logHomeOwnerLeftPartyAndClosedHome();
            homeProviderModule.A01();
        } catch (Exception e) {
            C0PR.A01(homeProviderModule.mAnchoredHomeGroup, "Anchored home group should not be null");
            ALog.A00(HomeProviderModule.class, "Failed to abandon group %s", e, homeProviderModule.mAnchoredHomeGroup.mId);
            TelemetryUtils.qplFailMarkerAnchoredHomeChanged(e.toString());
        }
    }

    public static void A04(HomeProviderModule homeProviderModule) {
        IGroup iGroup = homeProviderModule.mSystemCallGroup;
        if (iGroup == null || homeProviderModule.mShell == null) {
            return;
        }
        try {
            ((IAudioCallCapability) iGroup.A2A(1)).A5z(homeProviderModule.mShell);
        } catch (RemoteException e) {
            ALog.A00(HomeProviderModule.class, "error in remote process", e, new Object[0]);
        } catch (ClassCastException | NullPointerException e2) {
            ALog.A00(HomeProviderModule.class, "error obtaining audio call capability", e2, new Object[0]);
        }
    }

    public static void A05(HomeProviderModule homeProviderModule) {
        IGroup iGroup = homeProviderModule.mSystemCallGroup;
        if (iGroup != null) {
            try {
                ((IAudioCallCapability) iGroup.A2A(1)).A16(homeProviderModule.mMicStateListener);
            } catch (RemoteException e) {
                ALog.A00(HomeProviderModule.class, "error in remote process", e, new Object[0]);
            } catch (ClassCastException | NullPointerException e2) {
                ALog.A00(HomeProviderModule.class, "error obtaining audio call capability", e2, new Object[0]);
            }
        }
    }

    public static void A06(HomeProviderModule homeProviderModule) {
        IGroup iGroup = homeProviderModule.mSystemCallGroup;
        if (iGroup != null) {
            try {
                ((IAudioCallCapability) iGroup.A2A(1)).A5L(homeProviderModule.mMicStateListener);
            } catch (RemoteException e) {
                ALog.A00(HomeProviderModule.class, "error in remote process", e, new Object[0]);
            } catch (ClassCastException | NullPointerException e2) {
                ALog.A00(HomeProviderModule.class, "error obtaining audio call capability", e2, new Object[0]);
            }
        }
    }

    public static void A07(final HomeProviderModule homeProviderModule) {
        ICancelableGraphQLQueryExecutor iCancelableGraphQLQueryExecutor = homeProviderModule.mOCGraphQLExecutor;
        if (iCancelableGraphQLQueryExecutor != null && homeProviderModule.mCurrentUserId != null) {
            if (homeProviderModule.mIsRealtimeGQL_GK_Enabled) {
                C1Lp c1Lp = homeProviderModule.mRealtimeGraphQLExecutor;
                if (c1Lp != null) {
                    HomeGraphQLManager homeGraphQLManager = homeProviderModule.mGraphQLManager;
                    HomeFragmentQueryHelper homeFragmentQueryHelper = new HomeFragmentQueryHelper();
                    homeGraphQLManager.mHomeFragmentQueryHelper = homeFragmentQueryHelper;
                    homeFragmentQueryHelper.mRealtimeGraphQLExecutor = c1Lp;
                    homeFragmentQueryHelper.mOCGraphQLExecutor = iCancelableGraphQLQueryExecutor;
                    C1Ld c1Ld = homeFragmentQueryHelper.mSubscriptionToken;
                    if (c1Ld != null) {
                        c1Ld.hashCode();
                        homeFragmentQueryHelper.mSubscriptionToken.cancel();
                        homeFragmentQueryHelper.mSubscriptionToken = null;
                    }
                    if (homeProviderModule.mIsHomeGroupsInvitedQueryEnabled) {
                        HomeGraphQLManager homeGraphQLManager2 = homeProviderModule.mGraphQLManager;
                        C1Lp c1Lp2 = homeProviderModule.mRealtimeGraphQLExecutor;
                        HomeGroupsInvitedLiveQueryHelper homeGroupsInvitedLiveQueryHelper = new HomeGroupsInvitedLiveQueryHelper();
                        homeGraphQLManager2.mHomeGroupsInvitedLiveQueryHelper = homeGroupsInvitedLiveQueryHelper;
                        homeGroupsInvitedLiveQueryHelper.mRealtimeGraphQLExecutor = c1Lp2;
                        final Consumer consumer = new Consumer() { // from class: com.oculus.presence.modules.homeprovider.-$$Lambda$6pq3NSjGRF64-m9ElAtPkE3VtrQ
                            @Override // java.util.function.Consumer
                            public final void accept(Object obj) {
                                Group A00;
                                HomeGroup homeGroup;
                                HomeProviderModule homeProviderModule2 = HomeProviderModule.this;
                                HomeGroupsInvitedLiveQueryHelper.HomeGroupsInvited homeGroupsInvited = (HomeGroupsInvitedLiveQueryHelper.HomeGroupsInvited) obj;
                                synchronized (homeProviderModule2) {
                                    C0PR.A01(homeProviderModule2.mProvider, "GroupProvider should not be null");
                                    C0PR.A01(homeProviderModule2.mCurrentUserId, "Current user ID should not be null");
                                    homeProviderModule2.mShouldAutoConnect = homeGroupsInvited.shouldAutoConnect;
                                    try {
                                        DeeplinkTarget deeplinkTarget = new DeeplinkTarget();
                                        String str = homeGroupsInvited.homeId;
                                        deeplinkTarget.id = Long.parseLong(str);
                                        deeplinkTarget.appPackageName = homeGroupsInvited.packageName;
                                        com.oculus.presence.provider.Group A03 = homeProviderModule2.mProvider.A03(str);
                                        if (A03 == null) {
                                            LocalGroupProvider localGroupProvider = homeProviderModule2.mProvider;
                                            String str2 = homeGroupsInvited.homeId;
                                            A03 = localGroupProvider.A02(new HomeGroup(homeProviderModule2.mGraphQLManager, homeProviderModule2.mDataSyncCapabilityImplementation, deeplinkTarget, str2, homeProviderModule2.mCurrentUserId.longValue()), str2);
                                        } else {
                                            Group A002 = C02020zX.A00(homeProviderModule2);
                                            if (A002 == null || !A002.mId.equals(homeGroupsInvited.homeId)) {
                                                homeProviderModule2.mProvider.A05(A03, deeplinkTarget);
                                            }
                                        }
                                        homeProviderModule2.mMyHomeGroup = (HomeGroup) A03;
                                        if (homeProviderModule2.mShouldAutoConnect) {
                                            if (!homeProviderModule2.mIsConnected) {
                                                TelemetryUtils.qplStartMarkerRequestSeamlessConnection("onHomeGroupsInvitedResponse");
                                                homeProviderModule2.A0D(homeProviderModule2.mMyHomeGroup);
                                            }
                                        } else if (homeProviderModule2.mIsConnected && (A00 = C02020zX.A00(homeProviderModule2)) != null && (homeGroup = homeProviderModule2.mMyHomeGroup) != null && A00.mId.equals(homeGroup.mId)) {
                                            HomeProviderModule.A08(homeProviderModule2);
                                        }
                                    } catch (Exception e) {
                                        e.printStackTrace();
                                    }
                                }
                            }
                        };
                        C0PR.A01(homeGroupsInvitedLiveQueryHelper, "HomeGroupsInvitedLiveQueryHelper should not be null when starting live query");
                        final HomeGroupsInvitedLiveQueryHelper homeGroupsInvitedLiveQueryHelper2 = homeGraphQLManager2.mHomeGroupsInvitedLiveQueryHelper;
                        C0PR.A01(homeGroupsInvitedLiveQueryHelper2.mRealtimeGraphQLExecutor, "Realtime GraphQL Executor should not be null");
                        C1Ld c1Ld2 = homeGroupsInvitedLiveQueryHelper2.mToken;
                        if (c1Ld2 != null) {
                            c1Ld2.cancel();
                            homeGroupsInvitedLiveQueryHelper2.mToken = null;
                        }
                        try {
                            homeGroupsInvitedLiveQueryHelper2.mToken = homeGroupsInvitedLiveQueryHelper2.mRealtimeGraphQLExecutor.A1b(new C1MX(new C1Mw(), HomeGroupsInvitedLiveQueryResponseImpl.class, HomeGroupsInvitedLiveQueryImpl.QUERY_NAME), new InterfaceC001200u() { // from class: com.oculus.presence.modules.homeprovider.HomeGroupsInvitedLiveQueryHelper.1
                                public final /* synthetic */ Consumer val$onHomeGroupsInvitedResponse;

                                public AnonymousClass1(final Consumer consumer2) {
                                    r2 = consumer2;
                                }

                                @Override // X.InterfaceC001200u
                                public final void A46(Throwable th) {
                                    ALog.A00(HomeGroupsInvitedLiveQueryHelper.class, "Live query response failure", th, C02000zV.A1a());
                                }

                                @Override // X.InterfaceC001200u
                                public final /* bridge */ /* synthetic */ void A4g(Object obj) {
                                    Class<HomeGroupsInvitedLiveQueryHelper> cls;
                                    Object[] objArr;
                                    String str;
                                    Object obj2 = ((C1MN) obj).A00;
                                    if (obj2 == null) {
                                        cls = HomeGroupsInvitedLiveQueryHelper.class;
                                        objArr = new Object[0];
                                        str = "GraphQL response is null";
                                    } else {
                                        Object orElse = Optional.ofNullable(obj2).map(new Function() { // from class: com.oculus.presence.modules.homeprovider.-$$Lambda$YYpM6oefWdiDAB-AQy3vdjeTCuk
                                            @Override // java.util.function.Function
                                            public final Object apply(Object obj3) {
                                                return ((C1Lu) ((HomeGroupsInvitedLiveQueryResponse) obj3)).A06(HomeGroupsInvitedLiveQueryResponseImpl.Me.class, "me");
                                            }
                                        }).map(new Function() { // from class: com.oculus.presence.modules.homeprovider.-$$Lambda$MhO4IGzVEJbwybJvR8dKD-CQsGU
                                            @Override // java.util.function.Function
                                            public final Object apply(Object obj3) {
                                                return ((C1Lu) ((HomeGroupsInvitedLiveQueryResponse.Me) obj3)).A06(HomeGroupsInvitedLiveQueryResponseImpl.Me.HomeInstance.class, "home_instance");
                                            }
                                        }).orElse(null);
                                        String str2 = (String) C02000zV.A0n(Optional.ofNullable(orElse), new Function() { // from class: com.oculus.presence.modules.homeprovider.-$$Lambda$J7T9i_kd06EO-fT8b6LMmCq9S2U
                                            @Override // java.util.function.Function
                                            public final Object apply(Object obj3) {
                                                return C1Lu.A03((HomeGroupsInvitedLiveQueryResponse.Me.HomeInstance) obj3);
                                            }
                                        });
                                        String str3 = (String) C02000zV.A0n(Optional.ofNullable(orElse).map(new Function() { // from class: com.oculus.presence.modules.homeprovider.-$$Lambda$rcpagf7yezShYCmKLuIVC49Uv-o
                                            @Override // java.util.function.Function
                                            public final Object apply(Object obj3) {
                                                return ((C1Lu) ((HomeGroupsInvitedLiveQueryResponse.Me.HomeInstance) obj3)).A06(HomeGroupsInvitedLiveQueryResponseImpl.Me.HomeInstance.EnvironmentConfig.class, "environment_config");
                                            }
                                        }).map(new Function() { // from class: com.oculus.presence.modules.homeprovider.-$$Lambda$4Vt0o6BjHsZUVs0x6HC9P09xFzc
                                            @Override // java.util.function.Function
                                            public final Object apply(Object obj3) {
                                                return ((C1Lu) ((HomeGroupsInvitedLiveQueryResponse.Me.HomeInstance.EnvironmentConfig) obj3)).A06(HomeGroupsInvitedLiveQueryResponseImpl.Me.HomeInstance.EnvironmentConfig.SourceEnvironmentApp.class, "source_environment_app");
                                            }
                                        }), new Function() { // from class: com.oculus.presence.modules.homeprovider.-$$Lambda$Peq_7lU7PJbf8ssMAqbTI8kfLt4
                                            @Override // java.util.function.Function
                                            public final Object apply(Object obj3) {
                                                return ((C1Lu) ((HomeGroupsInvitedLiveQueryResponse.Me.HomeInstance.EnvironmentConfig.SourceEnvironmentApp) obj3)).A09("package_name");
                                            }
                                        });
                                        boolean A0z = AnonymousClass003.A0z(Optional.ofNullable(orElse).map(new Function() { // from class: com.oculus.presence.modules.homeprovider.-$$Lambda$MzG7arGzDHH2cDjts5qV88sJNik
                                            @Override // java.util.function.Function
                                            public final Object apply(Object obj3) {
                                                return Boolean.valueOf(((C1Lu) ((HomeGroupsInvitedLiveQueryResponse.Me.HomeInstance) obj3)).mRawModel.optBoolean("should_auto_connect"));
                                            }
                                        }).orElse(false));
                                        if (str2 != null && str3 != null) {
                                            r2.accept(new HomeGroupsInvited(str2, str3, A0z));
                                            return;
                                        } else {
                                            cls = HomeGroupsInvitedLiveQueryHelper.class;
                                            objArr = new Object[]{str2, str3};
                                            str = "Required data is mising homeId %s, packageName %s";
                                        }
                                    }
                                    ALog.A01(cls, str, objArr);
                                }
                            });
                        } catch (JSONException e) {
                            ALog.A00(HomeGroupsInvitedLiveQueryHelper.class, "Failed to create live query", e, C02000zV.A1a());
                        }
                    }
                }
            }
            C0PR.A01(homeProviderModule.mContext, "mContext should not be null when verifying deps for anchored home provider.");
            HomeProviderEnvironment homeProviderEnvironment = new HomeProviderEnvironment(homeProviderModule.mContext, homeProviderModule.mGraphQLManager);
            homeProviderModule.mEnvironment = homeProviderEnvironment;
            homeProviderEnvironment.A00();
            C0PR.A01(homeProviderModule.mClient, "mClient should not be null when verifying deps for anchored home provider.");
            PresenceClient presenceClient = homeProviderModule.mClient;
            synchronized (presenceClient.mListeners) {
                GroupManager groupManager = presenceClient.mGroupManager;
                List list = (List) groupManager.mListeners.get(PresenceClient.SYSTEM_CALL_GROUP_ALIAS);
                if (list == null) {
                    list = AnonymousClass000.A0v();
                    groupManager.mListeners.put(PresenceClient.SYSTEM_CALL_GROUP_ALIAS, list);
                }
                list.add(homeProviderModule);
                presenceClient.mListeners.add(presenceClient.new ListenerInfo(homeProviderModule));
            }
            homeProviderModule.A0B(IModule.Status.READY);
            TelemetryUtils.qplPointApiStatus("HomeProviderModule is ready");
            return;
        }
        homeProviderModule.A0B(IModule.Status.NOT_READY);
    }

    public static final void A08(HomeProviderModule homeProviderModule) {
        IHomeProviderShell iHomeProviderShell = homeProviderModule.mShell;
        if (iHomeProviderShell != null) {
            try {
                iHomeProviderShell.A5V();
                TelemetryUtils.qplPointMarkerAnchoredHomeChanged("HomeProviderModule.shellRequestDisconnection - requested disconnection");
            } catch (RemoteException e) {
                ALog.A00(HomeProviderModule.class, "Failed to request disconnection", e, C02000zV.A1a());
                TelemetryUtils.qplFailMarkerAnchoredHomeChanged(e.toString());
            }
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:16:? A[RETURN, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:8:0x0051 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A09(com.oculus.presence.modules.homeprovider.HomeProviderModule r6, long r7) {
        /*
            java.lang.Class<com.oculus.presence.modules.homeprovider.HomeProviderModule> r4 = com.oculus.presence.modules.homeprovider.HomeProviderModule.class
            java.lang.String r1 = java.lang.String.valueOf(r7)
            java.lang.String r0 = "sent_id"
            com.oculus.presence.logging.TelemetryUtils.qplAnnotateMarkerHomeConnectionBroadcast(r0, r1)
            r6.mHomeInstanceId = r7
            com.oculus.presence.stable.grouping.IGroup r1 = r6.mSystemCallGroup
            r5 = 0
            if (r1 == 0) goto L22
            r0 = 1
            android.os.IBinder r0 = r1.A2A(r0)     // Catch: java.lang.Throwable -> L2e android.os.RemoteException -> L3e
            com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability r0 = (com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability) r0     // Catch: java.lang.Throwable -> L2e android.os.RemoteException -> L3e
            r0.A5v(r7)     // Catch: java.lang.Throwable -> L2e android.os.RemoteException -> L3e
            java.lang.String r0 = "Sent home id to system call group"
            com.oculus.presence.logging.TelemetryUtils.qplPointMarkerHomeConnectionBroadcast(r0)     // Catch: java.lang.Throwable -> L2e android.os.RemoteException -> L3e
            goto L4d
        L22:
            r2 = 0
            java.lang.String r1 = "SystemCallGroup is null"
            int r0 = (r7 > r2 ? 1 : (r7 == r2 ? 0 : -1))
            if (r0 != 0) goto L3a
            com.oculus.presence.logging.TelemetryUtils.qplCancelMarkerHomeConnectionBroadcast(r1)
            goto L4d
        L2e:
            r2 = move-exception
            java.lang.Object[] r1 = new java.lang.Object[r5]
            java.lang.String r0 = "error obtaining audio call capability"
            com.oculus.presence.logging.ALog.A00(r4, r0, r2, r1)
            java.lang.String r1 = r2.toString()
        L3a:
            com.oculus.presence.logging.TelemetryUtils.qplFailMarkerHomeConnectionBroadcast(r1)
            goto L4d
        L3e:
            r2 = move-exception
            java.lang.Object[] r1 = new java.lang.Object[r5]
            java.lang.String r0 = "error in remote process"
            com.oculus.presence.logging.ALog.A00(r4, r0, r2, r1)
            java.lang.String r0 = r2.toString()
            com.oculus.presence.logging.TelemetryUtils.qplFailMarkerHomeConnectionBroadcast(r0)
        L4d:
            android.content.Context r6 = r6.mContext
            if (r6 == 0) goto L7a
            java.lang.String r1 = java.lang.Long.toString(r7)     // Catch: java.lang.Exception -> L72
            android.net.Uri r0 = com.oculus.socialplatform.provider.contract.SocialPlatformContent.Parties3pApi.Updates.SET_EXTERNAL_VOIP_CONNECTION     // Catch: java.lang.Exception -> L72
            android.net.Uri$Builder r0 = r0.buildUpon()     // Catch: java.lang.Exception -> L72
            android.net.Uri r3 = r0.build()     // Catch: java.lang.Exception -> L72
            android.content.ContentValues r2 = new android.content.ContentValues     // Catch: java.lang.Exception -> L72
            r2.<init>()     // Catch: java.lang.Exception -> L72
            java.lang.String r0 = "voip_connection_id"
            r2.put(r0, r1)     // Catch: java.lang.Exception -> L72
            android.content.ContentResolver r1 = r6.getContentResolver()     // Catch: java.lang.Exception -> L72
            r0 = 0
            r1.update(r3, r2, r0, r0)     // Catch: java.lang.Exception -> L72
            return
        L72:
            r2 = move-exception
            java.lang.Object[] r1 = new java.lang.Object[r5]
            java.lang.String r0 = "error while updating socialplatform content provider"
            com.oculus.presence.logging.ALog.A00(r4, r0, r2, r1)
        L7a:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.presence.modules.homeprovider.HomeProviderModule.A09(com.oculus.presence.modules.homeprovider.HomeProviderModule, long):void");
    }

    private void A0B(IModule.Status status) {
        synchronized (this.mLock) {
            if (this.mStatus != status) {
                this.mStatus = status;
                Iterator it = this.mListeners.iterator();
                while (it.hasNext()) {
                    ((IModule.IStatusListener) it.next()).A4c(this.mStatus);
                }
            }
        }
    }

    public static boolean A0C(HomeProviderModule homeProviderModule) {
        C0PR.A01(homeProviderModule.mAnchoredHomeGroup, "Anchored home group should not be null");
        C0PR.A01(homeProviderModule.mCurrentUserId, "Current User ID should not be null");
        if (homeProviderModule.mAnchoredHomeGroup.A2i().length != 1) {
            return false;
        }
        return homeProviderModule.mCurrentUserId.equals(Long.valueOf(homeProviderModule.mAnchoredHomeGroup.A2i()[0].id));
    }

    public final void A0D(HomeGroup homeGroup) {
        HomeProviderForegroundObserver homeProviderForegroundObserver = this.mForegroundObserver;
        if (homeProviderForegroundObserver == null || !homeProviderForegroundObserver.A01()) {
            TelemetryUtils.qplCancelMarkerPartyLeaderDetected("HomeProviderModule.shellRequestConnection - shell env is not active");
            TelemetryUtils.qplCancelMarkerRequestSeamlessConnection("HomeProviderModule.shellRequestConnection - shell env is not active");
            return;
        }
        String str = homeGroup.A2I().appPackageName;
        IHomeProviderShell iHomeProviderShell = this.mShell;
        if (iHomeProviderShell != null) {
            try {
                iHomeProviderShell.A5U(homeGroup.mId, str, true);
                TelemetryUtils.qplPointMarkerPartyLeaderDetected("HomeProviderModule.shellRequestConnection - requested connection");
                TelemetryUtils.qplAnnotateMarkerPartyLeaderDetected(NotificationsProperties.CUSTOM_DATA_APP_PACKAGE_NAME, str);
                TelemetryUtils.qplPointMarkerRequestSeamlessConnection("HomeProviderModule.shellRequestConnection - requested connection");
            } catch (RemoteException e) {
                ALog.A00(HomeProviderModule.class, "Failed to request connection", e, new Object[0]);
                TelemetryUtils.qplFailMarkerPartyLeaderDetected(e.toString());
                TelemetryUtils.qplFailMarkerRequestSeamlessConnection(e.toString());
            }
        }
    }

    @Override // com.oculus.presence.IHomeProvider
    public final void A11(final IHomeProviderListener iHomeProviderListener) {
        try {
            synchronized (this.mHomeProviderListeners) {
                EventListenerBundle eventListenerBundle = new EventListenerBundle(new IBinder.DeathRecipient() { // from class: com.oculus.presence.modules.homeprovider.HomeProviderModule.1
                    @Override // android.os.IBinder.DeathRecipient
                    public final void binderDied() {
                        synchronized (this.mHomeProviderListeners) {
                            this.A5F(iHomeProviderListener);
                        }
                    }
                }, iHomeProviderListener);
                Map map = this.mHomeProviderListeners;
                IBinder asBinder = iHomeProviderListener.asBinder();
                C0PR.A00(asBinder);
                map.put(asBinder, eventListenerBundle);
            }
            iHomeProviderListener.A3w(this.mIsConnected);
        } catch (RemoteException unused) {
        }
    }

    @Override // com.oculus.presence.IHomeProvider
    public final IHomeProviderShell A2P() {
        return this.mShell;
    }

    /* JADX WARN: Code restructure failed: missing block: B:40:0x00f0, code lost:
    
        if (r9 == null) goto L71;
     */
    /* JADX WARN: Removed duplicated region for block: B:76:0x017d  */
    /* JADX WARN: Removed duplicated region for block: B:87:0x0189  */
    @Override // com.oculus.presence.IHomeProvider
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A3y(final boolean r18, java.lang.String r19) {
        /*
            Method dump skipped, instructions count: 437
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.presence.modules.homeprovider.HomeProviderModule.A3y(boolean, java.lang.String):void");
    }

    @Override // com.oculus.presence.IHomeProvider
    public final void A40(long j, String str) {
        CapabilityImplementation capabilityImplementation = this.mDataSyncCapabilityImplementation;
        AppData[] A00 = AppDataParser.A00(str);
        Iterator A0v = C02000zV.A0v(capabilityImplementation.mUserUpdateListeners);
        while (A0v.hasNext()) {
            try {
                ((IUserUpdateListener) A0v.next()).A41(j, A00);
            } catch (RemoteException e) {
                ALog.A00(CapabilityImplementation.class, "Failed to notify listener.", e, C02000zV.A1a());
            }
        }
    }

    @Override // com.oculus.presence.IHomeProvider
    public final void A5F(IHomeProviderListener iHomeProviderListener) {
        synchronized (this.mHomeProviderListeners) {
            EventListenerBundle eventListenerBundle = (EventListenerBundle) this.mHomeProviderListeners.remove(iHomeProviderListener.asBinder());
            if (eventListenerBundle != null) {
                eventListenerBundle.A00();
            }
        }
    }

    @Override // com.oculus.presence.IHomeProvider
    public final void A5c() {
        if (!this.mShouldAutoConnect || this.mMyHomeGroup == null) {
            A08(this);
            return;
        }
        Group A00 = C02020zX.A00(this);
        if (A00 != null) {
            try {
                HomeGroup homeGroup = this.mMyHomeGroup;
                if (homeGroup != null) {
                    if (A00.mId.equals(homeGroup.mId)) {
                        return;
                    }
                }
            } catch (RemoteException e) {
                ALog.A00(HomeProviderModule.class, "Failed to compare home IDs when returning to my home", e, new Object[0]);
            }
        }
        TelemetryUtils.qplStartMarkerRequestSeamlessConnection("returnToMyHome");
        A0D(this.mMyHomeGroup);
    }

    @Override // com.oculus.presence.IHomeProvider
    public final void A5g(String str) {
        IHomeProviderShell iHomeProviderShell = this.mShell;
        if (iHomeProviderShell != null) {
            try {
                iHomeProviderShell.A6J(str);
            } catch (RemoteException e) {
                ALog.A00(HomeProviderModule.class, "Failed to say something", e, C02000zV.A1a());
            }
        }
    }

    @Override // com.oculus.presence.IHomeProvider
    public final void A5z(IHomeProviderShell iHomeProviderShell) {
        IHomeProviderShell iHomeProviderShell2 = this.mShell;
        if (iHomeProviderShell2 != null && iHomeProviderShell2.asBinder() != null && this.mShell.asBinder().pingBinder()) {
            this.mShell.asBinder().unlinkToDeath(this.mShellDeathRecipient, 0);
        }
        this.mShell = iHomeProviderShell;
        this.mDataSyncCapabilityImplementation.mShell = iHomeProviderShell;
        try {
            if (iHomeProviderShell.asBinder() != null) {
                this.mShell.asBinder().linkToDeath(this.mShellDeathRecipient, 0);
            }
        } catch (RemoteException e) {
            ALog.A00(HomeProviderModule.class, "couldn't register death recipient for shell", e, new Object[0]);
        }
        A04(this);
    }

    @Override // com.oculus.presence.modules.interfaces.IModule
    public final void subscribeToStatus(IModule.IStatusListener iStatusListener) {
        synchronized (this.mLock) {
            this.mListeners.add(iStatusListener);
            iStatusListener.A4c(this.mStatus);
        }
    }

    public HomeProviderModule(Context context, CurrentUserFetcherModule currentUserFetcherModule, GraphQLExecutorModule graphQLExecutorModule, GroupManagerModule groupManagerModule) {
        this.mIsRealtimeGQL_GK_Enabled = false;
        this.mIsHomeGroupsInvitedQueryEnabled = false;
        DeviceConfigSystem deviceConfigSystem = (DeviceConfigSystem) C02020zX.A01(DeviceConfigSystem.class);
        this.mDeviceConfigSystem = deviceConfigSystem;
        this.mContext = context;
        this.mDataSyncCapabilityImplementation = new CapabilityImplementation(context);
        this.mIsRealtimeGQL_GK_Enabled = C02000zV.A1V(deviceConfigSystem, "oculus_presence_service:oculus_presence_enable_realtime_gql");
        this.mIsHomeGroupsInvitedQueryEnabled = C02000zV.A1V(this.mDeviceConfigSystem, "oculus_presence_service:oculus_presence_enable_home_groups_invited_query");
        this.mGroupManager = groupManagerModule;
        HomeProviderForegroundObserver homeProviderForegroundObserver = new HomeProviderForegroundObserver(this.mContext);
        this.mForegroundObserver = homeProviderForegroundObserver;
        C0PR.A01(homeProviderForegroundObserver, "ForegroundObserver should not be null");
        this.mForegroundObserver.A00(new $$Lambda$HomeProviderModule$2bjUMP6XjoqUqek1fwuhkhzEtWw(this));
        try {
            this.mProvider = new LocalGroupProvider(this.mContext, this.mGroupManager.mProviderManager);
            this.mClient = new LocalPresenceClient(this.mContext, this.mGroupManager.mClientManager);
            this.mGraphQLExecutorModule = graphQLExecutorModule;
            IModule.IStatusListener iStatusListener = new IModule.IStatusListener() { // from class: com.oculus.presence.modules.homeprovider.-$$Lambda$HomeProviderModule$QYXu-7R1Se7jPtTKrp4isvM61sI
                @Override // com.oculus.presence.modules.interfaces.IModule.IStatusListener
                public final void A4c(IModule.Status status) {
                    RealtimeGraphQLQueryExecutor realtimeGraphQLQueryExecutor;
                    HomeProviderModule homeProviderModule = HomeProviderModule.this;
                    synchronized (homeProviderModule.mLock) {
                        if (status == IModule.Status.READY) {
                            GraphQLExecutorModule graphQLExecutorModule2 = homeProviderModule.mGraphQLExecutorModule;
                            synchronized (graphQLExecutorModule2.mLock) {
                                realtimeGraphQLQueryExecutor = graphQLExecutorModule2.mRealtimeGraphQLExecutor;
                            }
                            homeProviderModule.mRealtimeGraphQLExecutor = realtimeGraphQLQueryExecutor;
                            ICancelableGraphQLQueryExecutor A02 = homeProviderModule.mGraphQLExecutorModule.A02();
                            homeProviderModule.mOCGraphQLExecutor = A02;
                            homeProviderModule.mGraphQLManager.mExecutor = A02;
                            HomeProviderModule.A07(homeProviderModule);
                        }
                    }
                }
            };
            this.mGraphQLExecutorModuleListener = iStatusListener;
            graphQLExecutorModule.subscribeToStatus(iStatusListener);
            this.mCurrentUserFetcherModule = currentUserFetcherModule;
            IModule.IStatusListener iStatusListener2 = new IModule.IStatusListener() { // from class: com.oculus.presence.modules.homeprovider.-$$Lambda$HomeProviderModule$uchSNSq-_T7uG-waQ3cBjUqLoxw
                @Override // com.oculus.presence.modules.interfaces.IModule.IStatusListener
                public final void A4c(IModule.Status status) {
                    HomeProviderModule homeProviderModule = HomeProviderModule.this;
                    if (status == IModule.Status.READY) {
                        homeProviderModule.mCurrentUserId = Long.valueOf(homeProviderModule.mCurrentUserFetcherModule.getCurrentUserId());
                        HomeProviderModule.A07(homeProviderModule);
                    }
                }
            };
            this.mCurrentUserFetcherModuleListener = iStatusListener2;
            currentUserFetcherModule.subscribeToStatus(iStatusListener2);
            DeviceLifecycleSystem deviceLifecycleSystem = (DeviceLifecycleSystem) C02020zX.A01(DeviceLifecycleSystem.class);
            this.mDeviceLifecycleSystem = deviceLifecycleSystem;
            deviceLifecycleSystem.mDeviceLifecycleManager.A01(this.mHeadsetStatusObserver);
        } catch (RemoteException e) {
            throw e.rethrowAsRuntimeException();
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static ArrayList A00(HomeFragment homeFragment) {
        ArrayList A0v = AnonymousClass000.A0v();
        ImmutableList immutableList = (ImmutableList) Optional.ofNullable(new HomeFragmentImpl.InlineVRDeeplinkTargetWithRoster(((C1Lu) homeFragment).mRawModel)).map(new Function() { // from class: com.oculus.presence.modules.homeprovider.-$$Lambda$Q-O2hSgxpZptpp2YDWdvteWzxYU
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((C1Lu) ((HomeFragment.InlineVRDeeplinkTargetWithRoster) obj)).A06(HomeFragmentImpl.InlineVRDeeplinkTargetWithRoster.RosterForDeeplinkTarget.class, "roster_for_deeplink_target");
            }
        }).map(new Function() { // from class: com.oculus.presence.modules.homeprovider.-$$Lambda$OryDsf-t9EYHF6HXCpSPXwGASFY
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((C1Lu) ((HomeFragment.InlineVRDeeplinkTargetWithRoster.RosterForDeeplinkTarget) obj)).A07(HomeFragmentImpl.InlineVRDeeplinkTargetWithRoster.RosterForDeeplinkTarget.Edges.class, "edges");
            }
        }).orElse(null);
        if (immutableList != null) {
            for (int i = 0; i < immutableList.size(); i++) {
                String str = (String) C02000zV.A0n(C1Lu.A04((C1Lu) ((HomeFragment.InlineVRDeeplinkTargetWithRoster.RosterForDeeplinkTarget.Edges) immutableList.get(i)), HomeFragmentImpl.InlineVRDeeplinkTargetWithRoster.RosterForDeeplinkTarget.Edges.Node.class, "node"), new Function() { // from class: com.oculus.presence.modules.homeprovider.-$$Lambda$9cLU0dp-6hvSBaCCql-WIABeflU
                    @Override // java.util.function.Function
                    public final Object apply(Object obj) {
                        return C1Lu.A03((HomeFragment.InlineVRDeeplinkTargetWithRoster.RosterForDeeplinkTarget.Edges.Node) obj);
                    }
                });
                if (str != null) {
                    A0v.add(Long.valueOf(Long.parseLong(str)));
                }
            }
        }
        return A0v;
    }

    public static void A0A(HomeProviderModule homeProviderModule, IGroup iGroup) {
        String A00 = IdAnonymizer.A00(iGroup.getId());
        C0PR.A01(homeProviderModule.mClient, "PresenceClient should not be null");
        PresenceClient presenceClient = homeProviderModule.mClient;
        ArrayList A0v = AnonymousClass000.A0v();
        C02000zV.A1G(presenceClient, iGroup, PresenceClient.SYSTEM_CALL_GROUP_ALIAS, A0v);
        C02000zV.A1G(presenceClient, iGroup, "CurrentUserHomeGroup", A0v);
        C02000zV.A1G(presenceClient, iGroup, "AnchoredHomeGroup", A0v);
        C00170Hu.A0D(A00, " (aliases=[", String.join(", ", A0v), "])");
    }
}
