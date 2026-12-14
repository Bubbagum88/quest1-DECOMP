package com.facebook.graphql.minimal.service;

import android.annotation.SuppressLint;
import com.facebook.datafreshness.DataFreshnessResult;
import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.graphql.minimal.result.MinimalGraphQLResult;
import com.facebook.graphql.minimal.service.interfaces.ICallback;
import com.facebook.graphql.minimal.service.interfaces.IHttpClient;
import com.facebook.graphql.query.GraphQLQueryParamCallInput;
import com.facebook.graphql.query.interfaces.IGraphQLQueryExecutor;
import com.facebook.graphql.query.interfaces.IGraphQLRequest;
import com.facebook.graphql.query.interfaces.IGraphQLResult;
import com.facebook.graphql.query.interfaces.IPersistedQueryProvider;
import com.facebook.graphql.query.interfaces.MissingPersistIDException;
import com.google.common.collect.ImmutableList;
import com.google.common.collect.ImmutableMap;
import com.google.common.collect.RegularImmutableList;
import com.google.common.util.concurrent.FutureCallback;
import com.google.common.util.concurrent.MoreExecutors;
import java.io.IOException;
import java.lang.reflect.InvocationTargetException;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.TreeMap;
import java.util.concurrent.Executor;
import javax.annotation.Nullable;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class MinimalGraphQLService implements IGraphQLQueryExecutor {
    public final IHttpClient mHttpClient;
    public final IPersistedQueryProvider mPersistedQueryProvider;

    /* renamed from: com.facebook.graphql.minimal.service.MinimalGraphQLService$1, reason: invalid class name */
    public class AnonymousClass1 {
        public final /* synthetic */ FutureCallback val$callback;
        public final /* synthetic */ Executor val$executor;
        public final /* synthetic */ IGraphQLRequest val$request;

        public AnonymousClass1(FutureCallback futureCallback, Executor executor, IGraphQLRequest iGraphQLRequest) {
            this.val$callback = futureCallback;
            this.val$executor = executor;
            this.val$request = iGraphQLRequest;
        }
    }

    public MinimalGraphQLService(IHttpClient iHttpClient, IPersistedQueryProvider iPersistedQueryProvider) {
        this.mPersistedQueryProvider = iPersistedQueryProvider;
        this.mHttpClient = iHttpClient;
    }

    public static void executeCallback(MinimalGraphQLService minimalGraphQLService, final FutureCallback futureCallback, @Nullable Executor executor, final Object obj, @Nullable final DataFreshnessResult dataFreshnessResult, final Throwable th) {
        executor.execute(new Runnable() { // from class: com.facebook.graphql.minimal.service.MinimalGraphQLService.2
            @Override // java.lang.Runnable
            public void run() {
                Throwable th2 = th;
                if (th2 != null) {
                    futureCallback.onFailure(th2);
                } else {
                    futureCallback.onSuccess(new MinimalGraphQLResult(obj, dataFreshnessResult));
                }
            }
        });
    }

    @Override // com.facebook.graphql.query.interfaces.IGraphQLQueryExecutor
    @SuppressLint({"FutureCallbackAsParameter"})
    public <T> void fetch(IGraphQLRequest<T> iGraphQLRequest, FutureCallback<IGraphQLResult<T>> futureCallback) {
        PersistedIDs persistedIDs;
        MoreExecutors.DirectExecutor directExecutor = MoreExecutors.DirectExecutor.INSTANCE;
        IPersistedQueryProvider iPersistedQueryProvider = this.mPersistedQueryProvider;
        String callName = iGraphQLRequest.getCallName();
        String clientDocIdForQuery = iPersistedQueryProvider.clientDocIdForQuery(callName);
        if (clientDocIdForQuery == null) {
            futureCallback.onFailure(new MissingPersistIDException("No Persist ID found for operation " + callName));
            persistedIDs = null;
        } else {
            persistedIDs = new PersistedIDs(clientDocIdForQuery);
        }
        if (persistedIDs != null) {
            IHttpClient iHttpClient = this.mHttpClient;
            ImmutableMap.Builder builder = new ImmutableMap.Builder();
            builder.put("client_doc_id", persistedIDs.clientDocId);
            GraphQLQueryParamCallInput graphQLQueryParamCallInput = iGraphQLRequest.getQueryParams().mParams;
            TreeMap treeMap = new TreeMap();
            GraphQlCallInput.copyParamsToMap(graphQLQueryParamCallInput, graphQLQueryParamCallInput.mPoolableParams, treeMap);
            builder.put("variables", new JSONObject(treeMap).toString());
            ImmutableMap<String, String> build = builder.build();
            ImmutableMap.Builder builder2 = new ImmutableMap.Builder();
            builder2.put("x-graphql-client-library", "minimal");
            iHttpClient.newGraphQLCall(build, builder2.build()).enqueue(new AnonymousClass1(futureCallback, directExecutor, iGraphQLRequest));
        }
    }

    public <T> ICallback httpCallback(IGraphQLRequest<T> iGraphQLRequest, FutureCallback<IGraphQLResult<T>> futureCallback, Executor executor) {
        return new AnonymousClass1(futureCallback, executor, iGraphQLRequest);
    }

    @Nullable
    public static <T> T parseResponseBody(String str, IGraphQLRequest<T> iGraphQLRequest, boolean z) throws IOException, JSONException, IllegalAccessException, NoSuchMethodException, InstantiationException, InvocationTargetException, ResponseErrorException {
        String str2;
        Class<?> treeModelType = iGraphQLRequest.getTreeModelType();
        JSONObject jSONObject = new JSONObject(str);
        JSONObject optJSONObject = jSONObject.optJSONObject("error");
        if (optJSONObject == null) {
            JSONArray optJSONArray = jSONObject.optJSONArray("errors");
            if (optJSONArray != null && optJSONArray.length() > 0) {
                ArrayList arrayList = new ArrayList();
                for (int i = 0; i < optJSONArray.length(); i++) {
                    arrayList.add(new MinimalGraphQLError(optJSONArray.getJSONObject(i)));
                }
                boolean z2 = false;
                if (arrayList != null) {
                    Iterator it = arrayList.iterator();
                    while (true) {
                        if (!it.hasNext()) {
                            break;
                        }
                        try {
                            str2 = ((MinimalGraphQLError) it.next()).mError.getString("severity");
                        } catch (JSONException unused) {
                            str2 = null;
                        }
                        if ("CRITICAL".equals(str2)) {
                            z2 = true;
                            break;
                        }
                    }
                }
                if (!z || z2) {
                    throw new ResponseErrorException(iGraphQLRequest.getCallName() + " Response Errors: " + optJSONArray.toString(), arrayList, z2);
                }
            }
            JSONObject optJSONObject2 = jSONObject.optJSONObject("data");
            if (optJSONObject2 != null) {
                return (T) treeModelType.getConstructor(JSONObject.class).newInstance(optJSONObject2);
            }
            throw new ResponseErrorException(iGraphQLRequest.getCallName() + " Response Error: missing or invalid 'data' in response: " + jSONObject.toString(), RegularImmutableList.EMPTY, true);
        }
        throw new ResponseErrorException(iGraphQLRequest.getCallName() + " Response Error: " + optJSONObject.toString() + " in response: " + jSONObject.toString(), ImmutableList.of(new MinimalGraphQLError(optJSONObject)), true);
    }
}
