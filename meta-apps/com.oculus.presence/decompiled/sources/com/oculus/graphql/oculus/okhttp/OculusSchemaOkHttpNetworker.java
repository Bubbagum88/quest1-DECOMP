package com.oculus.graphql.oculus.okhttp;

import X.C0ZP;
import com.oculus.graphql.common.OculusOkHttpNetworker;
import com.oculus.graphql.oculus.interfaces.IOculusGraphQLOculusSchemaNetworker;

/* loaded from: classes2.dex */
public class OculusSchemaOkHttpNetworker extends OculusOkHttpNetworker implements IOculusGraphQLOculusSchemaNetworker {

    /* renamed from: com.oculus.graphql.oculus.okhttp.OculusSchemaOkHttpNetworker$1, reason: invalid class name */
    public class AnonymousClass1 {
        public final /* synthetic */ String val$appToken;
        public final /* synthetic */ String val$url = "https://graph.oculus.com/graphql";
        public final /* synthetic */ String val$userToken = null;
        public final /* synthetic */ String val$userAgent = null;

        public AnonymousClass1(String str) {
            this.val$appToken = str;
        }
    }

    public OculusSchemaOkHttpNetworker(String str, C0ZP c0zp) {
        super(new AnonymousClass1(str), c0zp);
    }
}
