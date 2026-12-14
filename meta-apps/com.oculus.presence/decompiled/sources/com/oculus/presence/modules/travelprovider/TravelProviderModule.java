package com.oculus.presence.modules.travelprovider;

import X.AnonymousClass000;
import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C00170Hu;
import X.C02000zV;
import X.C02010zW;
import X.C02020zX;
import X.C0dL;
import X.C1Lu;
import X.C1MN;
import X.C1Mw;
import X.InterfaceC001200u;
import android.content.Context;
import android.os.RemoteException;
import android.text.TextUtils;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.presence.deeplink.DeeplinkTargetQueryImpl;
import com.oculus.graphql.oculus.presence.deeplink.DeeplinkTargetQueryResponse;
import com.oculus.graphql.oculus.presence.deeplink.DeeplinkTargetQueryResponseImpl;
import com.oculus.graphql.oculus.presence.deeplink.SetInviteStatusResponse;
import com.oculus.graphql.shared.interfaces.ICancelableGraphQLQueryExecutor;
import com.oculus.presence.ITravelManager;
import com.oculus.presence.IdAnonymizer;
import com.oculus.presence.logging.ALog;
import com.oculus.presence.logging.TelemetryUtils;
import com.oculus.presence.modules.graphqlexecutor.GraphQLExecutorModule;
import com.oculus.presence.modules.interfaces.IModule;
import com.oculus.presence.modules.travelprovider.TravelGatingManager;
import com.oculus.presence.systems.deviceconfig.DeviceConfigSystem;
import com.oculus.presence.systems.deviceconfig.SubscriptionNotCompletedException;
import com.oculus.presence.threadingutil.ApplicationThreadManager;
import com.oculus.presence.travel.ITravelCallback;
import java.util.Iterator;
import java.util.Optional;
import java.util.Set;
import java.util.function.Function;
import java.util.function.Predicate;
import java.util.function.Supplier;

/* loaded from: classes2.dex */
public class TravelProviderModule extends ITravelManager.Stub implements IModule {
    public static final String VR_TRAVEL_DESTINATION_GATING_GK_KEY = "oculus_presence_service:vr_travel_destination_gating";
    public final Context mContext;
    public final GraphQLExecutorModule mGraphQLExecutorModule;
    public final IModule.IStatusListener mGraphQLExecutorModuleListener;
    public Boolean mIsDestinationGatingEnabled;
    public TravelGatingManager mTravelGatingManager;
    public final Set mListeners = AnonymousClass002.A0w();
    public final Object mLock = AnonymousClass002.A0j();
    public IModule.Status mStatus = IModule.Status.NOT_READY;
    public final DeviceConfigSystem mDeviceConfigSystem = (DeviceConfigSystem) C02020zX.A01(DeviceConfigSystem.class);
    public final ApplicationThreadManager mApplicationThreadManager = C02000zV.A0f();

    /* renamed from: com.oculus.presence.modules.travelprovider.TravelProviderModule$4, reason: invalid class name */
    public class AnonymousClass4 implements TravelGatingManager.OnAllChecksPassed {
        public final /* synthetic */ TravelProviderModule this$0;
        public final /* synthetic */ String val$appId;
        public final /* synthetic */ ITravelCallback val$callback;
        public final /* synthetic */ String val$clientId;
        public final /* synthetic */ DeeplinkTargetQueryResponse.DeeplinkTarget val$deeplinkTarget;
        public final /* synthetic */ String val$launchParams;
        public final /* synthetic */ String val$packageName;
        public final /* synthetic */ boolean val$skipLaunchChecks;
        public final /* synthetic */ String val$source;
        public final /* synthetic */ String val$targetID;

        public AnonymousClass4(DeeplinkTargetQueryResponse.DeeplinkTarget deeplinkTarget, TravelProviderModule travelProviderModule, ITravelCallback iTravelCallback, String str, String str2, String str3, String str4, String str5, String str6, boolean z) {
            this.this$0 = travelProviderModule;
            this.val$deeplinkTarget = deeplinkTarget;
            this.val$targetID = str;
            this.val$skipLaunchChecks = z;
            this.val$appId = str2;
            this.val$launchParams = str3;
            this.val$packageName = str4;
            this.val$source = str5;
            this.val$clientId = str6;
            this.val$callback = iTravelCallback;
        }
    }

    public interface InviteMutationResponseCallback {
        void A45(String str);

        void A4f(SetInviteStatusResponse setInviteStatusResponse);
    }

    @Override // com.oculus.presence.ITravelManager
    public final void A6i(String str) {
        A6j(str, null, null, null);
    }

    @Override // com.oculus.presence.ITravelManager
    public final void A6j(String str, String str2, String str3, ITravelCallback iTravelCallback) {
        A6k(str, false, str2, str3, iTravelCallback);
    }

