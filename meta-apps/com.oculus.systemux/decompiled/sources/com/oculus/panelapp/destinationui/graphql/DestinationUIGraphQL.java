package com.oculus.panelapp.destinationui.graphql;

import android.content.Context;
import com.facebook.graphql.query.interfaces.IGraphQLRequest;
import com.facebook.graphql.query.interfaces.IGraphQLResult;
import com.google.common.collect.ImmutableList;
import com.google.common.util.concurrent.FutureCallback;
import com.oculus.graphql.executor.GraphQLExecutor;
import com.oculus.graphql.oculus.destinationui.CurrentRosterUsersQuery;
import com.oculus.graphql.oculus.destinationui.CurrentRosterUsersQueryImpl;
import com.oculus.graphql.oculus.destinationui.CurrentRosterUsersQueryResponse;
import com.oculus.graphql.oculus.destinationui.MostRecentPresenceQuery;
import com.oculus.graphql.oculus.destinationui.MostRecentPresenceQueryImpl;
import com.oculus.graphql.oculus.destinationui.MostRecentPresenceQueryResponse;
import com.oculus.graphql.oculus.destinationui.RecentlyMetRosterQuery;
import com.oculus.graphql.oculus.destinationui.RecentlyMetRosterQueryImpl;
import com.oculus.graphql.oculus.destinationui.RecentlyMetRosterQueryResponse;
import com.oculus.graphql.oculus.destinationui.RosterUsersQuery;
import com.oculus.graphql.oculus.destinationui.RosterUsersQueryImpl;
import com.oculus.graphql.oculus.destinationui.RosterUsersQueryResponse;
import com.oculus.graphql.oculus.destinationui.UnentitledAppQuery;
import com.oculus.graphql.oculus.destinationui.UnentitledAppQueryImpl;
import com.oculus.graphql.oculus.destinationui.UnentitledAppQueryResponse;
import com.oculus.horizoncontent.horizon.HorizonContentProviderHelper;
import com.oculus.panelapp.destinationui.graphql.DestinationUIGraphQL;
import com.oculus.panelapp.destinationui.model.CopresentUser;
import com.oculus.panelapp.destinationui.model.UnentitledApp;
import com.oculus.panelapp.destinationui.utils.DestinationUIAsyncQueryManager;
import com.oculus.panelapp.destinationui.utils.DestinationUIQueryExecutor;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Iterator;
import java.util.List;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: DestinationUIGraphQL.kt */
@Metadata
/* loaded from: classes2.dex */
public final class DestinationUIGraphQL {

    @NotNull
    private static final String FRIENDING_REQUEST_SOURCE = "PROFILE";

    @NotNull
    public static final DestinationUIGraphQL INSTANCE = new DestinationUIGraphQL();

    /* compiled from: DestinationUIGraphQL.kt */
    @Metadata
    public interface FetchPresenceLocationCallback {
        void onFailure(@NotNull String str);

        void onSuccess(@Nullable MostRecentPresenceQueryResponse.Viewer.User.MostRecentPresence mostRecentPresence);
    }

    /* compiled from: DestinationUIGraphQL.kt */
    @Metadata
    public interface FetchUnentitledAppCallback {
        void onFailure(@NotNull String str);

        void onSuccess(@NotNull UnentitledApp unentitledApp);
    }

    /* compiled from: DestinationUIGraphQL.kt */
    @Metadata
    public interface FetchUsersCallback {
        void onFailure(@NotNull String str);

        void onSuccess(@NotNull List<CopresentUser> list);
    }

    /* compiled from: DestinationUIGraphQL.kt */
    @Metadata
    public interface MutationCallback {
        void onFailure(@NotNull String str);

        void onSuccess();
    }

    private DestinationUIGraphQL() {
    }

