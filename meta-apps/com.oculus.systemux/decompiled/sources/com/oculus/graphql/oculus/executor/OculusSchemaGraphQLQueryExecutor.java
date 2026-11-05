package com.oculus.graphql.oculus.executor;

import android.content.Context;
import com.facebook.debug.log.BLog;
import com.facebook.graphql.query.EmptyPersistedQueryProvider;
import com.facebook.graphql.query.JSONPersistedQueryProvider;
import com.facebook.graphql.query.interfaces.IGraphQLRequest;
import com.facebook.graphql.query.interfaces.IGraphQLResult;
import com.facebook.graphql.query.interfaces.IPersistedQueryProvider;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.util.concurrent.FutureCallback;
import com.oculus.graphql.oculus.impl.OculusSchemaGraphQLPersistedQueryIDProvider;
import com.oculus.graphql.oculus.interfaces.IOculusGraphQLOculusSchemaNetworker;
import com.oculus.graphql.shared.interfaces.ICancelableGraphQLQueryExecutor;
import com.oculus.graphql.shared.interfaces.Token;
import com.oculus.graphql.shared.service.OculusMinimalGraphQLService;
import java.io.IOException;
import java.util.concurrent.Executor;
import javax.annotation.Nullable;
import org.json.JSONException;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class OculusSchemaGraphQLQueryExecutor implements ICancelableGraphQLQueryExecutor {
    private static final String TAG = "OculusSchemaGraphQLQueryExecutor";
    private OculusMinimalGraphQLService mMinimalGraphQLService;

    public static synchronized OculusSchemaGraphQLQueryExecutor getInstance(IOculusGraphQLOculusSchemaNetworker iOculusGraphQLOculusSchemaNetworker, Context context) {
        OculusSchemaGraphQLPersistedQueryIDProvider oculusSchemaGraphQLPersistedQueryIDProvider;
        oculusSchemaGraphQLPersistedQueryIDProvider = null;
        try {
            oculusSchemaGraphQLPersistedQueryIDProvider = new OculusSchemaGraphQLPersistedQueryIDProvider(context);
        } catch (IOException | JSONException e) {
            BLog.e(TAG, e, "Failed to initialize query ID provider");
        }
        return new OculusSchemaGraphQLQueryExecutor(iOculusGraphQLOculusSchemaNetworker, oculusSchemaGraphQLPersistedQueryIDProvider);
    }

    public static OculusSchemaGraphQLQueryExecutor createInstanceForBuildConfig(IOculusGraphQLOculusSchemaNetworker iOculusGraphQLOculusSchemaNetworker, Context context, String str) {
        try {
            return new OculusSchemaGraphQLQueryExecutor(iOculusGraphQLOculusSchemaNetworker, new JSONPersistedQueryProvider(context, str));
        } catch (IOException | JSONException e) {
            BLog.e(TAG, e, "Failed to initialize query ID provider for buildConfig: %s", str);
            throw new RuntimeException("Failed to initialize query ID provider for buildConfig: " + str, e);
        }
    }

    private OculusSchemaGraphQLQueryExecutor(IOculusGraphQLOculusSchemaNetworker iOculusGraphQLOculusSchemaNetworker, @Nullable IPersistedQueryProvider iPersistedQueryProvider) {
        this.mMinimalGraphQLService = new OculusMinimalGraphQLService(iOculusGraphQLOculusSchemaNetworker, iPersistedQueryProvider == null ? new EmptyPersistedQueryProvider() : iPersistedQueryProvider);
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
