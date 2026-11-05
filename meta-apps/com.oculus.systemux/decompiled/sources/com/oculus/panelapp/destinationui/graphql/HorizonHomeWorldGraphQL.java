package com.oculus.panelapp.destinationui.graphql;

import com.facebook.graphql.query.interfaces.IGraphQLRequest;
import com.facebook.graphql.query.interfaces.IGraphQLResult;
import com.google.common.util.concurrent.FutureCallback;
import com.oculus.graphql.executor.GraphQLExecutor;
import com.oculus.graphql.oculus.destinationui.HorizonHomeWorldQuery;
import com.oculus.graphql.oculus.destinationui.HorizonHomeWorldQueryImpl;
import com.oculus.graphql.oculus.destinationui.HorizonHomeWorldQueryResponse;
import com.oculus.panelapp.destinationui.utils.DestinationUIAsyncQueryManager;
import com.oculus.panelapp.destinationui.utils.DestinationUIQueryExecutor;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: HorizonHomeWorldGraphQL.kt */
@Metadata
/* loaded from: classes2.dex */
public final class HorizonHomeWorldGraphQL {

    @NotNull
    public static final HorizonHomeWorldGraphQL INSTANCE = new HorizonHomeWorldGraphQL();

    /* compiled from: HorizonHomeWorldGraphQL.kt */
    @Metadata
    public interface FetchHorizonHomeWorldCallback {
        void onFailure(@NotNull String str);

        void onSuccess(@Nullable String str, @Nullable String str2, int i);
    }

    private HorizonHomeWorldGraphQL() {
    }

    @NotNull
    public final DestinationUIQueryExecutor getHorizonHomeWorldQueryExecutor(@NotNull final FetchHorizonHomeWorldCallback cb) {
        Intrinsics.checkNotNullParameter(cb, "cb");
        return new DestinationUIQueryExecutor(DestinationUIAsyncQueryManager.QUERYTYPE.FETCH_HORIZON_HOME_WORLD) { // from class: com.oculus.panelapp.destinationui.graphql.HorizonHomeWorldGraphQL.getHorizonHomeWorldQueryExecutor.1
            @Override // com.oculus.panelapp.destinationui.utils.DestinationUIQueryExecutor
            public void execute(@NotNull GraphQLExecutor graphQLExecutor) {
                Intrinsics.checkNotNullParameter(graphQLExecutor, "graphQLExecutor");
                IGraphQLRequest<HorizonHomeWorldQueryResponse> iGraphQLRequestBuild = HorizonHomeWorldQuery.create().build();
                final FetchHorizonHomeWorldCallback fetchHorizonHomeWorldCallback = cb;
                graphQLExecutor.fetchOculusResponse(HorizonHomeWorldQueryImpl.QUERY_NAME, iGraphQLRequestBuild, new FutureCallback<IGraphQLResult<HorizonHomeWorldQueryResponse>>() { // from class: com.oculus.panelapp.destinationui.graphql.HorizonHomeWorldGraphQL$getHorizonHomeWorldQueryExecutor$1$execute$1
                    @Override // com.google.common.util.concurrent.FutureCallback
                    public void onSuccess(@Nullable IGraphQLResult<HorizonHomeWorldQueryResponse> iGraphQLResult) {
                        HorizonHomeWorldQueryResponse.Me.HorizonHomeWorld.VrDestination.InlineApplicationPresenceStatusDefinition.Application application;
                        HorizonHomeWorldQueryResponse.Me.HorizonHomeWorld.VrDestination.InlineApplicationPresenceStatusDefinition.Application.IconImage iconImage;
                        HorizonHomeWorldQueryResponse.Me.HorizonHomeWorld.VrDestination vrDestination;
                        HorizonHomeWorldQueryResponse result;
                        HorizonHomeWorldQueryResponse.Me me;
                        String uri = null;
                        HorizonHomeWorldQueryResponse.Me.HorizonHomeWorld horizonHomeWorld = (iGraphQLResult == null || (result = iGraphQLResult.getResult()) == null || (me = result.getMe()) == null) ? null : me.getHorizonHomeWorld();
                        String primaryScreenshotUri = horizonHomeWorld != null ? horizonHomeWorld.getPrimaryScreenshotUri() : null;
                        HorizonHomeWorldQueryResponse.Me.HorizonHomeWorld.VrDestination.InlineApplicationPresenceStatusDefinition inlineApplicationPresenceStatusDefinitionAsInlineApplicationPresenceStatusDefinition = (horizonHomeWorld == null || (vrDestination = horizonHomeWorld.getVrDestination()) == null) ? null : vrDestination.asInlineApplicationPresenceStatusDefinition();
                        if (inlineApplicationPresenceStatusDefinitionAsInlineApplicationPresenceStatusDefinition != null && (application = inlineApplicationPresenceStatusDefinitionAsInlineApplicationPresenceStatusDefinition.getApplication()) != null && (iconImage = application.getIconImage()) != null) {
                            uri = iconImage.getUri();
                        }
                        fetchHorizonHomeWorldCallback.onSuccess(uri, primaryScreenshotUri, inlineApplicationPresenceStatusDefinitionAsInlineApplicationPresenceStatusDefinition != null ? inlineApplicationPresenceStatusDefinitionAsInlineApplicationPresenceStatusDefinition.getMaxGroupLaunchCapacity() : 0);
                        setQueryIsComplete();
                    }

                    @Override // com.google.common.util.concurrent.FutureCallback
                    public void onFailure(@NotNull Throwable t) {
                        Intrinsics.checkNotNullParameter(t, "t");
                        fetchHorizonHomeWorldCallback.onFailure(t.toString());
                        setQueryIsComplete();
                    }
                });
            }
        };
    }
}
