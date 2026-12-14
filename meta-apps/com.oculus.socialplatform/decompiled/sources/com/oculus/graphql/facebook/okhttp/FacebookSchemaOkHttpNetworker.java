package com.oculus.graphql.facebook.okhttp;

import com.facebook.graphql.minimal.service.interfaces.IRequest;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.common.OculusOkHttpNetworker;
import com.oculus.graphql.facebook.interfaces.IOculusGraphQLFacebookSchemaNetworker;
import javax.annotation.Nullable;
import kotlin.C2CN;
import kotlin.C2Ev;
import okhttp3.OkHttpClient;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class FacebookSchemaOkHttpNetworker extends OculusOkHttpNetworker implements IOculusGraphQLFacebookSchemaNetworker<IRequest, IRequest.IBuilder, IRequest.IBody.IBuilder, IRequest.IHeaders.IBuilder, C2Ev> {
    public FacebookSchemaOkHttpNetworker(OkHttpClient okHttpClient, @Nullable final String str, @Nullable final String str2, @Nullable final String str3, @Nullable final String str4) {
        super(okHttpClient, new C2CN() { // from class: com.oculus.graphql.facebook.okhttp.FacebookSchemaOkHttpNetworker.1
            @Override // kotlin.C2CN
            public String getAppToken() {
                return str3;
            }

            @Override // kotlin.C2CN
            public String getEndpointUrl() {
                return str;
            }

            @Override // kotlin.C2CN
            public String getUserAgent() {
                return str4;
            }

            @Override // kotlin.C2CN
            public String getUserToken() {
                return str2;
            }
        });
    }
}
