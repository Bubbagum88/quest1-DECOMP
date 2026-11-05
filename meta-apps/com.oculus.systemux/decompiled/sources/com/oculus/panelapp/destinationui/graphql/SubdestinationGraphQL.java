package com.oculus.panelapp.destinationui.graphql;

import com.facebook.graphql.query.interfaces.IGraphQLRequest;
import com.facebook.graphql.query.interfaces.IGraphQLResult;
import com.google.common.collect.ImmutableList;
import com.google.common.util.concurrent.FutureCallback;
import com.oculus.graphql.executor.GraphQLExecutor;
import com.oculus.graphql.oculus.destinationui.AppSubdestinationsQuery;
import com.oculus.graphql.oculus.destinationui.AppSubdestinationsQueryImpl;
import com.oculus.graphql.oculus.destinationui.AppSubdestinationsQueryResponse;
import com.oculus.panelapp.destinationui.model.Subdestination;
import com.oculus.panelapp.destinationui.utils.DestinationUIAsyncQueryManager;
import com.oculus.panelapp.destinationui.utils.DestinationUIQueryExecutor;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: SubdestinationGraphQL.kt */
@Metadata
/* loaded from: classes2.dex */
public final class SubdestinationGraphQL {

    @NotNull
    public static final SubdestinationGraphQL INSTANCE = new SubdestinationGraphQL();

    /* compiled from: SubdestinationGraphQL.kt */
    @Metadata
    public interface FetchSubdestinationsCallback {
        void onFailure(@NotNull String str);

        void onSuccess(@NotNull List<Subdestination> list);
    }

    private SubdestinationGraphQL() {
    }

    @NotNull
    public final DestinationUIQueryExecutor getAppSubdestinationQueryExecutor(@NotNull final String appId, final boolean z, @NotNull final FetchSubdestinationsCallback cb) {
        Intrinsics.checkNotNullParameter(appId, "appId");
        Intrinsics.checkNotNullParameter(cb, "cb");
        return new DestinationUIQueryExecutor(DestinationUIAsyncQueryManager.QUERYTYPE.FETCH_SUBDESTINATION) { // from class: com.oculus.panelapp.destinationui.graphql.SubdestinationGraphQL.getAppSubdestinationQueryExecutor.1
            @Override // com.oculus.panelapp.destinationui.utils.DestinationUIQueryExecutor
            public void execute(@NotNull GraphQLExecutor graphQLExecutor) {
                Intrinsics.checkNotNullParameter(graphQLExecutor, "graphQLExecutor");
                IGraphQLRequest<AppSubdestinationsQueryResponse> iGraphQLRequestBuild = AppSubdestinationsQuery.create().setAppId(appId).setFilterByReliability(Boolean.valueOf(z)).build();
                final FetchSubdestinationsCallback fetchSubdestinationsCallback = cb;
                graphQLExecutor.fetchOculusResponse(AppSubdestinationsQueryImpl.QUERY_NAME, iGraphQLRequestBuild, new FutureCallback<IGraphQLResult<AppSubdestinationsQueryResponse>>() { // from class: com.oculus.panelapp.destinationui.graphql.SubdestinationGraphQL$getAppSubdestinationQueryExecutor$1$execute$1
                    @Override // com.google.common.util.concurrent.FutureCallback
                    public void onSuccess(@Nullable IGraphQLResult<AppSubdestinationsQueryResponse> iGraphQLResult) {
                        AppSubdestinationsQueryResponse result;
                        AppSubdestinationsQueryResponse.Node node;
                        AppSubdestinationsQueryResponse.Node.InlineApplication inlineApplicationAsInlineApplication;
                        AppSubdestinationsQueryResponse.Node.InlineApplication.Grouping grouping;
                        AppSubdestinationsQueryResponse.Node.InlineApplication.Grouping.Destinations destinations;
                        ImmutableList<? extends AppSubdestinationsQueryResponse.Node.InlineApplication.Grouping.Destinations.Edges> edges;
                        ArrayList arrayList = new ArrayList();
                        if (iGraphQLResult != null && (result = iGraphQLResult.getResult()) != null && (node = result.getNode()) != null && (inlineApplicationAsInlineApplication = node.asInlineApplication()) != null && (grouping = inlineApplicationAsInlineApplication.getGrouping()) != null && (destinations = grouping.getDestinations()) != null && (edges = destinations.getEdges()) != null) {
                            Iterator<? extends AppSubdestinationsQueryResponse.Node.InlineApplication.Grouping.Destinations.Edges> it = edges.iterator();
                            while (it.hasNext()) {
                                AppSubdestinationsQueryResponse.Node.InlineApplication.Grouping.Destinations.Edges next = it.next();
                                Subdestination subdestinationFromGraphQL = Subdestination.Companion.fromGraphQL(next != null ? next.getNode() : null);
                                if (subdestinationFromGraphQL != null) {
                                    arrayList.add(subdestinationFromGraphQL);
                                }
                            }
                        }
                        fetchSubdestinationsCallback.onSuccess(arrayList);
                        setQueryIsComplete();
                    }

                    @Override // com.google.common.util.concurrent.FutureCallback
                    public void onFailure(@NotNull Throwable t) {
                        Intrinsics.checkNotNullParameter(t, "t");
                        fetchSubdestinationsCallback.onFailure(t.toString());
                        setQueryIsComplete();
                    }
                });
            }
        };
    }
}
