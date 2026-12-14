package com.oculus.panelapp.messengercall.data;

import androidx.annotation.Nullable;
import androidx.annotation.RequiresApi;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.google.common.collect.ImmutableMap;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.messengervrqpl.MessengerVrQplClient;
import com.oculus.common.socialtablet.fetchers.FBFetchFriendsQueryResponseHelper;
import com.oculus.common.socialtablet.fetchers.FBFriendsFetcher;
import com.oculus.common.socialtablet.fetchers.FriendsFetcher;
import com.oculus.graphql.executor.GraphQLExecutor;
import com.oculus.graphql.facebook.calls.FriendsOrdering;
import com.oculus.graphql.facebook.executor.FacebookSchemaGraphQLQueryExecutor;
import com.oculus.graphql.facebook.messengercall.CallParticipantsQueryImpl;
import com.oculus.graphql.facebook.messengercall.CallParticipantsQueryResponse;
import com.oculus.graphql.facebook.messengercall.FBFetchFriendsQueryImpl;
import com.oculus.graphql.facebook.messengercall.FBFetchFriendsQueryResponse;
import com.oculus.graphql.facebook.messengercall.MessengerCallQueryImpl;
import com.oculus.graphql.facebook.messengercall.MessengerCallThreadQueryResponse;
import com.oculus.graphql.facebook.messengercall.ParticipantQueryImpl;
import com.oculus.graphql.facebook.messengercall.ParticipantQueryResponse;
import com.oculus.graphql.oculus.calls.JoinableVideoChatsVisibilityMode;
import com.oculus.graphql.oculus.executor.OculusSchemaGraphQLQueryExecutor;
import com.oculus.graphql.oculus.messengercall.CallParticipantsPresenceQueryResponse;
import com.oculus.graphql.oculus.messengercall.GroupLaunchHandleSoloLaunchMutationResponse;
import com.oculus.graphql.oculus.messengercall.MessengerCallGroupLaunchQueryResponse;
import com.oculus.graphql.oculus.messengercall.SetMessengerCallGroupLaunchMutationResponse;
import com.oculus.panelapp.messengercall.data.ThreadDataQuery;
import com.oculus.panelapp.messengercall.interfaces.IGraphQlProvider;
import com.oculus.panelapp.messengercall.models.CallParticipantResponseHelper;
import com.oculus.panelapp.messengercall.models.CallParticipantState;
import com.oculus.panelapp.messengercall.models.Location;
import com.oculus.panelapp.messengercall.models.MessengerCallInfo;
import com.oculus.panelapp.messengercall.models.ThreadCallState;
import java.util.List;
import java.util.Optional;
import java.util.function.Function;
import kotlin.C05Q;
import kotlin.C0P1;
import kotlin.C1Ge;
import kotlin.C28d;
import kotlin.C28t;
import kotlin.C2CT;

