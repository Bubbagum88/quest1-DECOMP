package com.oculus.graphql.facebook.executor;

import android.content.Context;
import com.facebook.debug.log.BLog;
import com.facebook.graphql.query.EmptyPersistedQueryProvider;
import com.facebook.graphql.query.interfaces.IGraphQLRequest;
import com.facebook.graphql.query.interfaces.IGraphQLResult;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.util.concurrent.FutureCallback;
import com.oculus.graphql.facebook.impl.FacebookSchemaGraphQLPersistedQueryIDProvider;
import com.oculus.graphql.facebook.interfaces.IOculusGraphQLFacebookSchemaNetworker;
import com.oculus.graphql.shared.interfaces.ICancelableGraphQLQueryExecutor;
import com.oculus.graphql.shared.interfaces.Token;
import com.oculus.graphql.shared.service.OculusMinimalGraphQLService;
import java.io.IOException;
import java.util.concurrent.Executor;
import javax.annotation.Nullable;
import org.json.JSONException;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class FacebookSchemaGraphQLQueryExecutor implements ICancelableGraphQLQueryExecutor {
    private static final String TAG = "FacebookSchemaGraphQLQueryExecutor";
    private final OculusMinimalGraphQLService mMinimalGraphQLService;

    public static synchronized FacebookSchemaGraphQLQueryExecutor getInstance(IOculusGraphQLFacebookSchemaNetworker iOculusGraphQLFacebookSchemaNetworker, Context context) {
        FacebookSchemaGraphQLPersistedQueryIDProvider facebookSchemaGraphQLPersistedQueryIDProvider;
        facebookSchemaGraphQLPersistedQueryIDProvider = null;
        try {
            facebookSchemaGraphQLPersistedQueryIDProvider = new FacebookSchemaGraphQLPersistedQueryIDProvider(context);
        } catch (IOException | JSONException e) {
            BLog.e(TAG, e, "Failed to initialize query ID provider");
        }
        return new FacebookSchemaGraphQLQueryExecutor(iOculusGraphQLFacebookSchemaNetworker, facebookSchemaGraphQLPersistedQueryIDProvider);
    }

    private FacebookSchemaGraphQLQueryExecutor(IOculusGraphQLFacebookSchemaNetworker iOculusGraphQLFacebookSchemaNetworker, @Nullable FacebookSchemaGraphQLPersistedQueryIDProvider facebookSchemaGraphQLPersistedQueryIDProvider) {
        this.mMinimalGraphQLService = new OculusMinimalGraphQLService(iOculusGraphQLFacebookSchemaNetworker, facebookSchemaGraphQLPersistedQueryIDProvider == null ? new EmptyPersistedQueryProvider() : facebookSchemaGraphQLPersistedQueryIDProvider);
    }

    @Override // com.facebook.graphql.query.interfaces.IGraphQLQueryExecutor
    public <T> void fetch(IGraphQLRequest<T> iGraphQLRequest, FutureCallback<IGraphQLResult<T>> futureCallback) {
        this.mMinimalGraphQLService.fetch(iGraphQLRequest, futureCallback);
    }

    public <T> void fetch(IGraphQLRequest<T> iGraphQLRequest, FutureCallback<IGraphQLResult<T>> futureCallback, Executor executor) {
        this.mMinimalGraphQLService.fetch(iGraphQLRequest, futureCallback, executor);
    }

    @Override // com.oculus.graphql.shared.interfaces.ICancelableGraphQLQueryExecutor
    @Nullable
    public <T> Token createTokenAndFetch(IGraphQLRequest<T> iGraphQLRequest, FutureCallback<IGraphQLResult<T>> futureCallback) {
        return this.mMinimalGraphQLService.createTokenAndFetch(iGraphQLRequest, futureCallback);
    }
}
