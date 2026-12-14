package com.oculus.graphql.common;

import com.facebook.graphql.minimal.service.interfaces.IRequest;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableMap;
import kotlin.C2CE;
import kotlin.C2CN;
import kotlin.C2Ev;
import kotlin.InterfaceC02520an;
import okhttp3.OkHttpClient;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public abstract class OculusOkHttpNetworker implements InterfaceC02520an<IRequest, IRequest.IBuilder, IRequest.IBody.IBuilder, IRequest.IHeaders.IBuilder, C2Ev> {
    public C2CE mOkHttpNetworkTransport;

    @Override // kotlin.C2Cc
    public C2Ev newGraphQLCall(ImmutableMap<String, String> immutableMap, ImmutableMap<String, String> immutableMap2) {
        return this.mOkHttpNetworkTransport.newGraphQLCall(immutableMap, immutableMap2);
    }

    public OculusOkHttpNetworker(OkHttpClient okHttpClient, C2CN c2cn) {
        this.mOkHttpNetworkTransport = new C2CE(okHttpClient, c2cn);
    }
}
