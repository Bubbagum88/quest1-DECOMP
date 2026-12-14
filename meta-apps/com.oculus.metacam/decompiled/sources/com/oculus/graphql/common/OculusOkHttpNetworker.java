package com.oculus.graphql.common;

import com.facebook.graphql.minimal.service.interfaces.ICall;
import com.facebook.graphql.minimal.service.interfaces.IOkHttpClient;
import com.facebook.graphql.minimal.service.interfaces.IRequest;
import com.facebook.graphql.minimal.service.network.OkHttpNetworkTransport;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableMap;
import com.oculus.graphql.oculus.okhttp.OculusSchemaOkHttpNetworker;
import okhttp3.OkHttpClient;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public abstract class OculusOkHttpNetworker implements IOkHttpClient<IRequest, IRequest.IBuilder, IRequest.IBody.IBuilder, IRequest.IHeaders.IBuilder, ICall> {
    public OkHttpNetworkTransport mOkHttpNetworkTransport;

    public OculusOkHttpNetworker(OkHttpClient okHttpClient, OculusSchemaOkHttpNetworker.AnonymousClass1 anonymousClass1) {
        this.mOkHttpNetworkTransport = new OkHttpNetworkTransport(okHttpClient, anonymousClass1);
    }

    @Override // com.facebook.graphql.minimal.service.interfaces.IHttpClient
    public ICall newGraphQLCall(ImmutableMap<String, String> immutableMap, ImmutableMap<String, String> immutableMap2) {
        return this.mOkHttpNetworkTransport.newGraphQLCall(immutableMap, immutableMap2);
    }
}