    private void A01(IModule.Status status) {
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

    public static void A02(TravelProviderModule travelProviderModule) {
        if (travelProviderModule.mIsDestinationGatingEnabled == null || travelProviderModule.mTravelGatingManager == null) {
            travelProviderModule.A01(IModule.Status.NOT_READY);
        } else {
            travelProviderModule.A01(IModule.Status.READY);
            TelemetryUtils.qplPointApiStatus("TravelProviderModule is ready");
        }
    }

    public static void A04(ITravelCallback iTravelCallback, String str, String str2, String str3, String str4, String str5, String str6, Object... objArr) {
        String format = String.format(str6, objArr);
        C02000zV.A1K(TravelProviderModule.class, format);
        TelemetryUtils.logTravelFailure(str, str2, str3, format, str4, str5);
        TelemetryUtils.qplFailMarkerTravel(C00170Hu.A0F("presence_travel_failed_", str3, "-source-", str4, " - ", str6));
        if (iTravelCallback != null) {
            try {
                iTravelCallback.A45(format);
            } catch (RemoteException e) {
                ALog.A00(TravelProviderModule.class, "RemoteException when notifying client of Travel failure.", e, new Object[0]);
            }
        }
    }

    @Override // com.oculus.presence.ITravelManager
    public final void A6k(final String str, final boolean z, final String str2, final String str3, final ITravelCallback iTravelCallback) {
        GraphQLExecutorModule graphQLExecutorModule = this.mGraphQLExecutorModule;
        if (graphQLExecutorModule == null) {
            TelemetryUtils.qplPointTravel("presence_graphql_executor_module_not_available");
            A04(iTravelCallback, null, null, null, str2, str3, TravelProviderConstants.TRAVEL_NOT_READY_TARGET_ID, C02010zW.A0E(str));
            return;
        }
        ICancelableGraphQLQueryExecutor A02 = graphQLExecutorModule.A02();
        DeeplinkTargetQueryImpl.Builder builder = new DeeplinkTargetQueryImpl.Builder();
        C1Mw c1Mw = builder.mParams;
        if (str != null) {
            c1Mw.A00.put("deeplink_target_id", str);
        }
        builder.isDeeplinkTargetIdSet = AnonymousClass000.A1X(str);
        A02.A1x(builder.A1L(), new InterfaceC001200u() { // from class: com.oculus.presence.modules.travelprovider.TravelProviderModule.2
            @Override // X.InterfaceC001200u
            public final void A46(Throwable th) {
                TravelProviderModule.A04(iTravelCallback, null, null, TelemetryUtils.ERROR_REASON_LAUNCH_FAILED, str2, str3, TravelProviderConstants.FAILED_TO_FETCH_DEEPLINK, IdAnonymizer.A00(str), th != null ? th.getMessage() : "");
            }

            @Override // X.InterfaceC001200u
            public final /* bridge */ /* synthetic */ void A4g(Object obj) {
                DeeplinkTargetQueryResponse deeplinkTargetQueryResponse = (DeeplinkTargetQueryResponse) Optional.ofNullable(obj).map(new Function() { // from class: com.oculus.presence.modules.travelprovider.-$$Lambda$KwJNu70WvOaDHxWq2drBlOelSlE
                    @Override // java.util.function.Function
                    public final Object apply(Object obj2) {
                        return ((C1MN) obj2).A00;
                    }
                }).orElseGet(new Supplier() { // from class: com.oculus.presence.modules.travelprovider.-$$Lambda$TravelProviderModule$2$n_Vr-2Zs0rHmYwYxM0iAAXCRi5I
                    @Override // java.util.function.Supplier
                    public final Object get() {
                        return null;
                    }
                });
                if (deeplinkTargetQueryResponse == null) {
                    ALog.A01(TravelProviderModule.class, "DeeplinkTargetQueryResponse is null", new Object[0]);
                    A46(AnonymousClass003.A0P("result is null"));
                    return;
                }
                IdAnonymizer.A00(str);
                TelemetryUtils.qplPointTravel("presence_travel_deeplink_graphql_success");
                boolean z2 = z;
                TravelProviderModule.A00(deeplinkTargetQueryResponse, TravelProviderModule.this, iTravelCallback, str, str2, str3, z2);
            }
        });
    }

    @Override // com.oculus.presence.modules.interfaces.IModule
    public final void subscribeToStatus(IModule.IStatusListener iStatusListener) {
        synchronized (this.mLock) {
            this.mListeners.add(iStatusListener);
            iStatusListener.A4c(this.mStatus);
        }
    }

    public TravelProviderModule(final Context context, GraphQLExecutorModule graphQLExecutorModule) {
        this.mContext = context;
        this.mGraphQLExecutorModule = graphQLExecutorModule;
        IModule.IStatusListener iStatusListener = new IModule.IStatusListener() { // from class: com.oculus.presence.modules.travelprovider.-$$Lambda$TravelProviderModule$TtKfyBDcCb8jsB9pPL17rpGAa6w
            @Override // com.oculus.presence.modules.interfaces.IModule.IStatusListener
            public final void A4c(IModule.Status status) {
                TravelProviderModule travelProviderModule = this;
                Context context2 = context;
                synchronized (travelProviderModule.mLock) {
                    if (status == IModule.Status.READY) {
                        travelProviderModule.mTravelGatingManager = new TravelGatingManager(context2, travelProviderModule.mGraphQLExecutorModule);
                        TelemetryUtils.qplPointApiStatus("TravelProviderModule is ready");
                        TravelProviderModule.A02(travelProviderModule);
                    }
                }
            }
        };
        this.mGraphQLExecutorModuleListener = iStatusListener;
        graphQLExecutorModule.subscribeToStatus(iStatusListener);
        C0dL.A01(new InterfaceC001200u() { // from class: com.oculus.presence.modules.travelprovider.TravelProviderModule.1
            @Override // X.InterfaceC001200u
            public final void A46(Throwable th) {
                ALog.A01(TravelProviderModule.class, "DeviceConfigSystem has failed to be subscribed!", new Object[0]);
                TravelProviderModule travelProviderModule = TravelProviderModule.this;
                travelProviderModule.mIsDestinationGatingEnabled = false;
                TravelProviderModule.A02(travelProviderModule);
            }

            @Override // X.InterfaceC001200u
            public final /* bridge */ /* synthetic */ void A4g(Object obj) {
                DeviceConfigSystem deviceConfigSystem = (DeviceConfigSystem) obj;
                try {
                    TravelProviderModule.this.mIsDestinationGatingEnabled = Boolean.valueOf(deviceConfigSystem.getDeviceBoolean("oculus_presence_service:vr_travel_destination_gating"));
                } catch (SubscriptionNotCompletedException e) {
                    ALog.A00(TravelProviderModule.class, "Caught SubscriptionNotCompletedException when device config was subscribed!", e, new Object[0]);
                    TravelProviderModule.this.mIsDestinationGatingEnabled = false;
                }
                TravelProviderModule.A02(TravelProviderModule.this);
            }
        }, this.mDeviceConfigSystem.getSubscribedDeviceConfigSystem(), this.mApplicationThreadManager.mCallbackExecutorService);
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static void A00(DeeplinkTargetQueryResponse deeplinkTargetQueryResponse, TravelProviderModule travelProviderModule, ITravelCallback iTravelCallback, String str, String str2, String str3, boolean z) {
        String str4;
        Object[] A0E;
        String str5;
        String str6;
        String str7;
        Object[] objArr;
        String str8;
        ITravelCallback iTravelCallback2;
        String str9;
        String str10;
        DeeplinkTargetQueryResponse.DeeplinkTarget deeplinkTarget = (DeeplinkTargetQueryResponse.DeeplinkTarget) ((C1Lu) deeplinkTargetQueryResponse).A06(DeeplinkTargetQueryResponseImpl.DeeplinkTarget.class, "deeplink_target");
        if (deeplinkTarget == 0) {
            str9 = null;
            objArr = C02010zW.A0E(str);
            str10 = TelemetryUtils.ERROR_REASON_GRAPHQL_ERROR;
            str8 = TravelProviderConstants.DEEP_LINK_TARGET_ID_MISSING;
        } else if (travelProviderModule.mContext == null) {
            str9 = null;
            objArr = C02010zW.A0E(str);
            str10 = TelemetryUtils.ERROR_REASON_LAUNCH_FAILED;
            str8 = TravelProviderConstants.CONTEXT_MISSING;
        } else {
            C1Lu c1Lu = (C1Lu) deeplinkTarget;
            String A09 = c1Lu.A09("launch_params_as_json_string");
            Object obj = (DeeplinkTargetQueryResponse.DeeplinkTarget.VrAppsForDeeplinkTarget) c1Lu.A07(DeeplinkTargetQueryResponseImpl.DeeplinkTarget.VrAppsForDeeplinkTarget.class, "vr_apps_for_deeplink_target").stream().filter(new Predicate() { // from class: com.oculus.presence.modules.travelprovider.-$$Lambda$TravelProviderModule$QF7e89vCxqOZ-GYQUiAWyC1BnaA
                @Override // java.util.function.Predicate
                public final boolean test(Object obj2) {
                    return AnonymousClass000.A1X(C1Lu.A03((DeeplinkTargetQueryResponse.DeeplinkTarget.VrAppsForDeeplinkTarget) obj2));
                }
            }).filter(new Predicate() { // from class: com.oculus.presence.modules.travelprovider.-$$Lambda$TravelProviderModule$a_2F91JX23hxSA_D1uLS8312LmI
                @Override // java.util.function.Predicate
                public final boolean test(Object obj2) {
                    return !TextUtils.isEmpty(((C1Lu) ((DeeplinkTargetQueryResponse.DeeplinkTarget.VrAppsForDeeplinkTarget) obj2)).A09("package_name"));
                }
            }).findFirst().orElseGet(new Supplier() { // from class: com.oculus.presence.modules.travelprovider.-$$Lambda$TravelProviderModule$LfEY0O_o5-WV6CyAmsEPfi86Fwc
                @Override // java.util.function.Supplier
                public final Object get() {
                    return null;
                }
            });
            if (obj == null) {
                str4 = null;
                A0E = C02010zW.A0E(str);
                str5 = TelemetryUtils.ERROR_REASON_GRAPHQL_ERROR;
                str6 = TravelProviderConstants.NO_APP;
            } else {
                C1Lu c1Lu2 = (C1Lu) obj;
                String A092 = c1Lu2.A09("package_name");
                if (A092 != null && !A092.isEmpty()) {
                    String A093 = c1Lu2.A09("id");
                    String A094 = c1Lu.A09("launch_params_as_json_string");
                    String A095 = c1Lu2.A09("package_name");
                    if (A093 == null) {
                        A04(iTravelCallback, null, null, null, str2, str3, TravelProviderConstants.CHECK_GATES_AND_LAUNCH_BAD_APP, new Object[0]);
                        return;
                    }
                    if (A094 == null) {
                        str7 = null;
                        objArr = new Object[]{A093};
                        str10 = TelemetryUtils.ERROR_REASON_GRAPHQL_ERROR;
                        str8 = TravelProviderConstants.DEEPLINK_NO_PARSE_PARAMS;
                        iTravelCallback2 = iTravelCallback;
                        str9 = A093;
                    } else if (A095 == null) {
                        objArr = new Object[]{A093};
                        str10 = TelemetryUtils.ERROR_REASON_GRAPHQL_ERROR;
                        str8 = "The deeplink target (%s) does not have a valid package name";
                        iTravelCallback2 = iTravelCallback;
                        str9 = A093;
                        str7 = A094;
                    } else if (travelProviderModule.mTravelGatingManager == null) {
                        str7 = null;
                        objArr = new Object[]{A093};
                        str8 = TravelProviderConstants.GATING_MANGAGER_NOT_READY;
                        iTravelCallback2 = iTravelCallback;
                        str9 = A093;
                        str10 = null;
                    } else if (!travelProviderModule.mIsDestinationGatingEnabled.booleanValue()) {
                        TelemetryUtils.qplPointTravel("presence_travel_destination_gating_gk_disabled");
                        A03(travelProviderModule, iTravelCallback, str, A093, A094, A095, str2, str3, z);
                        return;
                    } else {
                        TelemetryUtils.qplPointTravel("presence_travel_destination_gating_gk_enabled");
                        TravelGatingManager.A00(new ImmutableList.Builder(), new AnonymousClass4(deeplinkTarget, travelProviderModule, iTravelCallback, str, A093, A094, A095, str2, str3, z), travelProviderModule.mTravelGatingManager, A093, A095, A094, str2, str3, 0);
                        return;
                    }
                    A04(iTravelCallback2, str9, str7, str10, str2, str3, str8, objArr);
                }
                str4 = null;
                A0E = C02010zW.A0E(str);
                str5 = TelemetryUtils.ERROR_REASON_GRAPHQL_ERROR;
                str6 = "The deeplink target (%s) does not have a valid package name";
            }
            A04(iTravelCallback, str4, A09, str5, str2, str3, str6, A0E);
            return;
        }
        iTravelCallback2 = iTravelCallback;
        str7 = str9;
        A04(iTravelCallback2, str9, str7, str10, str2, str3, str8, objArr);
    }

    /* JADX WARN: Removed duplicated region for block: B:6:0x005f A[Catch: JSONException -> 0x0113, TryCatch #1 {JSONException -> 0x0113, blocks: (B:42:0x0015, B:44:0x001b, B:4:0x0057, B:6:0x005f, B:8:0x0067, B:10:0x007b, B:11:0x0089, B:37:0x0081, B:40:0x006e, B:3:0x002f), top: B:41:0x0015, inners: #2 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A03(com.oculus.presence.modules.travelprovider.TravelProviderModule r14, com.oculus.presence.travel.ITravelCallback r15, java.lang.String r16, java.lang.String r17, java.lang.String r18, java.lang.String r19, java.lang.String r20, java.lang.String r21, boolean r22) {
        /*
            Method dump skipped, instructions count: 295
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.presence.modules.travelprovider.TravelProviderModule.A03(com.oculus.presence.modules.travelprovider.TravelProviderModule, com.oculus.presence.travel.ITravelCallback, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, boolean):void");
    }
}
