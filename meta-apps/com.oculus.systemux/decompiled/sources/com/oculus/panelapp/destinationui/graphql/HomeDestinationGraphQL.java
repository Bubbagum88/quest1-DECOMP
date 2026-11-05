package com.oculus.panelapp.destinationui.graphql;

import com.facebook.graphql.query.interfaces.IGraphQLRequest;
import com.facebook.graphql.query.interfaces.IGraphQLResult;
import com.google.common.collect.ImmutableList;
import com.google.common.util.concurrent.FutureCallback;
import com.oculus.graphql.executor.GraphQLExecutor;
import com.oculus.graphql.oculus.destinationui.TravelToHomeQuery;
import com.oculus.graphql.oculus.destinationui.TravelToHomeQueryImpl;
import com.oculus.graphql.oculus.destinationui.TravelToHomeQueryResponse;
import com.oculus.panelapp.destinationui.model.CopresentUser;
import com.oculus.panelapp.destinationui.utils.DestinationUIAsyncQueryManager;
import com.oculus.panelapp.destinationui.utils.DestinationUIQueryExecutor;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: HomeDestinationGraphQL.kt */
@Metadata
/* loaded from: classes2.dex */
public final class HomeDestinationGraphQL {

    @NotNull
    public static final HomeDestinationGraphQL INSTANCE = new HomeDestinationGraphQL();

    /* compiled from: HomeDestinationGraphQL.kt */
    @Metadata
    public interface FetchHomeTravelInfoCallback {
        void onFailure(@NotNull String str);

        void onSuccess(@Nullable String str, @Nullable String str2, @Nullable String str3, @Nullable String str4, @Nullable List<CopresentUser> list);
    }

    private HomeDestinationGraphQL() {
    }

    @NotNull
    public final DestinationUIQueryExecutor getTravelToHomeQueryExecutor(@NotNull final String homeId, @NotNull final FetchHomeTravelInfoCallback cb) {
        Intrinsics.checkNotNullParameter(homeId, "homeId");
        Intrinsics.checkNotNullParameter(cb, "cb");
        return new DestinationUIQueryExecutor(DestinationUIAsyncQueryManager.QUERYTYPE.FETCH_LOADING_HOME) { // from class: com.oculus.panelapp.destinationui.graphql.HomeDestinationGraphQL.getTravelToHomeQueryExecutor.1
            @Override // com.oculus.panelapp.destinationui.utils.DestinationUIQueryExecutor
            public void execute(@NotNull GraphQLExecutor graphQLExecutor) {
                Intrinsics.checkNotNullParameter(graphQLExecutor, "graphQLExecutor");
                IGraphQLRequest<TravelToHomeQueryResponse> iGraphQLRequestBuild = TravelToHomeQuery.create().setHomeId(homeId).build();
                final FetchHomeTravelInfoCallback fetchHomeTravelInfoCallback = cb;
                graphQLExecutor.fetchOculusResponse(TravelToHomeQueryImpl.QUERY_NAME, iGraphQLRequestBuild, new FutureCallback<IGraphQLResult<TravelToHomeQueryResponse>>() { // from class: com.oculus.panelapp.destinationui.graphql.HomeDestinationGraphQL$getTravelToHomeQueryExecutor$1$execute$1
                    @Override // com.google.common.util.concurrent.FutureCallback
                    public void onSuccess(@Nullable IGraphQLResult<TravelToHomeQueryResponse> iGraphQLResult) {
                        TravelToHomeQueryResponse.Viewer.User.ProfilePhoto profilePhoto;
                        TravelToHomeQueryResponse.Viewer.User.AvatarV3 avatarV3;
                        TravelToHomeQueryResponse.Viewer.User.AvatarV3.AvatarProfilePicture avatarProfilePicture;
                        TravelToHomeQueryResponse.Viewer.User.AvatarV3.AvatarProfilePicture.Image image;
                        TravelToHomeQueryResponse.Node.InlineHomeInstance.RosterForDeeplinkTarget rosterForDeeplinkTarget;
                        ImmutableList<? extends TravelToHomeQueryResponse.Node.InlineHomeInstance.RosterForDeeplinkTarget.Edges> edges;
                        TravelToHomeQueryResponse.Node.InlineHomeInstance.RosterForDeeplinkTarget.Edges.EdgesNode node;
                        TravelToHomeQueryResponse result;
                        TravelToHomeQueryResponse.Node node2;
                        TravelToHomeQueryResponse result2;
                        TravelToHomeQueryResponse.Viewer viewer;
                        TravelToHomeQueryResponse.Viewer.User user = (iGraphQLResult == null || (result2 = iGraphQLResult.getResult()) == null || (viewer = result2.getViewer()) == null) ? null : viewer.getUser();
                        TravelToHomeQueryResponse.Node.InlineHomeInstance inlineHomeInstanceAsInlineHomeInstance = (iGraphQLResult == null || (result = iGraphQLResult.getResult()) == null || (node2 = result.getNode()) == null) ? null : node2.asInlineHomeInstance();
                        ArrayList arrayList = new ArrayList();
                        if (inlineHomeInstanceAsInlineHomeInstance != null && (rosterForDeeplinkTarget = inlineHomeInstanceAsInlineHomeInstance.getRosterForDeeplinkTarget()) != null && (edges = rosterForDeeplinkTarget.getEdges()) != null) {
                            Iterator<? extends TravelToHomeQueryResponse.Node.InlineHomeInstance.RosterForDeeplinkTarget.Edges> it = edges.iterator();
                            while (it.hasNext()) {
                                TravelToHomeQueryResponse.Node.InlineHomeInstance.RosterForDeeplinkTarget.Edges next = it.next();
                                CopresentUser copresentUserFromGraphQL = CopresentUser.Companion.fromGraphQL((next == null || (node = next.getNode()) == null) ? null : node.asRosterUserFields());
                                if (copresentUserFromGraphQL != null) {
                                    arrayList.add(copresentUserFromGraphQL);
                                }
                            }
                        }
                        fetchHomeTravelInfoCallback.onSuccess(user != null ? user.getAlias() : null, (user == null || (avatarV3 = user.getAvatarV3()) == null || (avatarProfilePicture = avatarV3.getAvatarProfilePicture()) == null || (image = avatarProfilePicture.getImage()) == null) ? null : image.getUri(), (user == null || (profilePhoto = user.getProfilePhoto()) == null) ? null : profilePhoto.getUri(), inlineHomeInstanceAsInlineHomeInstance != null ? inlineHomeInstanceAsInlineHomeInstance.getNameForDeeplinkTargetWebsite() : null, arrayList);
                        setQueryIsComplete();
                    }

                    @Override // com.google.common.util.concurrent.FutureCallback
                    public void onFailure(@NotNull Throwable t) {
                        Intrinsics.checkNotNullParameter(t, "t");
                        fetchHomeTravelInfoCallback.onFailure(t.toString());
                        setQueryIsComplete();
                    }
                });
            }
        };
    }
}
