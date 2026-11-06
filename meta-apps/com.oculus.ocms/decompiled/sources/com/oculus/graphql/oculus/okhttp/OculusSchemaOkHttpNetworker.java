package com.oculus.graphql.oculus.okhttp;

import com.facebook.graphql.minimal.service.interfaces.IRequest;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.common.OculusOkHttpNetworker;
import com.oculus.graphql.oculus.interfaces.IOculusGraphQLOculusSchemaNetworker;
import javax.annotation.Nullable;
import kotlin.C1Em;
import kotlin.C1FB;
import kotlin.C1fh;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class OculusSchemaOkHttpNetworker extends OculusOkHttpNetworker implements IOculusGraphQLOculusSchemaNetworker<IRequest, IRequest.IBuilder, IRequest.IBody.IBuilder, IRequest.IHeaders.IBuilder, C1Em> {
    public OculusSchemaOkHttpNetworker(C1fh c1fh, @Nullable final String str) {
        super(new C1FB() { // from class: com.oculus.graphql.oculus.okhttp.OculusSchemaOkHttpNetworker.1
            public final /* synthetic */ String val$userToken = null;
            public final /* synthetic */ String val$appToken = null;
            public final /* synthetic */ String val$userAgent = null;

            @Override // kotlin.C1FB
            public final String A2c() {
                return this.val$appToken;
            }

            @Override // kotlin.C1FB
            public final String A2q() {
                return str;
            }

            @Override // kotlin.C1FB
            public final String A3d() {
                return this.val$userToken;
            }

            @Override // kotlin.C1FB
            public final String getUserAgent() {
                return this.val$userAgent;
            }
        }, c1fh);
    }
}
