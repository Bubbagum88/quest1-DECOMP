package com.oculus.graphql.common;

import X.C0PN;
import X.C0ZP;
import X.C1Me;
import X.C1Mu;
import com.google.common.collect.ImmutableMap;
import com.oculus.graphql.oculus.okhttp.OculusSchemaOkHttpNetworker;

/* loaded from: classes2.dex */
public abstract class OculusOkHttpNetworker implements C0PN {
    public C1Me mOkHttpNetworkTransport;

    @Override // X.InterfaceC03251Mn
    public final C1Mu A3p(ImmutableMap immutableMap, ImmutableMap immutableMap2) {
        return this.mOkHttpNetworkTransport.A3p(immutableMap, immutableMap2);
    }

    public OculusOkHttpNetworker(OculusSchemaOkHttpNetworker.AnonymousClass1 anonymousClass1, C0ZP c0zp) {
        this.mOkHttpNetworkTransport = new C1Me(anonymousClass1, c0zp);
    }
}
