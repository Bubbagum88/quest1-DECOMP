package com.oculus.panelapp.messengercall.data;

import androidx.annotation.Nullable;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.graphql.executor.OCGraphQLExecutor;
import com.oculus.graphql.oculus.copresence.RecentDestinationsQueryImpl;
import com.oculus.graphql.oculus.copresence.RecentDestinationsQueryResponse;
import com.oculus.graphql.oculus.messengercall.CallParticipantsPresenceQueryImpl;
import com.oculus.graphql.oculus.messengercall.CallParticipantsPresenceQueryResponse;
import com.oculus.graphql.oculus.messengercall.GroupLaunchHandleSoloLaunchMutationImpl;
import com.oculus.graphql.oculus.messengercall.GroupLaunchHandleSoloLaunchMutationResponse;
import com.oculus.graphql.oculus.messengercall.HomeInstanceByIdQueryImpl;
import com.oculus.graphql.oculus.messengercall.HomeInstanceByIdQueryResponse;
import com.oculus.graphql.oculus.messengercall.HomeInstanceQueryImpl;
import com.oculus.graphql.oculus.messengercall.HomeInstanceQueryResponse;
import com.oculus.graphql.oculus.messengercall.MessengerCallGroupLaunchQueryImpl;
import com.oculus.graphql.oculus.messengercall.MessengerCallGroupLaunchQueryResponse;
import com.oculus.graphql.oculus.messengercall.SetMessengerCallGroupLaunchMutationImpl;
import com.oculus.graphql.oculus.messengercall.SetMessengerCallGroupLaunchMutationResponse;
import com.oculus.panelapp.messengercall.interfaces.IGraphQlProvider;
import com.oculus.panelapp.messengercall.models.Location;
import com.oculus.panelapp.messengercall.models.LocationResponseHelper;
import java.util.List;
import kotlin.C05Q;
import kotlin.C0P1;
import kotlin.C28d;
import kotlin.C28t;

/* loaded from: classes3.dex */
public class OculusGraphQlManager {
    public static final String TAG = LoggingUtil.tag(OculusGraphQlManager.class);
    public final OCGraphQLExecutor mExecutor;

    public void fetchGroupLaunch(String str, final IGraphQlProvider.OnFetchCompleted<MessengerCallGroupLaunchQueryResponse> onFetchCompleted) {
        this.mExecutor.fetchOculusResponse("fetchGroupLaunch", new MessengerCallGroupLaunchQueryImpl.Builder().setServerInfoData(str).build(), new C05Q<C28d<MessengerCallGroupLaunchQueryResponse>>() { // from class: com.oculus.panelapp.messengercall.data.OculusGraphQlManager.6
            @Override // kotlin.C05Q
            public void onFailure(Throwable th) {
                onFetchCompleted.onFailure();
            }

            @Override // kotlin.C05Q
            public void onSuccess(C28d<MessengerCallGroupLaunchQueryResponse> c28d) {
                onFetchCompleted.onSuccess(((C28t) c28d).A00);
            }
        });
    }

    public void fetchHomeByID(String str, final IGraphQlProvider.OnFetchCompleted<Location> onFetchCompleted) {
        this.mExecutor.fetchOculusResponse("fetchHomeByID", new HomeInstanceByIdQueryImpl.Builder().setHomeId(str).build(), new C05Q<C28d<HomeInstanceByIdQueryResponse>>() { // from class: com.oculus.panelapp.messengercall.data.OculusGraphQlManager.3
            @Override // kotlin.C05Q
            public void onFailure(Throwable th) {
                C0P1.A04(OculusGraphQlManager.TAG, "fetchHomeByID: onFailure", th);
                onFetchCompleted.onFailure();
            }

            @Override // kotlin.C05Q
            public void onSuccess(@Nullable C28d<HomeInstanceByIdQueryResponse> c28d) {
                Location homeInstance;
                if (c28d == null || (homeInstance = LocationResponseHelper.getHomeInstance((HomeInstanceByIdQueryResponse) ((C28t) c28d).A00)) == null) {
                    onFetchCompleted.onFailure();
                } else {
                    onFetchCompleted.onSuccess(homeInstance);
                }
            }
        });
    }

    public void fetchHomeInfo(final IGraphQlProvider.OnFetchHomeInfoCallBack onFetchHomeInfoCallBack) {
        this.mExecutor.fetchOculusResponse("fetchHomeInfo", new HomeInstanceQueryImpl.Builder().build(), new C05Q<C28d<HomeInstanceQueryResponse>>() { // from class: com.oculus.panelapp.messengercall.data.OculusGraphQlManager.2
            @Override // kotlin.C05Q
            public void onFailure(Throwable th) {
                C0P1.A04(OculusGraphQlManager.TAG, "fetchHomeInfo: onFailure", th);
                onFetchHomeInfoCallBack.onFailure("fetchHomeInfo: onFailure");
            }

            @Override // kotlin.C05Q
            public void onSuccess(@Nullable C28d<HomeInstanceQueryResponse> c28d) {
                String str;
                IGraphQlProvider.OnFetchHomeInfoCallBack onFetchHomeInfoCallBack2;
                if (c28d == null) {
                    onFetchHomeInfoCallBack2 = onFetchHomeInfoCallBack;
                    str = "fetchHomeInfo: failed to parse success response";
                } else {
                    Location homeInstance = LocationResponseHelper.getHomeInstance((HomeInstanceQueryResponse) ((C28t) c28d).A00);
                    if (homeInstance != null) {
                        onFetchHomeInfoCallBack.onSuccess(homeInstance);
                        return;
                    } else {
                        str = "fetchHomeInfo: user does not have home created yet";
                        onFetchHomeInfoCallBack2 = onFetchHomeInfoCallBack;
                    }
                }
                onFetchHomeInfoCallBack2.onFailure(str);
            }
        });
    }

