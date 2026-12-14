package com.oculus.panelapp.oculuscommunicatorcall.data;

import androidx.annotation.Nullable;
import com.google.common.collect.ImmutableList;
import com.oculus.common.socialtablet.fetchers.FriendsFetcher;
import com.oculus.graphql.executor.GraphQLExecutor;
import com.oculus.graphql.oculus.calls.JoinableVideoChatsVisibilityMode;
import com.oculus.graphql.oculus.messengercall.CallParticipantsPresenceQueryResponse;
import com.oculus.graphql.oculus.messengercall.GroupLaunchHandleSoloLaunchMutationResponse;
import com.oculus.graphql.oculus.messengercall.MessengerCallGroupLaunchQueryResponse;
import com.oculus.graphql.oculus.messengercall.OCCFriendQueryImpl;
import com.oculus.graphql.oculus.messengercall.OCCMessengerCallQueryImpl;
import com.oculus.graphql.oculus.messengercall.OCCMessengerCallQueryResponse;
import com.oculus.graphql.oculus.messengercall.OCCParticipantFragment;
import com.oculus.graphql.oculus.messengercall.OCCParticipantQueryImpl;
import com.oculus.graphql.oculus.messengercall.OCCParticipantQueryResponse;
import com.oculus.graphql.oculus.messengercall.OCCPotentiallyBlockedParticipantFragment;
import com.oculus.graphql.oculus.messengercall.OCCSetCallVisibilityMutationImpl;
import com.oculus.graphql.oculus.messengercall.OCCSetCallVisibilityResponse;
import com.oculus.graphql.oculus.messengercall.SetMessengerCallGroupLaunchMutationResponse;
import com.oculus.panelapp.messengercall.data.OculusGraphQlManager;
import com.oculus.panelapp.messengercall.interfaces.IGraphQlProvider;
import com.oculus.panelapp.messengercall.models.BlockedByViewerStatus;
import com.oculus.panelapp.messengercall.models.CallParticipantState;
import com.oculus.panelapp.messengercall.models.Location;
import com.oculus.panelapp.messengercall.models.MessengerCallInfo;
import com.oculus.panelapp.messengercall.models.ThreadCallState;
import java.util.List;
import java.util.Optional;
import java.util.function.Function;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;
import kotlin.C05Q;
import kotlin.C17194Xx;
import kotlin.C28d;
import kotlin.C28t;
import kotlin.C2CT;
import kotlin.C2IN;
import kotlin.InterfaceC02550aw;

/* loaded from: classes3.dex */
public class GraphQLManager implements IGraphQlProvider {
    public final OCFriendsFetcher mFriendFetcher;
    public final GraphQLExecutor mGraphQLExecutor;
    public final OculusGraphQlManager mOculusGraphQlManager;

    @Override // com.oculus.panelapp.messengercall.interfaces.IGraphQlProvider
    public void destroy() {
    }

