package com.oculus.graphql.oculus.okhttp;

import com.facebook.graphql.minimal.service.interfaces.IRequest;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.common.OculusOkHttpNetworker;
import com.oculus.graphql.oculus.interfaces.IOculusGraphQLOculusSchemaNetworker;
import javax.annotation.Nullable;
import kotlin.C0BX;
import kotlin.C1b4;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class OculusSchemaOkHttpNetworker extends OculusOkHttpNetworker implements IOculusGraphQLOculusSchemaNetworker<IRequest, IRequest.IBuilder, IRequest.IBody.IBuilder, IRequest.IHeaders.IBuilder, C1b4> {

    /* renamed from: com.oculus.graphql.oculus.okhttp.OculusSchemaOkHttpNetworker$1, reason: invalid class name */
    public class AnonymousClass1 {
        public final /* synthetic */ String val$appToken;
        public final /* synthetic */ String val$url;
        public final /* synthetic */ String val$userToken = null;
        public final /* synthetic */ String val$userAgent = null;

        public AnonymousClass1(String str, String str2) {
            this.val$url = str;
            this.val$appToken = str2;
        }
    }

    public OculusSchemaOkHttpNetworker(String str, @Nullable String str2, @Nullable C0BX c0bx) {
        super(new AnonymousClass1(str, str2), c0bx);
    }
}
