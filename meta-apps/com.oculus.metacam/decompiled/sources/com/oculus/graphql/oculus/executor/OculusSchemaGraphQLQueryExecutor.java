package com.oculus.graphql.oculus.executor;

import android.content.Context;
import com.facebook.debug.log.BLog;
import com.facebook.graphql.query.EmptyPersistedQueryProvider;
import com.facebook.graphql.query.interfaces.IGraphQLQueryExecutor;
import com.facebook.graphql.query.interfaces.IGraphQLRequest;
import com.facebook.graphql.query.interfaces.IGraphQLResult;
import com.facebook.graphql.query.interfaces.IPersistedQueryProvider;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.util.concurrent.FutureCallback;
import com.oculus.graphql.oculus.impl.OculusSchemaGraphQLPersistedQueryIDProvider;
import com.oculus.graphql.oculus.okhttp.OculusSchemaOkHttpNetworker;
import com.oculus.graphql.shared.service.OculusMinimalGraphQLService;
import java.io.IOException;
import javax.annotation.Nullable;
import org.json.JSONException;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class OculusSchemaGraphQLQueryExecutor implements IGraphQLQueryExecutor {
    public static final String TAG = "OculusSchemaGraphQLQueryExecutor";
    public OculusMinimalGraphQLService mMinimalGraphQLService;

    public OculusSchemaGraphQLQueryExecutor(OculusSchemaOkHttpNetworker oculusSchemaOkHttpNetworker, @Nullable IPersistedQueryProvider iPersistedQueryProvider) {
        this.mMinimalGraphQLService = new OculusMinimalGraphQLService(oculusSchemaOkHttpNetworker, iPersistedQueryProvider == null ? new EmptyPersistedQueryProvider() : iPersistedQueryProvider);
    }

    @Override // com.facebook.graphql.query.interfaces.IGraphQLQueryExecutor
    public <T> void fetch(IGraphQLRequest<T> iGraphQLRequest, FutureCallback<IGraphQLResult<T>> futureCallback) {
        this.mMinimalGraphQLService.fetch(iGraphQLRequest, futureCallback);
    }

    public static synchronized OculusSchemaGraphQLQueryExecutor getInstance(OculusSchemaOkHttpNetworker oculusSchemaOkHttpNetworker, Context context) {
        OculusSchemaGraphQLQueryExecutor oculusSchemaGraphQLQueryExecutor;
        synchronized (OculusSchemaGraphQLQueryExecutor.class) {
            OculusSchemaGraphQLPersistedQueryIDProvider oculusSchemaGraphQLPersistedQueryIDProvider = null;
            try {
                oculusSchemaGraphQLPersistedQueryIDProvider = new OculusSchemaGraphQLPersistedQueryIDProvider(context);
            } catch (IOException | JSONException e) {
                BLog.e(TAG, e, "Failed to initialize query ID provider");
            }
            oculusSchemaGraphQLQueryExecutor = new OculusSchemaGraphQLQueryExecutor(oculusSchemaOkHttpNetworker, oculusSchemaGraphQLPersistedQueryIDProvider);
        }
        return oculusSchemaGraphQLQueryExecutor;
    }
}
