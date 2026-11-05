package com.oculus.panelapp.library.fetchers;

import android.util.Log;
import androidx.annotation.Nullable;
import com.facebook.graphql.query.interfaces.IGraphQLResult;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.UnmodifiableIterator;
import com.google.common.util.concurrent.FutureCallback;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.graphql.executor.GraphQLExecutor;
import com.oculus.graphql.oculus.parties.PartyApplicationsQuery;
import com.oculus.graphql.oculus.parties.PartyApplicationsQueryImpl;
import com.oculus.graphql.oculus.parties.PartyApplicationsQueryResponse;
import java.util.HashMap;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class LibraryUsersGroupedByAppsFetcher {
    private static final String TAG = LoggingUtil.tag(LibraryUsersGroupedByAppsFetcher.class);
    private final LibraryUsersGroupedByAppsFetcherCallback mCallback;
    private final GraphQLExecutor mGraphQLExecutor;
    private boolean mExecuting = false;
    private boolean mQueued = false;

    public interface LibraryUsersGroupedByAppsFetcherCallback {
        void onSuccess(Map<String, Integer> map);
    }

    public void destroy() {
    }

    public LibraryUsersGroupedByAppsFetcher(GraphQLExecutor graphQLExecutor, LibraryUsersGroupedByAppsFetcherCallback libraryUsersGroupedByAppsFetcherCallback) {
        this.mGraphQLExecutor = graphQLExecutor;
        this.mCallback = libraryUsersGroupedByAppsFetcherCallback;
    }

    public void fetch() {
        if (!this.mExecuting) {
            this.mExecuting = true;
            this.mGraphQLExecutor.fetchOculusResponse(PartyApplicationsQueryImpl.QUERY_NAME, PartyApplicationsQuery.create().build(), new FutureCallback<IGraphQLResult<PartyApplicationsQueryResponse>>() { // from class: com.oculus.panelapp.library.fetchers.LibraryUsersGroupedByAppsFetcher.1
                @Override // com.google.common.util.concurrent.FutureCallback
                public void onSuccess(@Nullable IGraphQLResult<PartyApplicationsQueryResponse> iGraphQLResult) {
                    HashMap map = new HashMap();
                    if (iGraphQLResult != null && iGraphQLResult.getResult() != null && iGraphQLResult.getResult().getViewer() != null && iGraphQLResult.getResult().getViewer().getUser() != null && iGraphQLResult.getResult().getViewer().getUser().getCurrentParty() != null) {
                        UnmodifiableIterator<? extends PartyApplicationsQueryResponse.Viewer.User.CurrentParty.GroupByPartyApps> it = iGraphQLResult.getResult().getViewer().getUser().getCurrentParty().getGroupByPartyApps().iterator();
                        while (it.hasNext()) {
                            PartyApplicationsQueryResponse.Viewer.User.CurrentParty.GroupByPartyApps next = it.next();
                            if (next.getApp() != null) {
                                map.put(next.getApp().getId(), Integer.valueOf(next.getCount()));
                            }
                        }
                    }
                    Log.d(LibraryUsersGroupedByAppsFetcher.TAG, "LibraryUsersGroupedByAppsFetcher done " + map.size());
                    LibraryUsersGroupedByAppsFetcher.this.mCallback.onSuccess(map);
                    LibraryUsersGroupedByAppsFetcher.this.onFinishFetch();
                }

                @Override // com.google.common.util.concurrent.FutureCallback
                public void onFailure(Throwable th) {
                    LibraryUsersGroupedByAppsFetcher.this.onFinishFetch();
                    Log.e(LibraryUsersGroupedByAppsFetcher.TAG, "Error fetching party applications data", th);
                }
            });
            return;
        }
        this.mQueued = true;
    }

    public boolean isExecuting() {
        return this.mExecuting;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void onFinishFetch() {
        boolean z = this.mQueued;
        this.mExecuting = false;
        this.mQueued = false;
        if (z) {
            fetch();
        }
    }
}