    public final void fetchRosterInfo(@NotNull GraphQLExecutor graphQLExecutor, @NotNull final FetchUsersCallback cb) {
        Intrinsics.checkNotNullParameter(graphQLExecutor, "graphQLExecutor");
        Intrinsics.checkNotNullParameter(cb, "cb");
        graphQLExecutor.fetchOculusResponse(CurrentRosterUsersQueryImpl.QUERY_NAME, CurrentRosterUsersQuery.create().build(), new FutureCallback<IGraphQLResult<CurrentRosterUsersQueryResponse>>() { // from class: com.oculus.panelapp.destinationui.graphql.DestinationUIGraphQL.fetchRosterInfo.1
            @Override // com.google.common.util.concurrent.FutureCallback
            public void onSuccess(@Nullable IGraphQLResult<CurrentRosterUsersQueryResponse> iGraphQLResult) {
                CurrentRosterUsersQueryResponse result;
                CurrentRosterUsersQueryResponse.Viewer viewer;
                CurrentRosterUsersQueryResponse.Viewer.User user;
                CurrentRosterUsersQueryResponse.Viewer.User.LobbyRoster lobbyRoster;
                ImmutableList<? extends CurrentRosterUsersQueryResponse.Viewer.User.LobbyRoster.Edges> edges;
                CurrentRosterUsersQueryResponse.Viewer.User.LobbyRoster.Edges.Node node;
                ArrayList arrayList = new ArrayList();
                if (iGraphQLResult != null && (result = iGraphQLResult.getResult()) != null && (viewer = result.getViewer()) != null && (user = viewer.getUser()) != null && (lobbyRoster = user.getLobbyRoster()) != null && (edges = lobbyRoster.getEdges()) != null) {
                    Iterator<? extends CurrentRosterUsersQueryResponse.Viewer.User.LobbyRoster.Edges> it = edges.iterator();
                    while (it.hasNext()) {
                        CurrentRosterUsersQueryResponse.Viewer.User.LobbyRoster.Edges next = it.next();
                        CopresentUser copresentUserFromGraphQL = CopresentUser.Companion.fromGraphQL((next == null || (node = next.getNode()) == null) ? null : node.asRosterUserFields());
                        if (copresentUserFromGraphQL != null) {
                            arrayList.add(copresentUserFromGraphQL);
                        }
                    }
                }
                cb.onSuccess(arrayList);
            }

            @Override // com.google.common.util.concurrent.FutureCallback
            public void onFailure(@NotNull Throwable t) {
                Intrinsics.checkNotNullParameter(t, "t");
                cb.onFailure(t.toString());
            }
        });
    }

    public final void sendFriendRequest(@NotNull Context context, @NotNull String userId, @NotNull final MutationCallback cb) {
        Intrinsics.checkNotNullParameter(context, "context");
        Intrinsics.checkNotNullParameter(userId, "userId");
        Intrinsics.checkNotNullParameter(cb, "cb");
        HorizonContentProviderHelper.sendFriendRequest(context, userId, "PROFILE", new HorizonContentProviderHelper.SendFriendRequestCallback() { // from class: com.oculus.panelapp.destinationui.graphql.DestinationUIGraphQL.sendFriendRequest.1
            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.SendFriendRequestCallback
            public void onSuccess(@NotNull String userId2) {
                Intrinsics.checkNotNullParameter(userId2, "userId");
                cb.onSuccess();
            }

            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.BaseCallback
            public void onError() {
                cb.onFailure("Error sending friend request");
            }
        });
    }

    public final void cancelFriendRequest(@NotNull Context context, @NotNull String userId, @NotNull final MutationCallback cb) {
        Intrinsics.checkNotNullParameter(context, "context");
        Intrinsics.checkNotNullParameter(userId, "userId");
        Intrinsics.checkNotNullParameter(cb, "cb");
        HorizonContentProviderHelper.cancelFriendRequest(context, userId, "PROFILE", new HorizonContentProviderHelper.CancelFriendRequestCallback() { // from class: com.oculus.panelapp.destinationui.graphql.DestinationUIGraphQL.cancelFriendRequest.1
            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.CancelFriendRequestCallback
            public void onSuccess(@NotNull String userId2) {
                Intrinsics.checkNotNullParameter(userId2, "userId");
                cb.onSuccess();
            }

            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.BaseCallback
            public void onError() {
                cb.onFailure("Error cancelling friend request");
            }
        });
    }

