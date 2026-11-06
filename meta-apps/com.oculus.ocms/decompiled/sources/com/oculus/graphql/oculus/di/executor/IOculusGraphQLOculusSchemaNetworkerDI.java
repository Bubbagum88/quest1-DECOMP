package com.oculus.graphql.oculus.di.executor;

import com.facebook.graphql.minimal.service.interfaces.IRequest;
import com.facebook.graphql.minimal.service.interfaces.IRequest.IBody.IBuilder;
import com.facebook.graphql.minimal.service.interfaces.IRequest.IBuilder;
import com.facebook.graphql.minimal.service.interfaces.IRequest.IHeaders.IBuilder;
import com.facebook.inject.RequiresBinding;
import com.oculus.graphql.oculus.interfaces.IOculusGraphQLOculusSchemaNetworker;
import kotlin.C1Em;

@RequiresBinding
/* loaded from: classes.dex */
public interface IOculusGraphQLOculusSchemaNetworkerDI<TRequest extends IRequest, TRequestBuilder extends IRequest.IBuilder, TRequestBodyBuilder extends IRequest.IBody.IBuilder, TRequestHeadersBuilder extends IRequest.IHeaders.IBuilder, TCall extends C1Em> extends IOculusGraphQLOculusSchemaNetworker<TRequest, TRequestBuilder, TRequestBodyBuilder, TRequestHeadersBuilder, TCall> {
}