    public void fetchOculusPresenceInfo(String str, final IGraphQlProvider.OnFetchCompleted<CallParticipantsPresenceQueryResponse> onFetchCompleted) {
        this.mExecutor.fetchOculusResponse("fetchRecentDestinations", new CallParticipantsPresenceQueryImpl.Builder().setUserId(str).build(), new C05Q<C28d<CallParticipantsPresenceQueryResponse>>() { // from class: com.oculus.panelapp.messengercall.data.OculusGraphQlManager.1
            @Override // kotlin.C05Q
            public void onFailure(Throwable th) {
                onFetchCompleted.onFailure();
            }

            @Override // kotlin.C05Q
            public void onSuccess(@Nullable C28d<CallParticipantsPresenceQueryResponse> c28d) {
                onFetchCompleted.onSuccess(c28d == null ? null : ((C28t) c28d).A00);
            }
        });
    }

    public void fetchRecentDestinations(final IGraphQlProvider.OnFetchRecentDestinationsCallBack onFetchRecentDestinationsCallBack) {
        this.mExecutor.fetchOculusResponse("fetchRecentDestinations", new RecentDestinationsQueryImpl.Builder().build(), new C05Q<C28d<RecentDestinationsQueryResponse>>() { // from class: com.oculus.panelapp.messengercall.data.OculusGraphQlManager.4
            @Override // kotlin.C05Q
            public void onFailure(Throwable th) {
                C0P1.A04(OculusGraphQlManager.TAG, "fetchRecentDestinations: onFailure", th);
                onFetchRecentDestinationsCallBack.onFailure("fetchRecentDestinations: onFailure");
            }

            @Override // kotlin.C05Q
            public void onSuccess(@Nullable C28d<RecentDestinationsQueryResponse> c28d) {
                if (c28d == null) {
                    C0P1.A01(OculusGraphQlManager.TAG, "fetchRecentDestinations: received null response");
                    onFetchRecentDestinationsCallBack.onFailure("fetchRecentDestinations: failed to parse success response");
                } else {
                    List<Location> recentDestinations = LocationResponseHelper.getRecentDestinations((RecentDestinationsQueryResponse) ((C28t) c28d).A00);
                    recentDestinations.size();
                    onFetchRecentDestinationsCallBack.onSuccess(recentDestinations);
                }
            }
        });
    }

    public void initiateGroupLaunch(String str, final IGraphQlProvider.OnFetchCompleted<GroupLaunchHandleSoloLaunchMutationResponse> onFetchCompleted) {
        this.mExecutor.fetchOculusResponse("initiateGroupLaunch", new GroupLaunchHandleSoloLaunchMutationImpl.Builder().setGroupLaunchId(str).build(), new C05Q<C28d<GroupLaunchHandleSoloLaunchMutationResponse>>() { // from class: com.oculus.panelapp.messengercall.data.OculusGraphQlManager.7
            @Override // kotlin.C05Q
            public void onFailure(Throwable th) {
                onFetchCompleted.onFailure();
            }

            @Override // kotlin.C05Q
            public void onSuccess(C28d<GroupLaunchHandleSoloLaunchMutationResponse> c28d) {
                onFetchCompleted.onSuccess(((C28t) c28d).A00);
            }
        });
    }

    public void setMessengerCallGroupLaunch(String str, @Nullable String str2, final IGraphQlProvider.OnFetchCompleted<SetMessengerCallGroupLaunchMutationResponse> onFetchCompleted) {
        this.mExecutor.fetchOculusResponse("setMessengerCallGroupLaunch", new SetMessengerCallGroupLaunchMutationImpl.Builder().setServerInfoData(str).setDeeplinkTargetId(str2).build(), new C05Q<C28d<SetMessengerCallGroupLaunchMutationResponse>>() { // from class: com.oculus.panelapp.messengercall.data.OculusGraphQlManager.5
            @Override // kotlin.C05Q
            public void onFailure(Throwable th) {
                onFetchCompleted.onFailure();
            }

            @Override // kotlin.C05Q
            public void onSuccess(C28d<SetMessengerCallGroupLaunchMutationResponse> c28d) {
                onFetchCompleted.onSuccess(((C28t) c28d).A00);
            }
        });
    }

    public OculusGraphQlManager(OCGraphQLExecutor oCGraphQLExecutor) {
        this.mExecutor = oCGraphQLExecutor;
    }
}
