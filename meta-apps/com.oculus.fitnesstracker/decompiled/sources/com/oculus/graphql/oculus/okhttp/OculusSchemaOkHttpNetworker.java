package com.oculus.graphql.oculus.okhttp;

import X.C1LJ;
import com.oculus.graphql.common.OculusOkHttpNetworker;
import com.oculus.graphql.oculus.interfaces.IOculusGraphQLOculusSchemaNetworker;
import okhttp3.OkHttpClient;

/* loaded from: classes2.dex */
public class OculusSchemaOkHttpNetworker extends OculusOkHttpNetworker implements IOculusGraphQLOculusSchemaNetworker {

    /* renamed from: com.oculus.graphql.oculus.okhttp.OculusSchemaOkHttpNetworker$1, reason: invalid class name */
    public class AnonymousClass1 implements C1LJ {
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

        public String getAppToken() {
            return this.val$appToken;
        }

        public String getEndpointUrl() {
            return this.val$url;
        }

        public String getUserAgent() {
            return this.val$userAgent;
        }

        public String getUserToken() {
            return this.val$userToken;
        }
    }

    public OculusSchemaOkHttpNetworker(OkHttpClient okHttpClient, String str, String str2, String str3, String str4) {
        super(okHttpClient, new AnonymousClass1(str, str2, str3, str4));
    }
}
