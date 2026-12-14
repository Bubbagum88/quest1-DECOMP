package com.oculus.graphql.shared.service;

import com.facebook.datafreshness.DataFreshnessResult;
import com.facebook.graphql.minimal.service.MinimalGraphQLService;
import com.facebook.graphql.minimal.service.PersistedIDs;
import com.facebook.graphql.minimal.service.interfaces.ICall;
import com.facebook.graphql.minimal.service.interfaces.ICallback;
import com.facebook.graphql.minimal.service.interfaces.IHttpClient;
import com.facebook.graphql.minimal.service.interfaces.IResponse;
import com.facebook.graphql.query.interfaces.IGraphQLRequest;
import com.facebook.graphql.query.interfaces.IGraphQLResult;
import com.facebook.graphql.query.interfaces.IPersistedQueryProvider;
import com.facebook.graphql.query.interfaces.MissingPersistIDException;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.google.common.util.concurrent.FutureCallback;
import com.google.common.util.concurrent.MoreExecutors;
import com.oculus.graphql.shared.interfaces.Token;
import java.io.IOException;
import java.lang.reflect.InvocationTargetException;
import java.util.ArrayList;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class OculusMinimalGraphQLService extends MinimalGraphQLService {
    public OculusMinimalGraphQLService(IHttpClient<ICall<ICallback>> iHttpClient, IPersistedQueryProvider iPersistedQueryProvider) {
        super(iHttpClient, iPersistedQueryProvider);
    }

    public final <T> Token createTokenAndFetch(final IGraphQLRequest<T> iGraphQLRequest, final FutureCallback<IGraphQLResult<T>> futureCallback) {
        PersistedIDs persistedIDs;
        String clientDocIdForQuery = this.mPersistedQueryProvider.clientDocIdForQuery(iGraphQLRequest.getCallName());
        if (clientDocIdForQuery == null) {
            futureCallback.onFailure(new MissingPersistIDException("No Persist ID found for operation " + iGraphQLRequest.getCallName()));
            persistedIDs = null;
        } else {
            persistedIDs = new PersistedIDs(clientDocIdForQuery);
        }
        if (persistedIDs == null) {
            return null;
        }
        ICall newGraphQLCall = this.mHttpClient.newGraphQLCall(getHttpRequestBodyGraphQLParameters(persistedIDs, iGraphQLRequest), getAdditionalRequestHeaders());
        final MoreExecutors.DirectExecutor directExecutor = MoreExecutors.DirectExecutor.INSTANCE;
        newGraphQLCall.enqueue(new ICallback() { // from class: com.facebook.graphql.minimal.service.MinimalGraphQLService.1
            @Override // com.facebook.graphql.minimal.service.interfaces.ICallback
            public final void onResponse$75ac964e(IResponse iResponse) {
                try {
                    String string = iResponse.body().string();
                    IGraphQLRequest iGraphQLRequest2 = iGraphQLRequest;
                    boolean ignoreNonCriticalErrors = iGraphQLRequest.getIgnoreNonCriticalErrors();
                    Class<?> treeModelType = iGraphQLRequest2.getTreeModelType();
                    JSONObject jSONObject = new JSONObject(string);
                    JSONObject optJSONObject = jSONObject.optJSONObject("error");
                    if (optJSONObject != null) {
                        throw new ResponseErrorException(iGraphQLRequest2.getCallName() + " Response Error: " + optJSONObject.toString() + " in response: " + jSONObject.toString(), ImmutableList.of(new MinimalGraphQLError(optJSONObject)), true);
                    }
                    JSONArray optJSONArray = jSONObject.optJSONArray("errors");
                    if (optJSONArray != null && optJSONArray.length() > 0) {
                        ArrayList arrayList = new ArrayList();
                        for (int i = 0; i < optJSONArray.length(); i++) {
                            arrayList.add(new MinimalGraphQLError(optJSONArray.getJSONObject(i)));
                        }
                        boolean containsCriticalError = MinimalGraphQLService.containsCriticalError(arrayList);
                        if (!ignoreNonCriticalErrors || containsCriticalError) {
                            throw new ResponseErrorException(iGraphQLRequest2.getCallName() + " Response Errors: " + optJSONArray.toString(), arrayList, containsCriticalError);
                        }
                    }
                    JSONObject optJSONObject2 = jSONObject.optJSONObject("data");
                    if (optJSONObject2 != null) {
                        MinimalGraphQLService.access$000$518716e3(MinimalGraphQLService.this, futureCallback, directExecutor, treeModelType.getConstructor(JSONObject.class).newInstance(optJSONObject2), DataFreshnessResult.FROM_SERVER$3d14f09a, null);
                        return;
                    }
                    throw new ResponseErrorException(iGraphQLRequest2.getCallName() + " Response Error: missing or invalid 'data' in response: " + jSONObject.toString(), ImmutableList.of(), true);
                } catch (ResponseErrorException | IOException | IllegalAccessException | InstantiationException | NoSuchMethodException | InvocationTargetException | JSONException e) {
                    MinimalGraphQLService.access$000$518716e3(MinimalGraphQLService.this, futureCallback, directExecutor, null, DataFreshnessResult.NO_DATA$3d14f09a, e);
                }
            }

            @Override // com.facebook.graphql.minimal.service.interfaces.ICallback
            public final void onFailure$38f9924b(Exception exc) {
                MinimalGraphQLService.access$000$518716e3(MinimalGraphQLService.this, futureCallback, directExecutor, null, DataFreshnessResult.NO_DATA$3d14f09a, exc);
            }
        });
        return new Token(newGraphQLCall);
    }
}