@RequiresApi(api = 24)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public class GraphQlManager implements IGraphQlProvider {
    public static final int BACKGROUND_HEIGHT = 104;
    public static final int BACKGROUND_WIDTH = 134;
    public static final int IMAGE_SIZE = 80;

    @Nullable
    public GraphQLExecutor mExecutor;
    public final FBFriendsFetcher mFriendsFetcher;
    public final OculusGraphQlManager mOculusGraphQlManager;
    public boolean mPassesCallLoggingGK = false;

    @Nullable
    public MessengerVrQplClient mQplClient;
    public static final String TAG = LoggingUtil.tag(GraphQlManager.class);
    public static final String[] ORDER_BY = {FriendsOrdering.OCULUS_PARTY_PRESENCE_STATUS, FriendsOrdering.OCULUS_PRESENCE_STATUS, FriendsOrdering.ACTIVE_ON_MESSENGER_FIRST, FriendsOrdering.OCULUS_RECENT_PRESENCE_STATUS, FriendsOrdering.RECENTLY_ACTIVE_ON_MESSENGER_FIRST, "name"};

    @Nullable
    private synchronized GraphQLExecutor getExecutor() {
        return this.mExecutor;
    }

    @Nullable
    private synchronized MessengerVrQplClient getQplClient() {
        return this.mQplClient;
    }

    @Override // com.oculus.panelapp.messengercall.interfaces.IGraphQlProvider
    public synchronized void destroy() {
        this.mQplClient = null;
        GraphQLExecutor graphQLExecutor = this.mExecutor;
        if (graphQLExecutor != null) {
            graphQLExecutor.destroy();
            this.mExecutor = null;
        }
    }

    @VisibleForTesting
    public synchronized void initializeOcExecutor(OculusSchemaGraphQLQueryExecutor oculusSchemaGraphQLQueryExecutor) {
        GraphQLExecutor executor = getExecutor();
        if (executor != null) {
            executor.initializeOcExecutor(oculusSchemaGraphQLQueryExecutor);
        }
    }

    private void qplMarkerStart(String str) {
        MessengerVrQplClient qplClient;
        if (!this.mPassesCallLoggingGK || (qplClient = getQplClient()) == null) {
            return;
        }
        qplClient.markerStart(911215756);
        qplClient.markerAnnotation(911215756, ImmutableMap.A03("query_name", str));
    }

    @Override // com.oculus.panelapp.messengercall.interfaces.IGraphQlProvider
    public void fetchBlockedUsersFromThread(String str, final IGraphQlProvider.OnFetchCompleted<ThreadCallState> onFetchCompleted) {
        ThreadDataQuery.FetchCallback fetchCallback = new ThreadDataQuery.FetchCallback() { // from class: com.oculus.panelapp.messengercall.data.GraphQlManager.5
            @Override // kotlin.C05Q
            public void onFailure(@Nullable Throwable th) {
                onFetchCompleted.onFailure();
            }

            @Override // kotlin.C05Q
            public void onSuccess(@Nullable MessengerCallThreadQueryResponse messengerCallThreadQueryResponse) {
                if (messengerCallThreadQueryResponse == null) {
                    onFetchCompleted.onFailure();
                } else {
                    onFetchCompleted.onSuccess(new ThreadCallState(ThreadDataQuery.getCallInitiator(messengerCallThreadQueryResponse), ThreadDataQuery.getBlockees(messengerCallThreadQueryResponse)));
                }
            }
        };
        GraphQLExecutor executor = getExecutor();
        if (executor != null) {
            ThreadDataQuery.fetch(str, executor, fetchCallback);
        }
    }

    @Override // com.oculus.panelapp.messengercall.interfaces.IGraphQlProvider
    public void fetchCalleeInfo(List<String> list, final IGraphQlProvider.OnFetchCalleesCallback onFetchCalleesCallback) {
        fetchFacebookResponse("fetchCalleeInfo", new CallParticipantsQueryImpl.Builder().setUserIds(ImmutableList.A0A(list)).setImageWidth(80).setImageHeight(80).setBackgroundWidth(134).setBackgroundHeight(104).build(), new C05Q<C28d<CallParticipantsQueryResponse>>() { // from class: com.oculus.panelapp.messengercall.data.GraphQlManager.4
            @Override // kotlin.C05Q
            public void onFailure(Throwable th) {
                C0P1.A04(GraphQlManager.TAG, "fetchCalleeInfo: onFailure", th);
                onFetchCalleesCallback.onFailure("fetchCalleeInfo onFailure");
            }

            @Override // kotlin.C05Q
            public void onSuccess(@Nullable C28d<CallParticipantsQueryResponse> c28d) {
                T t;
                if (c28d == null || (t = ((C28t) c28d).A00) == 0) {
                    C0P1.A01(GraphQlManager.TAG, "fetchCalleeInfo: received null response");
                    onFetchCalleesCallback.onFailure("fetchCalleeInfo: failed to parse success response");
                } else {
                    List<CallParticipantState> remoteCallParticipants = CallParticipantResponseHelper.getRemoteCallParticipants((CallParticipantsQueryResponse) t);
                    remoteCallParticipants.size();
                    onFetchCalleesCallback.onSuccess(remoteCallParticipants);
                }
            }
        });
    }

    @Override // com.oculus.panelapp.messengercall.interfaces.IGraphQlProvider
    public void fetchGroupLaunch(String str, IGraphQlProvider.OnFetchCompleted<MessengerCallGroupLaunchQueryResponse> onFetchCompleted) {
        qplMarkerStart("fetchGroupLaunch");
        this.mOculusGraphQlManager.fetchGroupLaunch(str, onFetchCompleted);
    }

    @Override // com.oculus.panelapp.messengercall.interfaces.IGraphQlProvider
    public void fetchHomeByID(String str, IGraphQlProvider.OnFetchCompleted<Location> onFetchCompleted) {
        qplMarkerStart("fetchHomeByID");
        this.mOculusGraphQlManager.fetchHomeByID(str, onFetchCompleted);
    }

    @Override // com.oculus.panelapp.messengercall.interfaces.IGraphQlProvider
    public void fetchHomeInfo(IGraphQlProvider.OnFetchHomeInfoCallBack onFetchHomeInfoCallBack) {
        qplMarkerStart("fetchHomeInfo");
        this.mOculusGraphQlManager.fetchHomeInfo(onFetchHomeInfoCallBack);
    }

    @Override // com.oculus.panelapp.messengercall.interfaces.IGraphQlProvider
    public void fetchMessengerCallInfo(String str, ImmutableList<String> immutableList, IGraphQlProvider.OnFetchCompleted<MessengerCallInfo> onFetchCompleted) {
        fetchFacebookResponse("fetchMessengerCallInfo", new MessengerCallQueryImpl.Builder().setCallId(str).setUserIds(immutableList).setImageWidth(80).setImageHeight(80).setBackgroundWidth(134).setBackgroundHeight(104).build(), new MessengerCallInfoResponseHandler(onFetchCompleted));
    }

    @Override // com.oculus.panelapp.messengercall.interfaces.IGraphQlProvider
    public void fetchOculusPresenceInfo(String str, IGraphQlProvider.OnFetchCompleted<CallParticipantsPresenceQueryResponse> onFetchCompleted) {
        qplMarkerStart("fetchOculusPresenceInfo");
        this.mOculusGraphQlManager.fetchOculusPresenceInfo(str, onFetchCompleted);
    }

    @Override // com.oculus.panelapp.messengercall.interfaces.IGraphQlProvider
    public void fetchParticipantInfo(String str, final IGraphQlProvider.OnFetchParticipantInfoCallBack onFetchParticipantInfoCallBack) {
        fetchFacebookResponse("fetchParticipantInfo", new ParticipantQueryImpl.Builder().setUserId(str).setImageWidth(80).setImageHeight(80).build(), new C05Q<C28d<ParticipantQueryResponse>>() { // from class: com.oculus.panelapp.messengercall.data.GraphQlManager.2
            @Override // kotlin.C05Q
            public void onFailure(Throwable th) {
                C0P1.A04(GraphQlManager.TAG, "fetchParticipantInfo: onFailure", th);
                onFetchParticipantInfoCallBack.onFailure("fetchParticipantInfo: onFailure");
            }

            @Override // kotlin.C05Q
            public void onSuccess(@Nullable C28d<ParticipantQueryResponse> c28d) {
                if (c28d == null) {
                    C0P1.A01(GraphQlManager.TAG, "fetchParticipantInfo: received null response");
                    onFetchParticipantInfoCallBack.onFailure("fetchParticipantInfo: failed to parse success response");
                    return;
                }
                ParticipantQueryResponse.FetchUser fetchUser = (ParticipantQueryResponse.FetchUser) Optional.ofNullable(((C28t) c28d).A00).map(new Function() { // from class: com.oculus.panelapp.messengercall.data.GraphQlManager$2$$ExternalSyntheticLambda1
                    @Override // java.util.function.Function
                    public final Object apply(Object obj) {
                        return ((ParticipantQueryResponse) obj).getFetchUser();
                    }
                }).orElse(null);
                if (fetchUser == null) {
                    onFetchParticipantInfoCallBack.onSuccess(null, null);
                } else {
                    onFetchParticipantInfoCallBack.onSuccess(fetchUser.getName(), (String) C1Ge.A0c(null, Optional.ofNullable(fetchUser.getProfilePicture()), new Function() { // from class: com.oculus.panelapp.messengercall.data.GraphQlManager$2$$ExternalSyntheticLambda0
                        @Override // java.util.function.Function
                        public final Object apply(Object obj) {
                            return ((ParticipantQueryResponse.FetchUser.ProfilePicture) obj).getDownloadableUri();
                        }
                    }));
                }
            }
        });
    }

    @Override // com.oculus.panelapp.messengercall.interfaces.IGraphQlProvider
    public void fetchRecentDestinations(IGraphQlProvider.OnFetchRecentDestinationsCallBack onFetchRecentDestinationsCallBack) {
        qplMarkerStart("fetchRecentDestinations");
        this.mOculusGraphQlManager.fetchRecentDestinations(onFetchRecentDestinationsCallBack);
    }

    @Override // com.oculus.panelapp.messengercall.interfaces.IGraphQlProvider
    public void initiateGroupLaunch(String str, IGraphQlProvider.OnFetchCompleted<GroupLaunchHandleSoloLaunchMutationResponse> onFetchCompleted) {
        qplMarkerStart("initiateGroupLaunch");
        this.mOculusGraphQlManager.initiateGroupLaunch(str, onFetchCompleted);
    }

    @Override // com.oculus.panelapp.messengercall.interfaces.IGraphQlProvider
    public void setCallVisibility(String str, @JoinableVideoChatsVisibilityMode String str2, IGraphQlProvider.OnFetchCompleted<Void> onFetchCompleted) {
        throw new UnsupportedOperationException("Call visibility is not supported in messenger calls");
    }

    @Override // com.oculus.panelapp.messengercall.interfaces.IGraphQlProvider
    public void setMessengerCallGroupLaunch(String str, @Nullable String str2, IGraphQlProvider.OnFetchCompleted<SetMessengerCallGroupLaunchMutationResponse> onFetchCompleted) {
        qplMarkerStart("setMessengerCallGroupLaunch");
        this.mOculusGraphQlManager.setMessengerCallGroupLaunch(str, str2, onFetchCompleted);
    }

    public void setPassesCallLoggingGK(boolean z) {
        GraphQLExecutor.ExecutionCallbacks executionCallbacks;
        this.mPassesCallLoggingGK = z;
        GraphQLExecutor executor = getExecutor();
        if (this.mPassesCallLoggingGK) {
            if (executor == null) {
                return;
            } else {
                executionCallbacks = new GraphQLExecutor.ExecutionCallbacks() { // from class: com.oculus.panelapp.messengercall.data.GraphQlManager.1
                    @Override // com.oculus.graphql.executor.GraphQLExecutor.ExecutionCallbacks
                    public void onFailureComplete() {
                        GraphQlManager.this.markerEndFail();
                    }

                    @Override // com.oculus.graphql.executor.GraphQLExecutor.ExecutionCallbacks
                    public void onFailureResultReceived() {
                        GraphQlManager.this.markerPoint("result_received");
                    }

                    @Override // com.oculus.graphql.executor.GraphQLExecutor.ExecutionCallbacks
                    public void onFbExecutorInitialized() {
                        GraphQlManager.this.markerPoint("fb_executor_init_wait_done");
                    }

                    @Override // com.oculus.graphql.executor.GraphQLExecutor.ExecutionCallbacks
                    public void onOcExecutorInitialized() {
                        GraphQlManager.this.markerPoint("oc_executor_init_wait_done");
                    }

                    @Override // com.oculus.graphql.executor.GraphQLExecutor.ExecutionCallbacks
                    public void onSuccessComplete() {
                        GraphQlManager.this.markerEndSuccess();
                    }

                    @Override // com.oculus.graphql.executor.GraphQLExecutor.ExecutionCallbacks
                    public void onSuccessResultReceived() {
                        GraphQlManager.this.markerPoint("result_received");
                    }
                };
            }
        } else if (executor == null) {
            return;
        } else {
            executionCallbacks = null;
        }
        executor.setExecutionCallbacks(executionCallbacks);
    }

    public GraphQlManager(MessengerVrQplClient messengerVrQplClient, GraphQLExecutor graphQLExecutor) {
        this.mQplClient = messengerVrQplClient;
        this.mExecutor = graphQLExecutor;
        this.mFriendsFetcher = new FBFriendsFetcher(graphQLExecutor);
        this.mOculusGraphQlManager = new OculusGraphQlManager(graphQLExecutor);
    }

    private <T> void fetchFacebookResponse(String str, C2CT<T> c2ct, C05Q<C28d<T>> c05q) {
        qplMarkerStart(str);
        GraphQLExecutor executor = getExecutor();
        if (executor != null) {
            executor.fetchFacebookResponse(str, c2ct, c05q);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void markerEndFail() {
        MessengerVrQplClient qplClient = getQplClient();
        if (qplClient != null) {
            qplClient.markerEndFail(911215756);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void markerEndSuccess() {
        MessengerVrQplClient qplClient = getQplClient();
        if (qplClient != null) {
            qplClient.markerEndSuccess(911215756);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void markerPoint(String str) {
        MessengerVrQplClient qplClient = getQplClient();
        if (qplClient != null) {
            qplClient.markerPoint(911215756, str);
        }
    }

    @Override // com.oculus.panelapp.messengercall.interfaces.IGraphQlProvider
    public void fetchFriendsInfo(final IGraphQlProvider.FetchFriendsCallback fetchFriendsCallback) {
        ImmutableList.Builder A02 = ImmutableList.A02();
        A02.A02(ImmutableList.A0C(ORDER_BY));
        fetchFacebookResponse("fetchFriendsInfo", new FBFetchFriendsQueryImpl.Builder().setOrderby(A02.build()).build(), new C05Q<C28d<FBFetchFriendsQueryResponse>>() { // from class: com.oculus.panelapp.messengercall.data.GraphQlManager.3
            @Override // kotlin.C05Q
            public void onFailure(Throwable th) {
                C0P1.A04(GraphQlManager.TAG, "fetchFriendsInfo: onFailure", th);
                fetchFriendsCallback.onFailure("fetchFriendsInfo: onFailure");
            }

            @Override // kotlin.C05Q
            public void onSuccess(@Nullable C28d<FBFetchFriendsQueryResponse> c28d) {
                T t;
                if (c28d != null && (t = ((C28t) c28d).A00) != 0) {
                    fetchFriendsCallback.onSuccess(FBFetchFriendsQueryResponseHelper.getFriends((FBFetchFriendsQueryResponse) t));
                } else {
                    C0P1.A01(GraphQlManager.TAG, "fetchFriendsInfo: received null response");
                    fetchFriendsCallback.onFailure("fetchFriendsInfo: failed to set friend list");
                }
            }
        });
    }

    @Override // com.oculus.panelapp.messengercall.interfaces.IGraphQlProvider
    public FBFriendsFetcher getFriendsFetcher() {
        return this.mFriendsFetcher;
    }

    @VisibleForTesting
    public void initializeFbExecutor(FacebookSchemaGraphQLQueryExecutor facebookSchemaGraphQLQueryExecutor) {
        GraphQLExecutor executor = getExecutor();
        if (executor != null) {
            executor.initializeFbExecutor(facebookSchemaGraphQLQueryExecutor);
        }
    }

    @Override // com.oculus.panelapp.messengercall.interfaces.IGraphQlProvider
    public /* bridge */ /* synthetic */ FriendsFetcher getFriendsFetcher() {
        return this.mFriendsFetcher;
    }
}
