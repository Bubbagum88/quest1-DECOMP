package com.oculus.graphql.common;

import com.facebook.graphql.minimal.service.interfaces.IRequest;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableMap;
import com.oculus.graphql.oculus.okhttp.OculusSchemaOkHttpNetworker;
import kotlin.C0BX;
import kotlin.C1EK;
import kotlin.C1b4;
import kotlin.InterfaceC02670Rv;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public abstract class OculusOkHttpNetworker implements InterfaceC02670Rv<IRequest, IRequest.IBuilder, IRequest.IBody.IBuilder, IRequest.IHeaders.IBuilder, C1b4> {
    public C1EK mOkHttpNetworkTransport;

    @Override // kotlin.InterfaceC08651Ek
    public final C1b4 A4w(ImmutableMap<String, String> immutableMap, ImmutableMap<String, String> immutableMap2) {
        return this.mOkHttpNetworkTransport.A4w(immutableMap, immutableMap2);
    }

    public OculusOkHttpNetworker(OculusSchemaOkHttpNetworker.AnonymousClass1 anonymousClass1, C0BX c0bx) {
        this.mOkHttpNetworkTransport = new C1EK(anonymousClass1, c0bx);
    }
}
