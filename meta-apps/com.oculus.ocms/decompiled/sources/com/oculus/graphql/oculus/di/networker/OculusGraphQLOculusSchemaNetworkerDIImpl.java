package com.oculus.graphql.oculus.di.networker;

import com.facebook.graphql.minimal.service.interfaces.IRequest;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.inject.BindAs;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.graphql.oculus.di.executor.IOculusGraphQLOculusSchemaNetworkerDI;
import com.oculus.graphql.oculus.okhttp.OculusSchemaOkHttpNetworker;
import com.oculus.http.core.annotations.OculusApiEndpoint;
import com.oculus.http.defaultclient.DefaultHttpClient;
import kotlin.AnonymousClass008;
import kotlin.C1Em;
import kotlin.C1fh;

@BindAs(IOculusGraphQLOculusSchemaNetworkerDI.class)
@Dependencies({"_UL__ULSEP_okhttp3_OkHttpClient_ULSEP_com_oculus_http_defaultclient_DefaultHttpClient_ULSEP_BINDING_ID", "_UL__ULSEP_java_lang_String_ULSEP_com_oculus_http_core_annotations_OculusApiEndpoint_ULSEP_BINDING_ID"})
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class OculusGraphQLOculusSchemaNetworkerDIImpl extends OculusSchemaOkHttpNetworker implements IOculusGraphQLOculusSchemaNetworkerDI<IRequest, IRequest.IBuilder, IRequest.IBody.IBuilder, IRequest.IHeaders.IBuilder, C1Em> {
    public static final String K_GRAPHQL_ENDPOINT = "graphql";

    @Inject
    public OculusGraphQLOculusSchemaNetworkerDIImpl(@DefaultHttpClient C1fh c1fh, @OculusApiEndpoint String str) {
        super(c1fh, AnonymousClass008.A06(str, "graphql"));
    }
}
