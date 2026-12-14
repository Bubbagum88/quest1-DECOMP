package com.facebook.graphql.minimal.service;

import com.facebook.graphql.error.interfaces.IGraphQLError;
import com.facebook.graphql.minimal.result.MinimalGraphQLResult;
import com.facebook.graphql.minimal.service.interfaces.IHttpClient;
import com.facebook.graphql.query.interfaces.IGraphQLRequest;
import com.facebook.graphql.query.interfaces.IPersistedQueryProvider;
import com.google.common.collect.ImmutableMap;
import com.google.common.util.concurrent.FutureCallback;
import java.util.Iterator;
import java.util.List;
import java.util.concurrent.Executor;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class MinimalGraphQLService {
    protected final IHttpClient mHttpClient;
    protected final IPersistedQueryProvider mPersistedQueryProvider;

    public MinimalGraphQLService(IHttpClient iHttpClient, IPersistedQueryProvider iPersistedQueryProvider) {
        this.mPersistedQueryProvider = iPersistedQueryProvider;
        this.mHttpClient = iHttpClient;
    }

    protected static <T> ImmutableMap<String, String> getHttpRequestBodyGraphQLParameters(PersistedIDs persistedIDs, IGraphQLRequest<T> iGraphQLRequest) {
        ImmutableMap.Builder builder = ImmutableMap.builder();
        builder.put("client_doc_id", persistedIDs.clientDocId);
        builder.put("variables", new JSONObject(iGraphQLRequest.getQueryParams().getParamsCopy()).toString());
        return builder.build();
    }

    protected static <T> ImmutableMap<String, String> getAdditionalRequestHeaders() {
        ImmutableMap.Builder builder = ImmutableMap.builder();
        builder.put("x-graphql-client-library", "minimal");
        return builder.build();
    }

    static boolean containsCriticalError(List<IGraphQLError> list) {
        Iterator<IGraphQLError> it = list.iterator();
        while (it.hasNext()) {
            if ("CRITICAL".equals(it.next().getSeverity())) {
                return true;
            }
        }
        return false;
    }

    static /* synthetic */ void access$000$518716e3(MinimalGraphQLService minimalGraphQLService, final FutureCallback futureCallback, Executor executor, final Object obj, final int i, final Throwable th) {
        executor.execute(new Runnable() { // from class: com.facebook.graphql.minimal.service.MinimalGraphQLService.2
            @Override // java.lang.Runnable
            public final void run() {
                Throwable th2 = th;
                if (th2 != null) {
                    futureCallback.onFailure(th2);
                } else {
                    futureCallback.onSuccess(new MinimalGraphQLResult(obj, i));
                }
            }
        });
    }
}
