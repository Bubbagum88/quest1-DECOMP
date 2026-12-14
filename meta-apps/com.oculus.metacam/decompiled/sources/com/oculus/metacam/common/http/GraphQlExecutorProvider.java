package com.oculus.metacam.common.http;

import android.content.Context;
import com.facebook.graphql.query.interfaces.IGraphQLQueryExecutor;
import com.oculus.graphql.oculus.executor.OculusSchemaGraphQLQueryExecutor;
import com.oculus.graphql.oculus.okhttp.OculusSchemaOkHttpNetworker;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import okhttp3.OkHttpClient;
import org.jetbrains.annotations.NotNull;

@Metadata
/* loaded from: classes.dex */
public final class GraphQlExecutorProvider {

    @NotNull
    public static final GraphQlExecutorProvider INSTANCE = new GraphQlExecutorProvider();

    @NotNull
    public final IGraphQLQueryExecutor createOculusGraphQLQueryExecutor(@NotNull Context context, @NotNull OkHttpClient okHttpClient, @NotNull String str) {
        Intrinsics.$WrCheckParameter_V1_4(okHttpClient, 1);
        OculusSchemaGraphQLQueryExecutor oculusSchemaGraphQLQueryExecutor = OculusSchemaGraphQLQueryExecutor.getInstance(new OculusSchemaOkHttpNetworker(okHttpClient, "https://graph.oculus.com/graphql", null, str, CommonHttpParams.INSTANCE.getUserAgent(context)), context);
        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(oculusSchemaGraphQLQueryExecutor);
        return oculusSchemaGraphQLQueryExecutor;
    }
}