    public final void fetchUsersInfo(@NotNull GraphQLExecutor graphQLExecutor, @NotNull List<String> userIds, @NotNull final FetchUsersCallback cb) {
        Intrinsics.checkNotNullParameter(graphQLExecutor, "graphQLExecutor");
        Intrinsics.checkNotNullParameter(userIds, "userIds");
        Intrinsics.checkNotNullParameter(cb, "cb");
        graphQLExecutor.fetchOculusResponse(RosterUsersQueryImpl.QUERY_NAME, RosterUsersQuery.create().setUserIds(ImmutableList.copyOf((Collection) userIds)).build(), new FutureCallback<IGraphQLResult<RosterUsersQueryResponse>>() { // from class: com.oculus.panelapp.destinationui.graphql.DestinationUIGraphQL.fetchUsersInfo.1
            @Override // com.google.common.util.concurrent.FutureCallback
            public void onSuccess(@Nullable IGraphQLResult<RosterUsersQueryResponse> iGraphQLResult) {
                RosterUsersQueryResponse result;
                ImmutableList<? extends RosterUsersQueryResponse.Nodes> nodes;
                ArrayList arrayList = new ArrayList();
                if (iGraphQLResult != null && (result = iGraphQLResult.getResult()) != null && (nodes = result.getNodes()) != null) {
                    Iterator<? extends RosterUsersQueryResponse.Nodes> it = nodes.iterator();
                    while (it.hasNext()) {
                        CopresentUser copresentUserFromGraphQL = CopresentUser.Companion.fromGraphQL(it.next().asRosterUserFields());
                        if (copresentUserFromGraphQL != null) {
                            arrayList.add(copresentUserFromGraphQL);
                        }
                    }
                }
                cb.onSuccess(arrayList);
            }

            @Override // com.google.common.util.concurrent.FutureCallback
            public void onFailure(@NotNull Throwable t) {
                Intrinsics.checkNotNullParameter(t, "t");
                cb.onFailure(t.toString());
            }
        });
    }

    @NotNull
    public final DestinationUIQueryExecutor getUnentitledAppQueryExecutor(@NotNull final String packageName, final float f, @NotNull final FetchUnentitledAppCallback cb) {
        Intrinsics.checkNotNullParameter(packageName, "packageName");
        Intrinsics.checkNotNullParameter(cb, "cb");
        return new DestinationUIQueryExecutor(DestinationUIAsyncQueryManager.QUERYTYPE.FETCH_UNENTITLED_APP) { // from class: com.oculus.panelapp.destinationui.graphql.DestinationUIGraphQL.getUnentitledAppQueryExecutor.1
            @Override // com.oculus.panelapp.destinationui.utils.DestinationUIQueryExecutor
            public void execute(@NotNull GraphQLExecutor graphQLExecutor) {
                Intrinsics.checkNotNullParameter(graphQLExecutor, "graphQLExecutor");
                IGraphQLRequest<UnentitledAppQueryResponse> iGraphQLRequestBuild = UnentitledAppQuery.create().setPackage(packageName).setScale(Double.valueOf(f)).build();
                final FetchUnentitledAppCallback fetchUnentitledAppCallback = cb;
                graphQLExecutor.fetchOculusResponse(UnentitledAppQueryImpl.QUERY_NAME, iGraphQLRequestBuild, new FutureCallback<IGraphQLResult<UnentitledAppQueryResponse>>() { // from class: com.oculus.panelapp.destinationui.graphql.DestinationUIGraphQL$getUnentitledAppQueryExecutor$1$execute$1
                    @Override // com.google.common.util.concurrent.FutureCallback
                    public void onSuccess(@Nullable IGraphQLResult<UnentitledAppQueryResponse> iGraphQLResult) {
                        UnentitledAppQueryResponse.AppStoreItem.CoverLandscapeImage coverLandscapeImage;
                        UnentitledAppQueryResponse result;
                        String uri = null;
                        UnentitledAppQueryResponse.AppStoreItem appStoreItem = (iGraphQLResult == null || (result = iGraphQLResult.getResult()) == null) ? null : result.getAppStoreItem();
                        DestinationUIGraphQL.FetchUnentitledAppCallback fetchUnentitledAppCallback2 = fetchUnentitledAppCallback;
                        String id = appStoreItem != null ? appStoreItem.getId() : null;
                        String displayName = appStoreItem != null ? appStoreItem.getDisplayName() : null;
                        if (appStoreItem != null && (coverLandscapeImage = appStoreItem.getCoverLandscapeImage()) != null) {
                            uri = coverLandscapeImage.getUri();
                        }
                        fetchUnentitledAppCallback2.onSuccess(new UnentitledApp(id, displayName, uri));
                        setQueryIsComplete();
                    }

                    @Override // com.google.common.util.concurrent.FutureCallback
                    public void onFailure(@NotNull Throwable t) {
                        Intrinsics.checkNotNullParameter(t, "t");
                        fetchUnentitledAppCallback.onFailure(t.toString());
                        setQueryIsComplete();
                    }
                });
            }
        };
    }

