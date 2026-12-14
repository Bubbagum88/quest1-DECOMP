package com.oculus.graphql.common;

import X.C0I9;
import X.C1J0;
import X.C1LJ;
import X.C1LK;
import com.google.common.collect.ImmutableMap;
import okhttp3.OkHttpClient;

/* loaded from: classes2.dex */
public abstract class OculusOkHttpNetworker implements C0I9 {
    public C1J0 mOkHttpNetworkTransport;

    @Override // X.C1LX
    public C1LK newGraphQLCall(ImmutableMap immutableMap, ImmutableMap immutableMap2) {
        return this.mOkHttpNetworkTransport.newGraphQLCall(immutableMap, immutableMap2);
    }

    public OculusOkHttpNetworker(OkHttpClient okHttpClient, C1LJ c1lj) {
        this.mOkHttpNetworkTransport = new C1J0(okHttpClient, c1lj);
    }
}
