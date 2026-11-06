package com.oculus.graphql.common;

import com.facebook.graphql.minimal.service.interfaces.IRequest;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableMap;
import kotlin.C0Lt;
import kotlin.C1Em;
import kotlin.C1Ev;
import kotlin.C1FB;
import kotlin.C1fh;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public abstract class OculusOkHttpNetworker implements C0Lt<IRequest, IRequest.IBuilder, IRequest.IBody.IBuilder, IRequest.IHeaders.IBuilder, C1Em> {
    public C1Ev mOkHttpNetworkTransport;

    @Override // kotlin.C18Y
    public final C1Em A4L(ImmutableMap<String, String> immutableMap, ImmutableMap<String, String> immutableMap2) {
        return this.mOkHttpNetworkTransport.A4L(immutableMap, immutableMap2);
    }

    public OculusOkHttpNetworker(C1FB c1fb, C1fh c1fh) {
        this.mOkHttpNetworkTransport = new C1Ev(c1fb, c1fh);
    }
}
