package com.oculus.graphql.oculus.okhttp;

import com.facebook.graphql.minimal.service.interfaces.ICall;
import com.facebook.graphql.minimal.service.interfaces.IRequest;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.common.OculusOkHttpNetworker;
import com.oculus.graphql.oculus.interfaces.IOculusGraphQLOculusSchemaNetworker;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class OculusSchemaOkHttpNetworker extends OculusOkHttpNetworker implements IOculusGraphQLOculusSchemaNetworker<IRequest, Object, IRequest.IBody.IBuilder, IRequest.IHeaders.IBuilder, ICall> {
    /* JADX WARN: Illegal instructions before constructor call */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public OculusSchemaOkHttpNetworker(okhttp3.OkHttpClient r1, final java.lang.String r2, java.lang.String r3, final java.lang.String r4, java.lang.String r5) {
        /*
            r0 = this;
            com.oculus.graphql.oculus.okhttp.OculusSchemaOkHttpNetworker$1 r3 = new com.oculus.graphql.oculus.okhttp.OculusSchemaOkHttpNetworker$1
            r5 = 0
            r3.<init>()
            r0.<init>(r1, r3)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.graphql.oculus.okhttp.OculusSchemaOkHttpNetworker.<init>(okhttp3.OkHttpClient, java.lang.String, java.lang.String, java.lang.String, java.lang.String):void");
    }
}