    public static CallParticipantState oculusUserToCallParticipant(OCCParticipantFragment oCCParticipantFragment) {
        CallParticipantState callParticipantState = new CallParticipantState();
        callParticipantState.setGraphQlUserInfo(oCCParticipantFragment.getAlias(), oCCParticipantFragment.getAlias(), (String) AnonymousClass001.A0R(Optional.ofNullable(oCCParticipantFragment.getProfilePicture()), new Function() { // from class: com.oculus.panelapp.oculuscommunicatorcall.data.GraphQLManager$$ExternalSyntheticLambda0
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OCCParticipantFragment.ProfilePicture) obj).getDownloadableUri();
            }
        }), oCCParticipantFragment.getCanViewerMessage() ? BlockedByViewerStatus.UNBLOCKED : BlockedByViewerStatus.MESSAGE_BLOCKED, oCCParticipantFragment.getPresence(), false, oCCParticipantFragment.getId(), oCCParticipantFragment.getProxyUserId());
        return callParticipantState;
    }

    @Override // com.oculus.panelapp.messengercall.interfaces.IGraphQlProvider
    public void fetchCalleeInfo(List<String> list, final IGraphQlProvider.OnFetchCalleesCallback onFetchCalleesCallback) {
        C2CT<OCCParticipantQueryResponse> build = new OCCParticipantQueryImpl.Builder().setIds(ImmutableList.A0A(list)).build();
        this.mGraphQLExecutor.fetchOculusResponse(((C2IN) build).A02, build, new C05Q<C28d<OCCParticipantQueryResponse>>() { // from class: com.oculus.panelapp.oculuscommunicatorcall.data.GraphQLManager.2
            @Override // kotlin.C05Q
            public void onFailure(Throwable th) {
            }

            @Override // kotlin.C05Q
            public void onSuccess(C28d<OCCParticipantQueryResponse> c28d) {
                onFetchCalleesCallback.onSuccess((List) C17194Xx.A0N(new Function() { // from class: com.oculus.panelapp.oculuscommunicatorcall.data.GraphQLManager$2$$ExternalSyntheticLambda2
                    @Override // java.util.function.Function
                    public final Object apply(Object obj) {
                        return GraphQLManager.potentiallyBlockedToCallParticipant((OCCPotentiallyBlockedParticipantFragment) obj);
                    }
                }, C17194Xx.A0F(Optional.ofNullable(((C28t) c28d).A00), new Function() { // from class: com.oculus.panelapp.oculuscommunicatorcall.data.GraphQLManager$2$$ExternalSyntheticLambda1
                    @Override // java.util.function.Function
                    public final Object apply(Object obj) {
                        return ((OCCParticipantQueryResponse) obj).getUserOrBlockedUsers();
                    }
                }).stream().map(new Function() { // from class: com.oculus.panelapp.oculuscommunicatorcall.data.GraphQLManager$2$$ExternalSyntheticLambda0
                    @Override // java.util.function.Function
                    public final Object apply(Object obj) {
                        return ((OCCParticipantQueryResponse.UserOrBlockedUsers) obj).asOCCPotentiallyBlockedParticipantFragment();
                    }
                })));
            }
        });
    }

    /* JADX WARN: Type inference failed for: r3v0, types: [X.2CT, X.2IN] */
    @Override // com.oculus.panelapp.messengercall.interfaces.IGraphQlProvider
    public void fetchFriendsInfo(IGraphQlProvider.FetchFriendsCallback fetchFriendsCallback) {
        ?? build = new OCCFriendQueryImpl.Builder().build();
        this.mGraphQLExecutor.fetchOculusResponse(build.A02, build, new OCCFriendQueryResponseHandler(fetchFriendsCallback));
    }

    @Override // com.oculus.panelapp.messengercall.interfaces.IGraphQlProvider
    public void fetchGroupLaunch(String str, IGraphQlProvider.OnFetchCompleted<MessengerCallGroupLaunchQueryResponse> onFetchCompleted) {
        this.mOculusGraphQlManager.fetchGroupLaunch(str, onFetchCompleted);
    }

    @Override // com.oculus.panelapp.messengercall.interfaces.IGraphQlProvider
    public void fetchHomeByID(String str, IGraphQlProvider.OnFetchCompleted<Location> onFetchCompleted) {
        this.mOculusGraphQlManager.fetchHomeByID(str, onFetchCompleted);
    }

    @Override // com.oculus.panelapp.messengercall.interfaces.IGraphQlProvider
    public void fetchHomeInfo(IGraphQlProvider.OnFetchHomeInfoCallBack onFetchHomeInfoCallBack) {
        this.mOculusGraphQlManager.fetchHomeInfo(onFetchHomeInfoCallBack);
    }

    @Override // com.oculus.panelapp.messengercall.interfaces.IGraphQlProvider
    public void fetchMessengerCallInfo(String str, ImmutableList<String> immutableList, final IGraphQlProvider.OnFetchCompleted<MessengerCallInfo> onFetchCompleted) {
        C2CT<OCCMessengerCallQueryResponse> build = new OCCMessengerCallQueryImpl.Builder().setParticipantIDs(ImmutableList.A0A(immutableList)).build();
        this.mGraphQLExecutor.fetchOculusResponse(((C2IN) build).A02, build, new C05Q<C28d<OCCMessengerCallQueryResponse>>() { // from class: com.oculus.panelapp.oculuscommunicatorcall.data.GraphQLManager.3
            @Override // kotlin.C05Q
            public void onFailure(Throwable th) {
                onFetchCompleted.onFailure();
            }

            @Override // kotlin.C05Q
            public void onSuccess(C28d<OCCMessengerCallQueryResponse> c28d) {
                onFetchCompleted.onSuccess(new MessengerCallInfo("fakeKey", (List) C17194Xx.A0N(new Function() { // from class: com.oculus.panelapp.oculuscommunicatorcall.data.GraphQLManager$3$$ExternalSyntheticLambda2
                    @Override // java.util.function.Function
                    public final Object apply(Object obj) {
                        return GraphQLManager.potentiallyBlockedToCallParticipant((OCCPotentiallyBlockedParticipantFragment) obj);
                    }
                }, C17194Xx.A0F(Optional.ofNullable(((C28t) c28d).A00), new Function() { // from class: com.oculus.panelapp.oculuscommunicatorcall.data.GraphQLManager$3$$ExternalSyntheticLambda1
                    @Override // java.util.function.Function
                    public final Object apply(Object obj) {
                        return ((OCCMessengerCallQueryResponse) obj).getXocOcOrBlockedFromProxyUser();
                    }
                }).stream().map(new Function() { // from class: com.oculus.panelapp.oculuscommunicatorcall.data.GraphQLManager$3$$ExternalSyntheticLambda0
                    @Override // java.util.function.Function
                    public final Object apply(Object obj) {
                        return ((OCCMessengerCallQueryResponse.XocOcOrBlockedFromProxyUser) obj).asOCCPotentiallyBlockedParticipantFragment();
                    }
                })), false, false));
            }
        });
    }

    @Override // com.oculus.panelapp.messengercall.interfaces.IGraphQlProvider
    public void fetchOculusPresenceInfo(String str, IGraphQlProvider.OnFetchCompleted<CallParticipantsPresenceQueryResponse> onFetchCompleted) {
        this.mOculusGraphQlManager.fetchOculusPresenceInfo(str, onFetchCompleted);
    }

    @Override // com.oculus.panelapp.messengercall.interfaces.IGraphQlProvider
    public void fetchRecentDestinations(IGraphQlProvider.OnFetchRecentDestinationsCallBack onFetchRecentDestinationsCallBack) {
        this.mOculusGraphQlManager.fetchRecentDestinations(onFetchRecentDestinationsCallBack);
    }

    @Override // com.oculus.panelapp.messengercall.interfaces.IGraphQlProvider
    public void initiateGroupLaunch(String str, IGraphQlProvider.OnFetchCompleted<GroupLaunchHandleSoloLaunchMutationResponse> onFetchCompleted) {
        this.mOculusGraphQlManager.initiateGroupLaunch(str, onFetchCompleted);
    }

    @Override // com.oculus.panelapp.messengercall.interfaces.IGraphQlProvider
    public void setCallVisibility(String str, @JoinableVideoChatsVisibilityMode String str2, final IGraphQlProvider.OnFetchCompleted<Void> onFetchCompleted) {
        InterfaceC02550aw<OCCSetCallVisibilityResponse> build = new OCCSetCallVisibilityMutationImpl.Builder().setServerInfoData(str).setVisibilityMode(str2).build();
        this.mGraphQLExecutor.fetchOculusResponse(((C2IN) build).A02, build, new C05Q<C28d<OCCSetCallVisibilityResponse>>() { // from class: com.oculus.panelapp.oculuscommunicatorcall.data.GraphQLManager.4
            @Override // kotlin.C05Q
            public void onFailure(Throwable th) {
                onFetchCompleted.onFailure();
            }

            @Override // kotlin.C05Q
            public void onSuccess(C28d<OCCSetCallVisibilityResponse> c28d) {
                onFetchCompleted.onSuccess(null);
            }
        });
    }

    @Override // com.oculus.panelapp.messengercall.interfaces.IGraphQlProvider
    public void setMessengerCallGroupLaunch(String str, @Nullable String str2, IGraphQlProvider.OnFetchCompleted<SetMessengerCallGroupLaunchMutationResponse> onFetchCompleted) {
        this.mOculusGraphQlManager.setMessengerCallGroupLaunch(str, str2, onFetchCompleted);
    }

    public GraphQLManager(GraphQLExecutor graphQLExecutor) {
        this.mGraphQLExecutor = graphQLExecutor;
        this.mFriendFetcher = new OCFriendsFetcher(graphQLExecutor);
        this.mOculusGraphQlManager = new OculusGraphQlManager(graphQLExecutor);
    }

    public static CallParticipantState potentiallyBlockedToCallParticipant(OCCPotentiallyBlockedParticipantFragment oCCPotentiallyBlockedParticipantFragment) {
        OCCParticipantFragment asOCCParticipantFragment = oCCPotentiallyBlockedParticipantFragment.asOCCParticipantFragment();
        if (asOCCParticipantFragment != null) {
            return oculusUserToCallParticipant(asOCCParticipantFragment);
        }
        CallParticipantState callParticipantState = new CallParticipantState();
        callParticipantState.setGraphQlUserInfo(oCCPotentiallyBlockedParticipantFragment.getAlias(), oCCPotentiallyBlockedParticipantFragment.getAlias(), null, BlockedByViewerStatus.FULLY_BLOCKED, null, false, oCCPotentiallyBlockedParticipantFragment.getPossiblyBlockedRealUserId(), oCCPotentiallyBlockedParticipantFragment.getProxyUserId());
        return callParticipantState;
    }

    @Override // com.oculus.panelapp.messengercall.interfaces.IGraphQlProvider
    public void fetchBlockedUsersFromThread(String str, IGraphQlProvider.OnFetchCompleted<ThreadCallState> onFetchCompleted) {
        onFetchCompleted.onSuccess(new ThreadCallState(null, ImmutableList.of()));
    }

    @Override // com.oculus.panelapp.messengercall.interfaces.IGraphQlProvider
    public void fetchParticipantInfo(String str, final IGraphQlProvider.OnFetchParticipantInfoCallBack onFetchParticipantInfoCallBack) {
        fetchMessengerCallInfo("notNeeded", ImmutableList.A06(str), new IGraphQlProvider.OnFetchCompleted<MessengerCallInfo>() { // from class: com.oculus.panelapp.oculuscommunicatorcall.data.GraphQLManager.1
            @Override // com.oculus.panelapp.messengercall.interfaces.IGraphQlProvider.OnFetchCompleted
            public void onFailure() {
                onFetchParticipantInfoCallBack.onFailure("fetchParticipantInfo: API error");
            }

            @Override // com.oculus.panelapp.messengercall.interfaces.IGraphQlProvider.OnFetchCompleted
            public void onSuccess(MessengerCallInfo messengerCallInfo) {
                CallParticipantState callParticipantState = (CallParticipantState) AnonymousClass002.A04(messengerCallInfo.mCallParticipants);
                if (callParticipantState == null) {
                    onFetchParticipantInfoCallBack.onFailure("fetchParticipantInfo: participant not found");
                } else {
                    onFetchParticipantInfoCallBack.onSuccess(callParticipantState.name, callParticipantState.profileImageUri);
                }
            }
        });
    }

    @Override // com.oculus.panelapp.messengercall.interfaces.IGraphQlProvider
    public FriendsFetcher getFriendsFetcher() {
        return this.mFriendFetcher;
    }
}
