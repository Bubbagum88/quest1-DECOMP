package com.oculus.graphql.oculus.okhttp;

import com.facebook.graphql.minimal.service.interfaces.ICall;
import com.facebook.graphql.minimal.service.interfaces.IRequest;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.common.OculusOkHttpNetworker;
import com.oculus.graphql.oculus.interfaces.IOculusGraphQLOculusSchemaNetworker;
import javax.annotation.Nullable;
import okhttp3.OkHttpClient;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class OculusSchemaOkHttpNetworker extends OculusOkHttpNetworker implements IOculusGraphQLOculusSchemaNetworker<IRequest, IRequest.IBuilder, IRequest.IBody.IBuilder, IRequest.IHeaders.IBuilder, ICall> {

    /* renamed from: com.oculus.graphql.oculus.okhttp.OculusSchemaOkHttpNetworker$1, reason: invalid class name */
    public class AnonymousClass1 {
        public final /* synthetic */ String val$appToken;
        public final /* synthetic */ String val$url;
        public final /* synthetic */ String val$userAgent;
        public final /* synthetic */ String val$userToken;

        public AnonymousClass1(String str, String str2, String str3, String str4) {
            this.val$url = str;
            this.val$userToken = str2;
            this.val$appToken = str3;
            this.val$userAgent = str4;
        }
    }

    public OculusSchemaOkHttpNetworker(OkHttpClient okHttpClient, @Nullable String str, @Nullable String str2, @Nullable String str3, @Nullable String str4) {
        super(okHttpClient, new AnonymousClass1(str, str2, str3, str4));
    }
}
