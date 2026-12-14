package com.oculus.graphql.oculus.executor;

import android.content.Context;
import com.facebook.debug.log.BLog;
import com.facebook.graphql.query.EmptyPersistedQueryProvider;
import com.facebook.graphql.query.interfaces.IGraphQLRequest;
import com.facebook.graphql.query.interfaces.IGraphQLResult;
import com.facebook.graphql.query.interfaces.IPersistedQueryProvider;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.util.concurrent.FutureCallback;
import com.oculus.graphql.oculus.impl.OculusSchemaGraphQLPersistedQueryIDProvider;
import com.oculus.graphql.oculus.interfaces.IOculusGraphQLOculusSchemaNetworker;
import com.oculus.graphql.shared.interfaces.Token;
import com.oculus.graphql.shared.service.OculusMinimalGraphQLService;
import java.io.IOException;
import org.json.JSONException;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class OculusSchemaGraphQLQueryExecutor {
    private static final String TAG = "OculusSchemaGraphQLQueryExecutor";
    private OculusMinimalGraphQLService mMinimalGraphQLService;

    public static synchronized OculusSchemaGraphQLQueryExecutor getInstance(IOculusGraphQLOculusSchemaNetworker iOculusGraphQLOculusSchemaNetworker, Context context) {
        OculusSchemaGraphQLQueryExecutor oculusSchemaGraphQLQueryExecutor;
        synchronized (OculusSchemaGraphQLQueryExecutor.class) {
            OculusSchemaGraphQLPersistedQueryIDProvider oculusSchemaGraphQLPersistedQueryIDProvider = null;
            try {
                oculusSchemaGraphQLPersistedQueryIDProvider = new OculusSchemaGraphQLPersistedQueryIDProvider(context);
            } catch (IOException | JSONException e) {
                BLog.e(TAG, e, "Failed to initialize query ID provider");
            }
            oculusSchemaGraphQLQueryExecutor = new OculusSchemaGraphQLQueryExecutor(iOculusGraphQLOculusSchemaNetworker, oculusSchemaGraphQLPersistedQueryIDProvider);
        }
        return oculusSchemaGraphQLQueryExecutor;
    }

    private OculusSchemaGraphQLQueryExecutor(IOculusGraphQLOculusSchemaNetworker iOculusGraphQLOculusSchemaNetworker, IPersistedQueryProvider iPersistedQueryProvider) {
        this.mMinimalGraphQLService = new OculusMinimalGraphQLService(iOculusGraphQLOculusSchemaNetworker, iPersistedQueryProvider == null ? new EmptyPersistedQueryProvider() : iPersistedQueryProvider);
    }

    public final <T> Token createTokenAndFetch(IGraphQLRequest<T> iGraphQLRequest, FutureCallback<IGraphQLResult<T>> futureCallback) {
        return this.mMinimalGraphQLService.createTokenAndFetch(iGraphQLRequest, futureCallback);
    }
}
