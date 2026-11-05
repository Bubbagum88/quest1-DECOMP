package com.facebook.graphql.minimal.service;

import android.annotation.SuppressLint;
import com.facebook.datafreshness.DataFreshnessResult;
import com.facebook.graphql.error.interfaces.IGraphQLError;
import com.facebook.graphql.minimal.result.MinimalGraphQLResult;
import com.facebook.graphql.minimal.service.interfaces.ICall;
import com.facebook.graphql.minimal.service.interfaces.ICallback;
import com.facebook.graphql.minimal.service.interfaces.IHttpClient;
import com.facebook.graphql.minimal.service.interfaces.IResponse;
import com.facebook.graphql.query.interfaces.IGraphQLQueryExecutor;
import com.facebook.graphql.query.interfaces.IGraphQLRequest;
import com.facebook.graphql.query.interfaces.IGraphQLResult;
import com.facebook.graphql.query.interfaces.IPersistedQueryProvider;
import com.google.common.collect.ImmutableList;
import com.google.common.collect.ImmutableMap;
import com.google.common.util.concurrent.FutureCallback;
import com.google.common.util.concurrent.MoreExecutors;
import java.io.IOException;
import java.lang.reflect.InvocationTargetException;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.concurrent.Executor;
import javax.annotation.Nullable;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class MinimalGraphQLService implements IGraphQLQueryExecutor {
    public static final String K_CLIENT_DOC_ID = "client_doc_id";
    public static final String K_VARIABLES = "variables";
    protected final IHttpClient mHttpClient;
    protected final IPersistedQueryProvider mPersistedQueryProvider;

    public MinimalGraphQLService(IHttpClient iHttpClient, IPersistedQueryProvider iPersistedQueryProvider) {
        this.mPersistedQueryProvider = iPersistedQueryProvider;
        this.mHttpClient = iHttpClient;
    }

    protected <T> ImmutableMap<String, String> getHttpRequestBodyGraphQLParameters(PersistedIDs persistedIDs, IGraphQLRequest<T> iGraphQLRequest) {
        ImmutableMap.Builder builder = ImmutableMap.builder();
        builder.put(K_CLIENT_DOC_ID, persistedIDs.clientDocId);
        builder.put("variables", new JSONObject((Map) iGraphQLRequest.getQueryParams().getParamsCopy()).toString());
        return builder.build();
    }

    protected <T> ImmutableMap<String, String> getAdditionalRequestHeaders() {
        ImmutableMap.Builder builder = ImmutableMap.builder();
        builder.put("x-graphql-client-library", "minimal");
        return builder.build();
    }

    @SuppressLint({"FutureCallbackAsParameter"})
    public <T> void fetch(IGraphQLRequest<T> iGraphQLRequest, FutureCallback<IGraphQLResult<T>> futureCallback, Executor executor) {
        PersistedIDs persistedIDsFromProvider = PersistedIDs.fromProvider(this.mPersistedQueryProvider, iGraphQLRequest, futureCallback);
        if (persistedIDsFromProvider == null) {
            return;
        }
        this.mHttpClient.newGraphQLCall(getHttpRequestBodyGraphQLParameters(persistedIDsFromProvider, iGraphQLRequest), getAdditionalRequestHeaders()).enqueue(httpCallback(iGraphQLRequest, futureCallback, executor));
    }

    @Override // com.facebook.graphql.query.interfaces.IGraphQLQueryExecutor
    @SuppressLint({"FutureCallbackAsParameter"})
    public <T> void fetch(IGraphQLRequest<T> iGraphQLRequest, FutureCallback<IGraphQLResult<T>> futureCallback) {
        fetch(iGraphQLRequest, futureCallback, MoreExecutors.directExecutor());
    }

    public <T> ICallback httpCallback(final IGraphQLRequest<T> iGraphQLRequest, final FutureCallback<IGraphQLResult<T>> futureCallback, final Executor executor) {
        return new ICallback() { // from class: com.facebook.graphql.minimal.service.MinimalGraphQLService.1
            @Override // com.facebook.graphql.minimal.service.interfaces.ICallback
            public void onResponse(ICall iCall, @Nullable IResponse iResponse) {
                if (iResponse == null) {
                    MinimalGraphQLService.this.executeCallback(futureCallback, executor, null, DataFreshnessResult.NO_DATA, null);
                    return;
                }
                try {
                    MinimalGraphQLService.this.executeCallback(futureCallback, executor, MinimalGraphQLService.parseResponseBody(iResponse.body().string(), iGraphQLRequest, iGraphQLRequest.getIgnoreNonCriticalErrors()), DataFreshnessResult.FROM_SERVER, null);
                } catch (ResponseErrorException | IOException | IllegalAccessException | InstantiationException | NoSuchMethodException | InvocationTargetException | JSONException e) {
                    MinimalGraphQLService.this.executeCallback(futureCallback, executor, null, DataFreshnessResult.NO_DATA, e);
                }
            }

            @Override // com.facebook.graphql.minimal.service.interfaces.ICallback
            public void onFailure(ICall iCall, Exception exc) {
                MinimalGraphQLService.this.executeCallback(futureCallback, executor, null, DataFreshnessResult.NO_DATA, exc);
            }
        };
    }

    /* JADX INFO: Access modifiers changed from: private */
    public <T> void executeCallback(final FutureCallback<IGraphQLResult<T>> futureCallback, Executor executor, @Nullable final T t, final DataFreshnessResult dataFreshnessResult, @Nullable final Throwable th) {
        executor.execute(new Runnable() { // from class: com.facebook.graphql.minimal.service.MinimalGraphQLService.2
            @Override // java.lang.Runnable
            public void run() {
                Throwable th2 = th;
                if (th2 != null) {
                    futureCallback.onFailure(th2);
                } else {
                    futureCallback.onSuccess(new MinimalGraphQLResult(t, dataFreshnessResult));
                }
            }
        });
    }

    private static boolean containsCriticalError(List<IGraphQLError> list) {
        if (list == null) {
            return false;
        }
        Iterator<IGraphQLError> it = list.iterator();
        while (it.hasNext()) {
            if ("CRITICAL".equals(it.next().getSeverity())) {
                return true;
            }
        }
        return false;
    }

    @Nullable
    public static <T> T parseResponseBody(String str, IGraphQLRequest<T> iGraphQLRequest, boolean z) throws JSONException, IllegalAccessException, ResponseErrorException, NoSuchMethodException, InstantiationException, IOException, InvocationTargetException {
        Class<?> treeModelType = iGraphQLRequest.getTreeModelType();
        JSONObject jSONObject = new JSONObject(str);
        JSONObject jSONObjectOptJSONObject = jSONObject.optJSONObject("error");
        if (jSONObjectOptJSONObject != null) {
            throw new ResponseErrorException(iGraphQLRequest.getCallName() + " Response Error: " + jSONObjectOptJSONObject.toString() + " in response: " + jSONObject.toString(), ImmutableList.of(new MinimalGraphQLError(jSONObjectOptJSONObject)), true);
        }
        JSONArray jSONArrayOptJSONArray = jSONObject.optJSONArray("errors");
        if (jSONArrayOptJSONArray != null && jSONArrayOptJSONArray.length() > 0) {
            ArrayList arrayList = new ArrayList();
            for (int i = 0; i < jSONArrayOptJSONArray.length(); i++) {
                arrayList.add(new MinimalGraphQLError(jSONArrayOptJSONArray.getJSONObject(i)));
            }
            boolean zContainsCriticalError = containsCriticalError(arrayList);
            if (!z || zContainsCriticalError) {
                throw new ResponseErrorException(iGraphQLRequest.getCallName() + " Response Errors: " + jSONArrayOptJSONArray.toString(), arrayList, zContainsCriticalError);
            }
        }
        JSONObject jSONObjectOptJSONObject2 = jSONObject.optJSONObject("data");
        if (jSONObjectOptJSONObject2 == null) {
            throw new ResponseErrorException(iGraphQLRequest.getCallName() + " Response Error: missing or invalid 'data' in response: " + jSONObject.toString(), ImmutableList.of(), true);
        }
        return (T) treeModelType.getConstructor(JSONObject.class).newInstance(jSONObjectOptJSONObject2);
    }
}
