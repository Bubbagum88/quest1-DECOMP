package com.oculus.ocms.net;

import android.content.Context;
import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.graphql.query.interfaces.IGraphQLResult;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.graphql.oculus.calls.AppBinaryInfoArgs;
import com.oculus.graphql.oculus.executor.OculusSchemaGraphQLQueryExecutor;
import com.oculus.graphql.oculus.okhttp.OculusSchemaOkHttpNetworker;
import com.oculus.ocms.net.graphql.AssetListAndBinaryIdQueryImpl;
import com.oculus.ocms.net.graphql.AssetListAndBinaryIdQueryResponse;
import java.util.concurrent.CompletableFuture;
import java.util.concurrent.ExecutionException;
import kotlin.AnonymousClass123;
import kotlin.C003303x;
import kotlin.C08520qb;
import kotlin.C0BX;
import kotlin.C0Mi;
import kotlin.C0Qr;
import kotlin.C0Tp;
import kotlin.C0UQ;
import kotlin.C1Qn;
import kotlin.C1U2;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;

@Dependencies({})
/* loaded from: classes2.dex */
public class GraphQLMethods {
    public static final String PATH_GRAPHQL = "graphql";
    public static final String TAG = "GraphQLMethods";
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<Context> mContext;
    public final InterfaceC04230eN<String> mOculusApiEndpoint;

    public final AssetListAndBinaryIdQueryResponse A00(AppBinaryInfoArgs appBinaryInfoArgs) throws ExecutionException, InterruptedException {
        AssetListAndBinaryIdQueryImpl.Builder builder = new AssetListAndBinaryIdQueryImpl.Builder();
        GraphQlCallInput.A00(builder.mParams.A00).A0C(GraphQlCallInput.A00(appBinaryInfoArgs), "params");
        builder.isParamsSet = true;
        C1Qn<AssetListAndBinaryIdQueryResponse> c1QnA1P = builder.A1P();
        final CompletableFuture completableFuture = new CompletableFuture();
        OculusSchemaGraphQLQueryExecutor.A00(C08520qb.A0A(this.mContext).getApplicationContext(), new OculusSchemaOkHttpNetworker(C003303x.A09(this.mOculusApiEndpoint.get(), "/", "graphql"), null, (C0BX) C0UQ.A00(null, this._UL_mInjectionContext, AnonymousClass123.A1g))).A01(c1QnA1P, new C0Mi<IGraphQLResult<T>>() { // from class: com.oculus.ocms.net.GraphQLMethods.1
            @Override // kotlin.C0Mi
            public final void A5R(Throwable th) {
                completableFuture.completeExceptionally(new ExecutionException("getAssetListAndBinaryId() GraphQL query failed.", th));
                C0Qr.A0H(GraphQLMethods.TAG, "getAssetListAndBinaryId() GraphQL query failed.", th);
            }

            @Override // kotlin.C0Mi
            public final /* bridge */ /* synthetic */ void A5w(Object obj) {
                completableFuture.complete(((C1U2) obj).A00);
            }
        });
        return (AssetListAndBinaryIdQueryResponse) completableFuture.get();
    }

    @Inject
    public GraphQLMethods(InterfaceC04240eO interfaceC04240eO) {
        this.mOculusApiEndpoint = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A1k);
        this.mContext = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A3Z);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }
}