    public final void fetchRecentlyPlayedWithUsers(@Nullable String str, @NotNull GraphQLExecutor graphQLExecutor, @NotNull final FetchUsersCallback cb) {
        Intrinsics.checkNotNullParameter(graphQLExecutor, "graphQLExecutor");
        Intrinsics.checkNotNullParameter(cb, "cb");
        if (str == null) {
            cb.onFailure("Recently played AppID null");
        } else {
            graphQLExecutor.fetchOculusResponse(RecentlyMetRosterQueryImpl.QUERY_NAME, RecentlyMetRosterQuery.create().setIds(ImmutableList.of(str)).build(), new FutureCallback<IGraphQLResult<RecentlyMetRosterQueryResponse>>() { // from class: com.oculus.panelapp.destinationui.graphql.DestinationUIGraphQL.fetchRecentlyPlayedWithUsers.1
                @Override // com.google.common.util.concurrent.FutureCallback
                public void onSuccess(@Nullable IGraphQLResult<RecentlyMetRosterQueryResponse> iGraphQLResult) {
                    RecentlyMetRosterQueryResponse result;
                    RecentlyMetRosterQueryResponse.Viewer viewer;
                    RecentlyMetRosterQueryResponse.Viewer.RecentlyMet recentlyMet;
                    ImmutableList<? extends RecentlyMetRosterQueryResponse.Viewer.RecentlyMet.Edges> edges;
                    RecentlyMetRosterQueryResponse.Viewer.RecentlyMet.Edges.Node node;
                    RecentlyMetRosterQueryResponse.Viewer.RecentlyMet.Edges.Node.Peer peer;
                    ArrayList arrayList = new ArrayList();
                    if (iGraphQLResult != null && (result = iGraphQLResult.getResult()) != null && (viewer = result.getViewer()) != null && (recentlyMet = viewer.getRecentlyMet()) != null && (edges = recentlyMet.getEdges()) != null) {
                        Iterator<? extends RecentlyMetRosterQueryResponse.Viewer.RecentlyMet.Edges> it = edges.iterator();
                        while (it.hasNext()) {
                            RecentlyMetRosterQueryResponse.Viewer.RecentlyMet.Edges next = it.next();
                            CopresentUser copresentUserFromGraphQL = CopresentUser.Companion.fromGraphQL((next == null || (node = next.getNode()) == null || (peer = node.getPeer()) == null) ? null : peer.asRosterUserFields());
                            if (copresentUserFromGraphQL != null) {
                                RecentlyMetRosterQueryResponse.Viewer.RecentlyMet.Edges.Node node2 = next.getNode();
                                copresentUserFromGraphQL.setRecentlyPlayedWithTime(String.valueOf(node2 != null ? Long.valueOf(node2.getLastEncounterTime()) : null));
                                arrayList.add(copresentUserFromGraphQL);
                            }
                        }
                    }
                    cb.onSuccess(arrayList);
                }

                @Override // com.google.common.util.concurrent.FutureCallback
                public void onFailure(@NotNull Throwable t) {
                    Intrinsics.checkNotNullParameter(t, "t");
                    cb.onFailure(t.toString());
                }
            });
        }
    }

    public final void fetchPresenceLocation(@NotNull GraphQLExecutor graphQLExecutor, @NotNull final FetchPresenceLocationCallback cb) {
        Intrinsics.checkNotNullParameter(graphQLExecutor, "graphQLExecutor");
        Intrinsics.checkNotNullParameter(cb, "cb");
        graphQLExecutor.fetchOculusResponse(MostRecentPresenceQueryImpl.QUERY_NAME, MostRecentPresenceQuery.create().build(), new FutureCallback<IGraphQLResult<MostRecentPresenceQueryResponse>>() { // from class: com.oculus.panelapp.destinationui.graphql.DestinationUIGraphQL.fetchPresenceLocation.1
            @Override // com.google.common.util.concurrent.FutureCallback
            public void onSuccess(@Nullable IGraphQLResult<MostRecentPresenceQueryResponse> iGraphQLResult) {
                MostRecentPresenceQueryResponse result;
                MostRecentPresenceQueryResponse.Viewer viewer;
                MostRecentPresenceQueryResponse.Viewer.User user;
                cb.onSuccess((iGraphQLResult == null || (result = iGraphQLResult.getResult()) == null || (viewer = result.getViewer()) == null || (user = viewer.getUser()) == null) ? null : user.getMostRecentPresence());
            }

            @Override // com.google.common.util.concurrent.FutureCallback
            public void onFailure(@NotNull Throwable t) {
                Intrinsics.checkNotNullParameter(t, "t");
                cb.onFailure(t.toString());
            }
        });
    }
}
