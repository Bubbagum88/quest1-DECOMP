package com.oculus.graphql.frl.executor;

import android.content.Context;
import androidx.annotation.Nullable;
import com.facebook.debug.log.BLog;
import com.facebook.graphql.query.EmptyPersistedQueryProvider;
import com.facebook.graphql.query.interfaces.IGraphQLRequest;
import com.facebook.graphql.query.interfaces.IGraphQLResult;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.util.concurrent.FutureCallback;
import com.oculus.graphql.frl.impl.FrlSchemaGraphQLPersistedQueryIDProvider;
import com.oculus.graphql.oculus.interfaces.IOculusGraphQLOculusSchemaNetworker;
import com.oculus.graphql.shared.interfaces.ICancelableGraphQLQueryExecutor;
import com.oculus.graphql.shared.interfaces.Token;
import com.oculus.graphql.shared.service.OculusMinimalGraphQLService;
import java.io.IOException;
import java.util.concurrent.Executor;
import org.json.JSONException;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class FrlSchemaGraphQLQueryExecutor implements ICancelableGraphQLQueryExecutor {
    private static final String TAG = "FrlSchemaGraphQLQueryExecutor";
    private OculusMinimalGraphQLService mMinimalGraphQLService;

    public static synchronized FrlSchemaGraphQLQueryExecutor getInstance(IOculusGraphQLOculusSchemaNetworker iOculusGraphQLOculusSchemaNetworker, Context context) {
        FrlSchemaGraphQLPersistedQueryIDProvider frlSchemaGraphQLPersistedQueryIDProvider;
        frlSchemaGraphQLPersistedQueryIDProvider = null;
        try {
            frlSchemaGraphQLPersistedQueryIDProvider = new FrlSchemaGraphQLPersistedQueryIDProvider(context);
        } catch (IOException | JSONException e) {
            BLog.e(TAG, e, "Failed to initialize query ID provider");
        }
        return new FrlSchemaGraphQLQueryExecutor(iOculusGraphQLOculusSchemaNetworker, frlSchemaGraphQLPersistedQueryIDProvider);
    }

    private FrlSchemaGraphQLQueryExecutor(IOculusGraphQLOculusSchemaNetworker iOculusGraphQLOculusSchemaNetworker, @Nullable FrlSchemaGraphQLPersistedQueryIDProvider frlSchemaGraphQLPersistedQueryIDProvider) {
        this.mMinimalGraphQLService = new OculusMinimalGraphQLService(iOculusGraphQLOculusSchemaNetworker, frlSchemaGraphQLPersistedQueryIDProvider == null ? new EmptyPersistedQueryProvider() : frlSchemaGraphQLPersistedQueryIDProvider);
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
