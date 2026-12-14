package com.oculus.presence.modules.richpresencemanager;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass006;
import X.C00170Hu;
import X.C02000zV;
import X.C02010zW;
import X.C02020zX;
import X.C03081Ke;
import X.C03231Ky;
import X.C0PR;
import X.C0dL;
import X.C1Kx;
import X.C1L1;
import X.C1LY;
import X.C1Ld;
import X.C1Lp;
import X.C1MK;
import X.C1Mw;
import X.C1Mz;
import X.InterfaceC001200u;
import android.app.KeyguardManager;
import android.content.Context;
import android.os.Handler;
import android.os.IBinder;
import android.os.Parcel;
import android.os.PowerManager;
import android.os.RemoteException;
import com.facebook.realtime.requeststream.streamref.NativeStream;
import com.oculus.common.devicelifecycle.DeviceLifecycleObserver;
import com.oculus.graphql.oculus.enums.GraphQLApplicationPlatformEnum;
import com.oculus.graphql.oculus.enums.GraphQLUserPresenceStatus;
import com.oculus.graphql.oculus.presence.presencestate.PresenceStateFragment;
import com.oculus.graphql.oculus.presence.presencestate.PresenceStateUserFetcherLiveQueryImpl;
import com.oculus.graphql.shared.interfaces.ICancelableGraphQLQueryExecutor;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import com.oculus.presence.graphql.realtime.RealtimeGraphQLQueryExecutor;
import com.oculus.presence.logging.ALog;
import com.oculus.presence.modules.currentuserfetcher.CurrentUserFetcherModule;
import com.oculus.presence.modules.graphqlexecutor.GraphQLExecutorModule;
import com.oculus.presence.modules.homeprovider.HomeGraphQLManager;
import com.oculus.presence.modules.interfaces.IModule;
import com.oculus.presence.modules.msysinfra.OculusAnalytics;
import com.oculus.presence.modules.realtimeinfra.RequestStreamClientProviderModule;
import com.oculus.presence.modules.richpresencemanager.RichPresenceManagerModule.E2ELogEnablingStatusProvider;
import com.oculus.presence.presencestate.IPresenceStateListener;
import com.oculus.presence.presencestate.IRichPresenceManager;
import com.oculus.presence.stable.User;
import com.oculus.presence.stable.party.VrApplication;
import com.oculus.presence.stable.presencestate.MostRecentPresence;
import com.oculus.presence.stable.presencestate.PresenceState;
import com.oculus.presence.systems.deviceconfig.DeviceConfigSystem;
import com.oculus.presence.systems.deviceconfig.SubscriptionNotCompletedException;
import com.oculus.presence.systems.devicelifecycle.DeviceLifecycleSystem;
import com.oculus.presence.threadingutil.ApplicationThreadManager;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Optional;
import java.util.Set;
import java.util.function.Supplier;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public class RichPresenceManagerModule extends IRichPresenceManager.Stub implements IModule {
    public static final String PRESENCE_READ_CONSISTENCY_LOGGING_ENABLED_KEY = "oculus_presence_service:oc_green_dot_presence_read_consistency_logging_enabled";
    public static final String UPI_GREEN_DOT_E2E_LOG_ENABLED_KEY = "oculus_presence_service:oc_green_dot_presence_upi_e2e_log_enabled";
    public static final String UPI_POLLING_INTERVAL_S_KEY = "oculus_presence_service:upi_polling_interval_s";
    public static final String USE_POLLING_CURRENT_USER_PRESENCE = "oculus_presence_service:oc_presence_party_service_polling";
    public static final String USE_UPI_GREEN_DOT_GK_KEY = "oculus_presence_service:oc_green_dot_presence_upi_enabled";
    public static final String USE_UPI_GREEN_DOT_SYNC_GK_KEY = "oculus_presence_service:oc_green_dot_presence_upi_sync_enabled";
    public final Context mContext;
    public CurrentUserFetcherModule mCurrentUserFetcherModule;
    public IModule.IStatusListener mCurrentUserFetcherModuleListener;
    public Long mCurrentUserId;
    public final GraphQLExecutorModule mGraphQLExecutorModule;
    public final IModule.IStatusListener mGraphQLExecutorModuleListener;
    public ICancelableGraphQLQueryExecutor mOCGraphQLExecutor;
    public C1Lp mRealtimeGraphQLExecutor;
    public final IModule.IStatusListener mRequestStreamClientProviderListener;
    public final RequestStreamClientProviderModule mRequestStreamClientProviderModule;
    public C1L1 mUPC;
    public final Object mLock = AnonymousClass002.A0j();
    public final Set mListeners = AnonymousClass002.A0w();
    public final HeadsetStatusObserver mHeadsetStatusObserver = new HeadsetStatusObserver();
    public final HashMap mPresenceListeners = AnonymousClass001.A11();
    public final HashMap mPresenceCache = AnonymousClass001.A11();
    public final HashMap mUPISyncPresenceCache = AnonymousClass001.A11();
    public final HashMap mUserPresenceLiveQueryTokens = AnonymousClass001.A11();
    public final HashMap presenceStateListenerBundles = AnonymousClass001.A11();
    public IModule.Status mStatus = IModule.Status.NOT_READY;
    public boolean mUpcStarted = false;
    public boolean mDeviceConfigSystemSubscribed = false;
    public boolean mUpcConnected = false;
    public Boolean mNetworkBlocked = null;
    public Boolean mNetworkAvailable = null;
    public boolean mIsUnlocked = false;
    public Runnable mCurrentUserPresenceRunnable = null;
    public final int POLLING_INTERVAL = HomeGraphQLManager.POLLING_INTERVAL;
    public final Handler mHandler = AnonymousClass002.A0V();
    public final DeviceConfigSystem mDeviceConfigSystem = (DeviceConfigSystem) C02020zX.A01(DeviceConfigSystem.class);
    public final ApplicationThreadManager mApplicationThreadManager = C02000zV.A0f();
    public final DeviceLifecycleSystem mDeviceLifecycleSystem = (DeviceLifecycleSystem) C02020zX.A01(DeviceLifecycleSystem.class);

    /* renamed from: com.oculus.presence.modules.richpresencemanager.RichPresenceManagerModule$3, reason: invalid class name */
    public class AnonymousClass3 {
        public AnonymousClass3() {
        }
    }

    public final class E2ELogEnablingStatusProvider {
        public E2ELogEnablingStatusProvider() {
        }
    }

    public final class HeadsetStatusObserver implements DeviceLifecycleObserver {
        @Override // com.oculus.common.devicelifecycle.DeviceLifecycleObserver
        public final void onDeviceMountedStateChange(boolean z) {
        }

        public HeadsetStatusObserver() {
        }

        @Override // com.oculus.common.devicelifecycle.DeviceLifecycleObserver
        public final void onNetworkAvailabilityChange(boolean z) {
            synchronized (RichPresenceManagerModule.this.mLock) {
                RichPresenceManagerModule.this.mNetworkAvailable = Boolean.valueOf(z);
            }
        }

        @Override // com.oculus.common.devicelifecycle.DeviceLifecycleObserver
        public final void onNetworkBlockedStateChange(boolean z) {
            synchronized (RichPresenceManagerModule.this.mLock) {
                RichPresenceManagerModule.this.mNetworkBlocked = Boolean.valueOf(z);
            }
        }

        @Override // com.oculus.common.devicelifecycle.DeviceLifecycleObserver
        public final void onScreenStateChange(boolean z) {
            RichPresenceManagerModule.this.A0E();
        }

        @Override // com.oculus.common.devicelifecycle.DeviceLifecycleObserver
        public final void onUserPresent() {
            RichPresenceManagerModule.this.A0E();
        }
    }

    public enum PresenceAccessType {
        UPC_UPDATE,
        LIVE_QUERY_UPDATE,
        ADHOC_FETCH,
        POLLING
    }

    /* renamed from: com.oculus.presence.modules.richpresencemanager.RichPresenceManagerModule$7, reason: invalid class name */
    public /* synthetic */ class AnonymousClass7 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$graphql$oculus$enums$GraphQLApplicationPlatformEnum;
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$graphql$oculus$enums$GraphQLUserPresenceStatus;

        static {
            int[] iArr = new int[GraphQLUserPresenceStatus.values().length];
            $SwitchMap$com$oculus$graphql$oculus$enums$GraphQLUserPresenceStatus = iArr;
            try {
                iArr[GraphQLUserPresenceStatus.OFFLINE.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[GraphQLUserPresenceStatus.ONLINE.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            int[] iArr2 = new int[GraphQLApplicationPlatformEnum.values().length];
            $SwitchMap$com$oculus$graphql$oculus$enums$GraphQLApplicationPlatformEnum = iArr2;
            try {
                iArr2[GraphQLApplicationPlatformEnum.ANDROID.ordinal()] = 1;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                iArr2[GraphQLApplicationPlatformEnum.PC.ordinal()] = 2;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                AnonymousClass001.A1N(GraphQLApplicationPlatformEnum.ANDROID_6DOF, iArr2);
            } catch (NoSuchFieldError unused5) {
            }
            try {
                AnonymousClass002.A1C(GraphQLApplicationPlatformEnum.NON_EXECUTABLE, iArr2);
            } catch (NoSuchFieldError unused6) {
            }
            try {
                iArr2[GraphQLApplicationPlatformEnum.ANDROID_XROS.ordinal()] = 5;
            } catch (NoSuchFieldError unused7) {
            }
        }
    }

    public class PresenceStateListenerBundle {
        public IBinder.DeathRecipient mDeathRecipient;
        public IPresenceStateListener mListener;

        public PresenceStateListenerBundle(IBinder.DeathRecipient deathRecipient, IPresenceStateListener iPresenceStateListener) {
            this.mListener = iPresenceStateListener;
            this.mDeathRecipient = deathRecipient;
            if (iPresenceStateListener.asBinder() != null) {
                this.mListener.asBinder().linkToDeath(deathRecipient, 0);
            }
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:10:0x0049  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static com.oculus.presence.stable.User A00(com.oculus.graphql.oculus.presence.presencestate.PresenceStateFragment r7, long r8) {
        /*
            Method dump skipped, instructions count: 246
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.presence.modules.richpresencemanager.RichPresenceManagerModule.A00(com.oculus.graphql.oculus.presence.presencestate.PresenceStateFragment, long):com.oculus.presence.stable.User");
    }

    private final User A01(Long l) {
        User user = (User) this.mPresenceCache.getOrDefault(l, new User());
        Parcel obtain = Parcel.obtain();
        user.writeToParcel(obtain, 0);
        obtain.setDataPosition(0);
        User A06 = C02010zW.A06(obtain);
        obtain.recycle();
        if (A0C(this)) {
            if (this.mUPISyncPresenceCache.containsKey(l)) {
                C03081Ke c03081Ke = (C03081Ke) this.mUPISyncPresenceCache.get(l);
                if (A06.id == 0) {
                    A06.id = l.longValue();
                }
                PresenceState presenceState = A06.presenceState;
                if (presenceState == null) {
                    presenceState = new PresenceState();
                    A06.presenceState = presenceState;
                }
                presenceState.presenceStatus = c03081Ke.A03 ? 1 : 2;
            }
        }
        return A06;
    }

    /* JADX WARN: Code restructure failed: missing block: B:71:0x00e4, code lost:
    
        if (r0 != null) goto L60;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void A02() {
        /*
            Method dump skipped, instructions count: 267
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.presence.modules.richpresencemanager.RichPresenceManagerModule.A02():void");
    }

    public static void A03(PresenceAccessType presenceAccessType, RichPresenceManagerModule richPresenceManagerModule, User user, Long l, String str) {
        PresenceState presenceState;
        C03081Ke c03081Ke = (C03081Ke) richPresenceManagerModule.mUPISyncPresenceCache.get(l);
        try {
            JSONObject jSONObject = new JSONObject();
            jSONObject.put("user_type", str);
            jSONObject.put("access_type", presenceAccessType.toString());
            jSONObject.put("subject_user_id", l);
            if (c03081Ke == null) {
                jSONObject.put("upc_is_active", JSONObject.NULL);
            } else {
                jSONObject.put("upc_is_active", c03081Ke.A03);
            }
            if (user == null || (presenceState = user.presenceState) == null) {
                jSONObject.put("polling_presence_state", JSONObject.NULL);
            } else {
                String str2 = presenceState.presence;
                if (str2 == null || str2.isEmpty()) {
                    jSONObject.put("polling_presence", JSONObject.NULL);
                } else {
                    jSONObject.put("polling_presence", str2);
                }
                jSONObject.put("polling_presence_status", user.presenceState.presenceStatus);
                jSONObject.put("polling_is_presence_deeplink_joinable", user.presenceState.isPresenceDeeplinkJoinable);
                MostRecentPresence mostRecentPresence = user.presenceState.mostRecentPresence;
                if (mostRecentPresence == null) {
                    jSONObject.put("polling_most_recent_presence", JSONObject.NULL);
                } else {
                    String str3 = mostRecentPresence.destinationApiName;
                    if (str3 == null || str3.isEmpty()) {
                        jSONObject.put("polling_destination_api_name", JSONObject.NULL);
                    } else {
                        jSONObject.put("polling_destination_api_name", str3);
                    }
                    String str4 = user.presenceState.mostRecentPresence.scopedUserId;
                    if (str4 == null || str4.isEmpty()) {
                        jSONObject.put("polling_scoped_user_id", JSONObject.NULL);
                    } else {
                        jSONObject.put("polling_scoped_user_id", str4);
                    }
                    String str5 = user.presenceState.mostRecentPresence.deeplinkMessageForDeeplinkTarget;
                    if (str5 == null || str5.isEmpty()) {
                        jSONObject.put("polling_deeplink_message_for_deeplink_target", JSONObject.NULL);
                    } else {
                        jSONObject.put("polling_deeplink_message_for_deeplink_target", str5);
                    }
                    String str6 = user.presenceState.mostRecentPresence.lastActiveDescription;
                    if (str6 == null || str6.isEmpty()) {
                        jSONObject.put("polling_last_active_description", JSONObject.NULL);
                    } else {
                        jSONObject.put("polling_last_active_description", str6);
                    }
                    String str7 = user.presenceState.mostRecentPresence.launchParamsAsJsonString;
                    if (str7 == null || str7.isEmpty()) {
                        jSONObject.put("polling_launch_params_as_json_string", JSONObject.NULL);
                    } else {
                        jSONObject.put("polling_launch_params_as_json_string", str7);
                    }
                    VrApplication[] vrApplicationArr = user.presenceState.mostRecentPresence.vrAppsForDeeplinkTarget;
                    if (vrApplicationArr == null) {
                        jSONObject.put("polling_vr_apps_for_deeplink_target", JSONObject.NULL);
                    } else {
                        jSONObject.put("polling_vr_apps_for_deeplink_target_size", vrApplicationArr.length);
                    }
                }
            }
            A09(richPresenceManagerModule, "user_presence_receive_update", jSONObject.toString());
        } catch (JSONException e) {
            C02000zV.A1K(RichPresenceManagerModule.class, AnonymousClass000.A0m(e, "Encounter JSONException when constructing log description: ").toString());
        }
    }

    public static void A04(PresenceAccessType presenceAccessType, RichPresenceManagerModule richPresenceManagerModule, Long l) {
        PresenceState presenceState;
        if (A0C(richPresenceManagerModule) && A0D(richPresenceManagerModule, "oculus_presence_service:oc_green_dot_presence_read_consistency_logging_enabled")) {
            C03081Ke c03081Ke = (C03081Ke) richPresenceManagerModule.mUPISyncPresenceCache.get(l);
            User user = (User) richPresenceManagerModule.mPresenceCache.get(l);
            try {
                JSONObject jSONObject = new JSONObject();
                jSONObject.put("access_type", presenceAccessType.toString());
                jSONObject.put("subject_user_id", l);
                if (c03081Ke == null) {
                    jSONObject.put("upc_is_active", JSONObject.NULL);
                } else {
                    jSONObject.put("upc_is_active", c03081Ke.A03);
                }
                if (user == null || (presenceState = user.presenceState) == null) {
                    jSONObject.put("live_query_status", JSONObject.NULL);
                } else {
                    jSONObject.put("live_query_status", presenceState.presenceStatus);
                }
                A09(richPresenceManagerModule, "user_presence_receive_update", jSONObject.toString());
            } catch (JSONException e) {
                C02000zV.A1K(RichPresenceManagerModule.class, AnonymousClass000.A0m(e, "Encounter JSONException when constructing log description: ").toString());
            }
        }
    }

    public static void A05(RichPresenceManagerModule richPresenceManagerModule) {
        ICancelableGraphQLQueryExecutor iCancelableGraphQLQueryExecutor;
        Long l = richPresenceManagerModule.mCurrentUserId;
        if (l != null && (iCancelableGraphQLQueryExecutor = richPresenceManagerModule.mOCGraphQLExecutor) != null) {
            PresenceStateUserFetcherLiveQueryImpl.Builder builder = new PresenceStateUserFetcherLiveQueryImpl.Builder();
            String valueOf = String.valueOf(l);
            C1Mw c1Mw = builder.mParams;
            if (valueOf != null) {
                c1Mw.A00.put("user_id", valueOf);
            }
            builder.isUserIdSet = AnonymousClass000.A1X(valueOf);
            iCancelableGraphQLQueryExecutor.A1y(builder.A1L(), new InterfaceC001200u() { // from class: com.oculus.presence.modules.richpresencemanager.RichPresenceManagerModule.6
                @Override // X.InterfaceC001200u
                public final void A46(Throwable th) {
                    RichPresenceManagerModule richPresenceManagerModule2 = RichPresenceManagerModule.this;
                    Handler handler = richPresenceManagerModule2.mHandler;
                    Runnable runnable = richPresenceManagerModule2.mCurrentUserPresenceRunnable;
                    C0PR.A00(runnable);
                    handler.postDelayed(runnable, 10000L);
                }

                @Override // X.InterfaceC001200u
                public final /* bridge */ /* synthetic */ void A4g(Object obj) {
                    synchronized (RichPresenceManagerModule.this.mLock) {
                        PresenceStateFragment presenceStateFragment = (PresenceStateFragment) Optional.ofNullable(obj).map($$Lambda$TUrBvRAM8C6PCzYQ6j8n3QB_e9c.INSTANCE).map($$Lambda$0MyxYuBgf2Ee2e3gJ5X2iyuuSY.INSTANCE).map($$Lambda$wuAjIL1Odpax_q2Fv839iicpE4.INSTANCE).orElseGet(new Supplier() { // from class: com.oculus.presence.modules.richpresencemanager.-$$Lambda$RichPresenceManagerModule$6$lK8eI1NEPsk_nktc00cxfbE3Vfk
                            @Override // java.util.function.Supplier
                            public final Object get() {
                                return null;
                            }
                        });
                        Long l2 = RichPresenceManagerModule.this.mCurrentUserId;
                        C0PR.A00(l2);
                        User A00 = RichPresenceManagerModule.A00(presenceStateFragment, l2.longValue());
                        RichPresenceManagerModule richPresenceManagerModule2 = RichPresenceManagerModule.this;
                        PresenceAccessType presenceAccessType = PresenceAccessType.POLLING;
                        Long l3 = richPresenceManagerModule2.mCurrentUserId;
                        C0PR.A00(l3);
                        RichPresenceManagerModule.A03(presenceAccessType, richPresenceManagerModule2, A00, l3, "GraphQL");
                        RichPresenceManagerModule richPresenceManagerModule3 = RichPresenceManagerModule.this;
                        HashMap hashMap = richPresenceManagerModule3.mPresenceCache;
                        Long l4 = richPresenceManagerModule3.mCurrentUserId;
                        C0PR.A00(l4);
                        User user = (User) hashMap.get(l4);
                        RichPresenceManagerModule richPresenceManagerModule4 = RichPresenceManagerModule.this;
                        Long l5 = richPresenceManagerModule4.mCurrentUserId;
                        C0PR.A00(l5);
                        RichPresenceManagerModule.A03(presenceAccessType, richPresenceManagerModule4, user, l5, "LiveQueryCached");
                        RichPresenceManagerModule richPresenceManagerModule5 = RichPresenceManagerModule.this;
                        Handler handler = richPresenceManagerModule5.mHandler;
                        Runnable runnable = richPresenceManagerModule5.mCurrentUserPresenceRunnable;
                        C0PR.A00(runnable);
                        handler.postDelayed(runnable, 10000L);
                    }
                }
            }, richPresenceManagerModule.mApplicationThreadManager.mWorkerExecutorService);
            return;
        }
        StringBuilder A0o = AnonymousClass000.A0o("mCurrentUserId is null: ");
        A0o.append(AnonymousClass001.A1Y(l));
        A0o.append(" mOCGraphQLExecutor: ");
        C02000zV.A1K(RichPresenceManagerModule.class, AnonymousClass000.A0j(richPresenceManagerModule.mOCGraphQLExecutor, A0o));
        Handler handler = richPresenceManagerModule.mHandler;
        Runnable runnable = richPresenceManagerModule.mCurrentUserPresenceRunnable;
        C0PR.A00(runnable);
        handler.postDelayed(runnable, 10000L);
    }

    public static void A06(RichPresenceManagerModule richPresenceManagerModule) {
        IModule.Status status;
        if (!richPresenceManagerModule.mDeviceConfigSystemSubscribed || richPresenceManagerModule.mUPC == null || richPresenceManagerModule.mRealtimeGraphQLExecutor == null) {
            status = IModule.Status.NOT_READY;
        } else {
            if (A0D(richPresenceManagerModule, "oculus_presence_service:oc_green_dot_presence_upi_enabled")) {
                richPresenceManagerModule.A02();
            }
            status = IModule.Status.READY;
        }
        synchronized (richPresenceManagerModule.mLock) {
            if (richPresenceManagerModule.mStatus != status) {
                richPresenceManagerModule.mStatus = status;
                Iterator it = richPresenceManagerModule.mListeners.iterator();
                while (it.hasNext()) {
                    ((IModule.IStatusListener) it.next()).A4c(richPresenceManagerModule.mStatus);
                }
            }
        }
    }

    /* JADX WARN: Can't wrap try/catch for region: R(11:28|(8:30|31|33|(1:37)|38|39|40|(2:96|97)(2:44|(2:46|(1:(2:49|(2:51|52)(2:54|55))(6:56|(9:58|(1:60)|61|(3:63|(1:65)(1:67)|66)|68|(1:70)|71|(1:73)|74)|75|1ba|83|84))(2:92|93))(2:94|95)))|104|33|(2:35|37)|38|39|40|(1:42)|96|97) */
    /* JADX WARN: Code restructure failed: missing block: B:100:0x01aa, code lost:
    
        r0 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:101:0x01ab, code lost:
    
        r7.A01.A1k(X.C1Kx.class, "Error serializing presence reporting amendment", r0);
     */
    /* JADX WARN: Code restructure failed: missing block: B:102:0x01b8, code lost:
    
        r1 = new byte[0];
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A07(com.oculus.presence.modules.richpresencemanager.RichPresenceManagerModule r12, java.lang.Integer r13) {
        /*
            Method dump skipped, instructions count: 540
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.presence.modules.richpresencemanager.RichPresenceManagerModule.A07(com.oculus.presence.modules.richpresencemanager.RichPresenceManagerModule, java.lang.Integer):void");
    }

    public static void A08(RichPresenceManagerModule richPresenceManagerModule, Long l) {
        User A01 = richPresenceManagerModule.A01(l);
        if (!richPresenceManagerModule.mPresenceListeners.containsKey(l)) {
            ALog.A02(RichPresenceManagerModule.class, "Presence Listeners doesn't contain the user id %d", l);
            return;
        }
        Iterator it = ((Set) richPresenceManagerModule.mPresenceListeners.get(l)).iterator();
        while (it.hasNext()) {
            try {
                ((IPresenceStateListener) it.next()).A4l(l.longValue(), A01);
            } catch (RemoteException e) {
                ALog.A00(RichPresenceManagerModule.class, "Got error while trying to call onUserPresenceStateChanged for user id %d", e, l);
            }
        }
    }

    public static void A09(RichPresenceManagerModule richPresenceManagerModule, String str, String str2) {
        if (A0D(richPresenceManagerModule, "oculus_presence_service:oc_green_dot_presence_upi_enabled") && A0D(richPresenceManagerModule, "oculus_presence_service:oc_green_dot_presence_upi_e2e_log_enabled")) {
            A0A(richPresenceManagerModule, str, str2);
        }
    }

    public static void A0A(RichPresenceManagerModule richPresenceManagerModule, String str, String str2) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("oculus_presence_upi_events");
        analyticsEvent.setExtra(OculusAnalytics.EVENT_TYPE, str);
        analyticsEvent.setExtra("client_timestamp_ms", Long.valueOf(System.currentTimeMillis()));
        analyticsEvent.setExtra("is_sampled_by_gk", true);
        if (str2 != null) {
            analyticsEvent.setExtra("description", str2);
        }
        UnifiedTelemetryLogger.getInstance(richPresenceManagerModule.mContext).reportEvent(analyticsEvent, false);
    }

    private void A0B(Integer num) {
        if (A0D(this, "oculus_presence_service:oc_green_dot_presence_upi_enabled")) {
            A02();
            A07(this, num);
            return;
        }
        if (this.mUpcStarted) {
            C1L1 c1l1 = this.mUPC;
            if (c1l1 == null) {
                A09(this, "error_upc_null", "UPC could not be stopped, it was null");
                ALog.A01(RichPresenceManagerModule.class, "Unable to stop UPC because it was null", new Object[0]);
                return;
            }
            C1Kx c1Kx = (C1Kx) c1l1;
            synchronized (c1Kx) {
                C03231Ky c03231Ky = c1Kx.A02;
                synchronized (c03231Ky) {
                    C1LY c1ly = c03231Ky.A00;
                    if (c1ly != null) {
                        ((NativeStream) c1ly).nativeCancel();
                    }
                    c03231Ky.A00 = null;
                }
                c1Kx.A00 = null;
            }
            this.mUpcStarted = false;
        }
    }

    public static boolean A0C(RichPresenceManagerModule richPresenceManagerModule) {
        return A0D(richPresenceManagerModule, "oculus_presence_service:oc_green_dot_presence_upi_enabled") && A0D(richPresenceManagerModule, "oculus_presence_service:oc_green_dot_presence_upi_sync_enabled");
    }

    public static boolean A0D(RichPresenceManagerModule richPresenceManagerModule, String str) {
        try {
            return richPresenceManagerModule.mDeviceConfigSystem.getDeviceBoolean(str);
        } catch (SubscriptionNotCompletedException e) {
            ALog.A00(RichPresenceManagerModule.class, "Caught calling getDeviceBoolean when device config isn't subscribed when locally mDeviceConfigSystemSubscribed = %b", e, Boolean.valueOf(richPresenceManagerModule.mDeviceConfigSystemSubscribed));
            return false;
        }
    }

    public final void A0E() {
        synchronized (this.mLock) {
            if (this.mStatus == IModule.Status.READY) {
                boolean A0F = A0F();
                if (A0F != this.mIsUnlocked) {
                    Integer num = A0F ? AnonymousClass006.A01 : AnonymousClass006.A00;
                    A09(this, num == AnonymousClass006.A01 ? "device_turned_active" : "device_turned_inactive", null);
                    if (A0D(this, "oculus_presence_service:oc_green_dot_presence_upi_enabled")) {
                        A09(this, "presence_source_device_state_change", null);
                    }
                    A0B(num);
                    this.mIsUnlocked = A0F;
                }
            } else {
                StringBuilder A0z = AnonymousClass001.A0z();
                A0z.append("Values:(");
                A0z.append(this.mDeviceConfigSystemSubscribed);
                A0z.append(", ");
                A0z.append(AnonymousClass000.A1X(this.mUPC));
                A0z.append(", ");
                A0z.append(AnonymousClass000.A1X(this.mRealtimeGraphQLExecutor));
                A0z.append(", ");
                A0z.append(this.mNetworkBlocked);
                A0z.append(", ");
                A0z.append(this.mNetworkAvailable);
                A0z.append(", ");
                A0z.append(this.mCurrentUserId != null);
                A0z.append(", ");
                A0z.append(this.mOCGraphQLExecutor);
                A0z.append(") Fields:(");
                A0z.append("mDeviceConfigSystemSubscribed, ");
                A0z.append("mUPCReady, ");
                A0z.append("mRealtimeGraphQLExecutorReady, ");
                A0z.append("mNetworkBlocked, ");
                A0z.append("mNetworkAvailable, ");
                A0z.append("mCurrentUserId, ");
                A0z.append("mOCGraphQLExecutor");
                A0z.append(")");
                A09(this, "error_device_state_change_unreported", C00170Hu.A08("RichPresenceManager Module is not READY. ", A0z.toString()));
                C02000zV.A1K(RichPresenceManagerModule.class, C00170Hu.A08("Unable to report device state change because RichPresenceManager Module is not READY. ", A0z.toString()));
            }
        }
    }

    public final boolean A0F() {
        Object[] objArr;
        String str;
        C0PR.A01(this.mContext, "Context should not be null");
        KeyguardManager keyguardManager = (KeyguardManager) this.mContext.getSystemService("keyguard");
        if (keyguardManager != null) {
            if (!keyguardManager.isDeviceLocked()) {
                PowerManager powerManager = (PowerManager) this.mContext.getSystemService("power");
                if (powerManager != null) {
                    return powerManager.isInteractive();
                }
                objArr = new Object[0];
                str = "PowerManager is null";
            }
            return false;
        }
        objArr = new Object[0];
        str = "keyguardManager is null";
        ALog.A01(RichPresenceManagerModule.class, str, objArr);
        return false;
    }

    @Override // com.oculus.presence.presencestate.IRichPresenceManager
    public final User A3G(long j) {
        User A01;
        synchronized (this.mLock) {
            PresenceAccessType presenceAccessType = PresenceAccessType.ADHOC_FETCH;
            Long valueOf = Long.valueOf(j);
            A04(presenceAccessType, this, valueOf);
            A01 = A01(valueOf);
        }
        return A01;
    }

    @Override // com.oculus.presence.presencestate.IRichPresenceManager
    public final User[] A3H(long[] jArr) {
        User[] userArr;
        synchronized (this.mLock) {
            if (jArr == null) {
                userArr = new User[0];
            } else {
                int length = jArr.length;
                userArr = new User[length];
                for (int i = 0; i < length; i++) {
                    userArr[i] = A3G(jArr[i]);
                }
            }
        }
        return userArr;
    }

    @Override // com.oculus.presence.presencestate.IRichPresenceManager
    public final void A67(String str) {
        Integer num;
        if (A0D(this, "oculus_presence_service:oc_green_dot_presence_upi_enabled")) {
            A09(this, "presence_source_api_set_presence", null);
        }
        if (str.equals("Inactive")) {
            num = AnonymousClass006.A00;
        } else {
            if (!str.equals("Active")) {
                throw AnonymousClass000.A0X(str);
            }
            num = AnonymousClass006.A01;
        }
        A0B(num);
    }

    @Override // com.oculus.presence.presencestate.IRichPresenceManager
    public final void A6U(final long j, final IPresenceStateListener iPresenceStateListener) {
        Long l;
        synchronized (this.mLock) {
            Long valueOf = Long.valueOf(j);
            Set set = (Set) this.mPresenceListeners.getOrDefault(valueOf, AnonymousClass002.A0w());
            boolean isEmpty = set.isEmpty();
            if (!set.contains(iPresenceStateListener)) {
                set.add(iPresenceStateListener);
                this.mPresenceListeners.put(valueOf, set);
                this.presenceStateListenerBundles.put(iPresenceStateListener, new PresenceStateListenerBundle(new IBinder.DeathRecipient() { // from class: com.oculus.presence.modules.richpresencemanager.RichPresenceManagerModule.2
                    @Override // android.os.IBinder.DeathRecipient
                    public final void binderDied() {
                        synchronized (RichPresenceManagerModule.this.mLock) {
                            C02000zV.A1K(RichPresenceManagerModule.class, "Binder died");
                            RichPresenceManagerModule.this.A6r(j, iPresenceStateListener);
                        }
                    }
                }, iPresenceStateListener));
            }
            if (isEmpty) {
                synchronized (this.mLock) {
                    if (this.mUserPresenceLiveQueryTokens.getOrDefault(valueOf, null) == null) {
                        C0PR.A01(this.mRealtimeGraphQLExecutor, "Realtime GraphQL Executor cannot be null!");
                        try {
                            C1Lp c1Lp = this.mRealtimeGraphQLExecutor;
                            PresenceStateUserFetcherLiveQueryImpl.Builder builder = new PresenceStateUserFetcherLiveQueryImpl.Builder();
                            String valueOf2 = String.valueOf(j);
                            C1Mw c1Mw = builder.mParams;
                            if (valueOf2 != null) {
                                c1Mw.A00.put("user_id", valueOf2);
                            }
                            builder.isUserIdSet = AnonymousClass000.A1X(valueOf2);
                            this.mUserPresenceLiveQueryTokens.put(valueOf, c1Lp.A1b(builder.A1L(), new InterfaceC001200u() { // from class: com.oculus.presence.modules.richpresencemanager.RichPresenceManagerModule.4
                                @Override // X.InterfaceC001200u
                                public final void A46(Throwable th) {
                                    ALog.A01(RichPresenceManagerModule.class, "Failed live query for user id %d", Long.valueOf(j));
                                }

                                @Override // X.InterfaceC001200u
                                public final /* bridge */ /* synthetic */ void A4g(Object obj) {
                                    PresenceStateFragment presenceStateFragment = (PresenceStateFragment) Optional.ofNullable(obj).map($$Lambda$TUrBvRAM8C6PCzYQ6j8n3QB_e9c.INSTANCE).map($$Lambda$0MyxYuBgf2Ee2e3gJ5X2iyuuSY.INSTANCE).map($$Lambda$wuAjIL1Odpax_q2Fv839iicpE4.INSTANCE).orElseGet(new Supplier() { // from class: com.oculus.presence.modules.richpresencemanager.-$$Lambda$RichPresenceManagerModule$4$A5-sY8YaUbYfFNSqReWrxaw8YPw
                                        @Override // java.util.function.Supplier
                                        public final Object get() {
                                            return null;
                                        }
                                    });
                                    if (presenceStateFragment == null) {
                                        ALog.A01(RichPresenceManagerModule.class, "Live query for current user %d returned null response", Long.valueOf(j));
                                        return;
                                    }
                                    User A00 = RichPresenceManagerModule.A00(presenceStateFragment, j);
                                    RichPresenceManagerModule richPresenceManagerModule = RichPresenceManagerModule.this;
                                    synchronized (richPresenceManagerModule.mLock) {
                                        Long valueOf3 = Long.valueOf(A00.id);
                                        richPresenceManagerModule.mPresenceCache.put(valueOf3, A00);
                                        RichPresenceManagerModule.A08(richPresenceManagerModule, valueOf3);
                                        RichPresenceManagerModule.A04(PresenceAccessType.LIVE_QUERY_UPDATE, richPresenceManagerModule, valueOf3);
                                    }
                                }
                            }));
                        } catch (C1MK | JSONException e) {
                            throw new RuntimeException(e);
                        }
                    }
                }
                if (A0D(this, "oculus_presence_service:oc_presence_party_service_polling") && (l = this.mCurrentUserId) != null && l.longValue() == j && this.mCurrentUserPresenceRunnable == null) {
                    this.mCurrentUserPresenceRunnable = new Runnable() { // from class: com.oculus.presence.modules.richpresencemanager.RichPresenceManagerModule.5
                        @Override // java.lang.Runnable
                        public final void run() {
                            RichPresenceManagerModule.A05(RichPresenceManagerModule.this);
                        }
                    };
                    A05(this);
                }
            }
        }
    }

    @Override // com.oculus.presence.presencestate.IRichPresenceManager
    public final void A6r(long j, IPresenceStateListener iPresenceStateListener) {
        Long l;
        Runnable runnable;
        synchronized (this.mLock) {
            Long valueOf = Long.valueOf(j);
            Set set = (Set) this.mPresenceListeners.getOrDefault(valueOf, null);
            if (set != null) {
                if (set.contains(iPresenceStateListener)) {
                    set.remove(iPresenceStateListener);
                }
                if (set.isEmpty()) {
                    synchronized (this.mLock) {
                        C1Ld c1Ld = (C1Ld) this.mUserPresenceLiveQueryTokens.getOrDefault(valueOf, null);
                        if (c1Ld != null) {
                            c1Ld.cancel();
                            this.mUserPresenceLiveQueryTokens.remove(valueOf);
                            this.mPresenceListeners.remove(valueOf);
                            this.mPresenceCache.remove(valueOf);
                        }
                    }
                } else {
                    this.mPresenceListeners.put(valueOf, set);
                }
            }
            PresenceStateListenerBundle presenceStateListenerBundle = (PresenceStateListenerBundle) this.presenceStateListenerBundles.remove(iPresenceStateListener);
            if (presenceStateListenerBundle != null && presenceStateListenerBundle.mDeathRecipient != null && presenceStateListenerBundle.mListener.asBinder() != null) {
                presenceStateListenerBundle.mListener.asBinder().unlinkToDeath(presenceStateListenerBundle.mDeathRecipient, 0);
                presenceStateListenerBundle.mDeathRecipient = null;
            }
            if (A0D(this, "oculus_presence_service:oc_presence_party_service_polling") && (l = this.mCurrentUserId) != null && l.longValue() == j && (runnable = this.mCurrentUserPresenceRunnable) != null) {
                this.mHandler.removeCallbacks(runnable);
                this.mCurrentUserPresenceRunnable = null;
            }
        }
    }

    @Override // com.oculus.presence.modules.interfaces.IModule
    public final void subscribeToStatus(IModule.IStatusListener iStatusListener) {
        synchronized (this.mLock) {
            this.mListeners.add(iStatusListener);
            iStatusListener.A4c(this.mStatus);
        }
    }

    public RichPresenceManagerModule(Context context, CurrentUserFetcherModule currentUserFetcherModule, GraphQLExecutorModule graphQLExecutorModule, RequestStreamClientProviderModule requestStreamClientProviderModule) {
        this.mContext = context;
        C0dL.A01(new InterfaceC001200u() { // from class: com.oculus.presence.modules.richpresencemanager.RichPresenceManagerModule.1
            @Override // X.InterfaceC001200u
            public final void A46(Throwable th) {
                synchronized (RichPresenceManagerModule.this.mLock) {
                    C02000zV.A1K(RichPresenceManagerModule.class, "DeviceConfigSystem has failed to be subscribed!");
                    RichPresenceManagerModule richPresenceManagerModule = RichPresenceManagerModule.this;
                    richPresenceManagerModule.mDeviceConfigSystemSubscribed = true;
                    RichPresenceManagerModule.A06(richPresenceManagerModule);
                }
            }

            @Override // X.InterfaceC001200u
            public final /* bridge */ /* synthetic */ void A4g(Object obj) {
                synchronized (RichPresenceManagerModule.this.mLock) {
                    RichPresenceManagerModule richPresenceManagerModule = RichPresenceManagerModule.this;
                    richPresenceManagerModule.mDeviceConfigSystemSubscribed = true;
                    RichPresenceManagerModule.A06(richPresenceManagerModule);
                }
            }
        }, this.mDeviceConfigSystem.getSubscribedDeviceConfigSystem(), this.mApplicationThreadManager.mCallbackExecutorService);
        this.mRequestStreamClientProviderModule = requestStreamClientProviderModule;
        IModule.IStatusListener iStatusListener = new IModule.IStatusListener() { // from class: com.oculus.presence.modules.richpresencemanager.-$$Lambda$RichPresenceManagerModule$8VQvSvSIdbqX1Vdz-407r7jXYzE
            @Override // com.oculus.presence.modules.interfaces.IModule.IStatusListener
            public final void A4c(IModule.Status status) {
                RichPresenceManagerModule richPresenceManagerModule = RichPresenceManagerModule.this;
                synchronized (richPresenceManagerModule.mLock) {
                    if (status == IModule.Status.READY) {
                        C1Mz c1Mz = richPresenceManagerModule.mRequestStreamClientProviderModule.mDefaultRequestStreamClient;
                        C0PR.A01(richPresenceManagerModule.mContext, "Context should not be null");
                        richPresenceManagerModule.mUPC = new C1Kx(ALog.sProvider, c1Mz, richPresenceManagerModule.new E2ELogEnablingStatusProvider(), richPresenceManagerModule.mApplicationThreadManager.mWorkerExecutorService);
                        RichPresenceManagerModule.A06(richPresenceManagerModule);
                    }
                }
            }
        };
        this.mRequestStreamClientProviderListener = iStatusListener;
        requestStreamClientProviderModule.subscribeToStatus(iStatusListener);
        this.mDeviceLifecycleSystem.mDeviceLifecycleManager.A01(this.mHeadsetStatusObserver);
        this.mGraphQLExecutorModule = graphQLExecutorModule;
        IModule.IStatusListener iStatusListener2 = new IModule.IStatusListener() { // from class: com.oculus.presence.modules.richpresencemanager.-$$Lambda$RichPresenceManagerModule$8y9K9FQg6YcO4T3_odHFzFEGm3w
            @Override // com.oculus.presence.modules.interfaces.IModule.IStatusListener
            public final void A4c(IModule.Status status) {
                RealtimeGraphQLQueryExecutor realtimeGraphQLQueryExecutor;
                RichPresenceManagerModule richPresenceManagerModule = RichPresenceManagerModule.this;
                synchronized (richPresenceManagerModule.mLock) {
                    if (status == IModule.Status.READY) {
                        GraphQLExecutorModule graphQLExecutorModule2 = richPresenceManagerModule.mGraphQLExecutorModule;
                        synchronized (graphQLExecutorModule2.mLock) {
                            realtimeGraphQLQueryExecutor = graphQLExecutorModule2.mRealtimeGraphQLExecutor;
                        }
                        richPresenceManagerModule.mRealtimeGraphQLExecutor = realtimeGraphQLQueryExecutor;
                        richPresenceManagerModule.mOCGraphQLExecutor = richPresenceManagerModule.mGraphQLExecutorModule.A02();
                        RichPresenceManagerModule.A06(richPresenceManagerModule);
                    }
                }
            }
        };
        this.mGraphQLExecutorModuleListener = iStatusListener2;
        graphQLExecutorModule.subscribeToStatus(iStatusListener2);
        this.mCurrentUserFetcherModule = currentUserFetcherModule;
        IModule.IStatusListener iStatusListener3 = new IModule.IStatusListener() { // from class: com.oculus.presence.modules.richpresencemanager.-$$Lambda$RichPresenceManagerModule$fk5v2c9eIu1RbY_L3qrgGf8oIY0
            @Override // com.oculus.presence.modules.interfaces.IModule.IStatusListener
            public final void A4c(IModule.Status status) {
                RichPresenceManagerModule richPresenceManagerModule = RichPresenceManagerModule.this;
                if (status == IModule.Status.READY) {
                    richPresenceManagerModule.mCurrentUserId = Long.valueOf(richPresenceManagerModule.mCurrentUserFetcherModule.getCurrentUserId());
                    RichPresenceManagerModule.A06(richPresenceManagerModule);
                }
            }
        };
        this.mCurrentUserFetcherModuleListener = iStatusListener3;
        currentUserFetcherModule.subscribeToStatus(iStatusListener3);
    }
}
