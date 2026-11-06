package com.oculus.ocms.net;

import android.annotation.SuppressLint;
import android.content.Context;
import com.facebook.graphql.query.interfaces.IGraphQLResult;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.graphql.oculus.executor.OculusSchemaGraphQLQueryExecutor;
import com.oculus.graphql.oculus.okhttp.OculusSchemaOkHttpNetworker;
import java.util.concurrent.CompletableFuture;
import java.util.concurrent.ExecutionException;
import kotlin.AnonymousClass008;
import kotlin.C04780kz;
import kotlin.C0LP;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.C1Cy;
import kotlin.C1Eo;
import kotlin.C1fh;
import kotlin.InterfaceC02590Uh;
import kotlin.InterfaceC02600Ui;
import kotlin.InterfaceC03910iL;

@Dependencies({})
/* loaded from: classes2.dex */
public class GraphQLMethods {
    public static final String PATH_GRAPHQL = "graphql";
    public static final String TAG = "GraphQLMethods";
    public C0NL _UL_mInjectionContext;
    public final InterfaceC02590Uh<Context> mContext;
    public final InterfaceC02590Uh<String> mOculusApiEndpoint;

    @SuppressLint({"NewApi"})
    public static Object A00(C1Eo c1Eo, GraphQLMethods graphQLMethods) throws ExecutionException, InterruptedException {
        final CompletableFuture completableFuture = new CompletableFuture();
        OculusSchemaGraphQLQueryExecutor.A00(C04780kz.A0B(graphQLMethods.mContext).getApplicationContext(), new OculusSchemaOkHttpNetworker((C1fh) C04780kz.A0m(graphQLMethods._UL_mInjectionContext, C0xV.A2L), AnonymousClass008.A0C(graphQLMethods.mOculusApiEndpoint.get(), "/", "graphql"))).A2K(c1Eo, new InterfaceC03910iL<IGraphQLResult<T>>() { // from class: com.oculus.ocms.net.GraphQLMethods.1
            @Override // kotlin.InterfaceC03910iL
            public final void A4c(Throwable th) {
                completableFuture.completeExceptionally(new ExecutionException("getAssetListAndBinaryId() GraphQL query failed.", th));
                C0LP.A0M(GraphQLMethods.TAG, "getAssetListAndBinaryId() GraphQL query failed.", th);
            }

            @Override // kotlin.InterfaceC03910iL
            public final /* bridge */ /* synthetic */ void A4w(Object obj) {
                completableFuture.complete(((C1Cy) obj).A00);
            }
        });
        return completableFuture.get();
    }

    @Inject
    public GraphQLMethods(InterfaceC02600Ui interfaceC02600Ui) {
        this.mOculusApiEndpoint = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A2X);
        this.mContext = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A0M);
        this._UL_mInjectionContext = C04780kz.A0K(interfaceC02600Ui);
    }
}
