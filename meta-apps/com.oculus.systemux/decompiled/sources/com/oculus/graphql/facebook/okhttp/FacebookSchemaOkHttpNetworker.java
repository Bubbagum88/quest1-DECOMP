package com.oculus.graphql.facebook.okhttp;

import com.facebook.graphql.minimal.service.interfaces.IAppContextProvider;
import com.facebook.graphql.minimal.service.interfaces.ICall;
import com.facebook.graphql.minimal.service.interfaces.IRequest;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.common.OculusOkHttpNetworker;
import com.oculus.graphql.facebook.interfaces.IOculusGraphQLFacebookSchemaNetworker;
import javax.annotation.Nullable;
import okhttp3.OkHttpClient;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class FacebookSchemaOkHttpNetworker extends OculusOkHttpNetworker implements IOculusGraphQLFacebookSchemaNetworker<IRequest, IRequest.IBuilder, IRequest.IBody.IBuilder, IRequest.IHeaders.IBuilder, ICall> {
    public FacebookSchemaOkHttpNetworker(OkHttpClient okHttpClient, @Nullable final String str, @Nullable final String str2, @Nullable final String str3, @Nullable final String str4) {
        super(okHttpClient, new IAppContextProvider() { // from class: com.oculus.graphql.facebook.okhttp.FacebookSchemaOkHttpNetworker.1
            @Override // com.facebook.graphql.minimal.service.interfaces.IAppContextProvider
            public String getEndpointUrl() {
                return str;
            }

            @Override // com.facebook.graphql.minimal.service.interfaces.IAppContextProvider
            public String getUserToken() {
                return str2;
            }

            @Override // com.facebook.graphql.minimal.service.interfaces.IAppContextProvider
            public String getAppToken() {
                return str3;
            }

            @Override // com.facebook.graphql.minimal.service.interfaces.IAppContextProvider
            public String getUserAgent() {
                return str4;
            }
        });
    }
}
