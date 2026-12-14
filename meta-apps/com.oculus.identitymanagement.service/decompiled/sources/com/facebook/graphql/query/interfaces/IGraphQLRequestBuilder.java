package com.facebook.graphql.query.interfaces;

import com.facebook.graphql.query.interfaces.IGraphQLRequest;

/* loaded from: classes.dex */
public interface IGraphQLRequestBuilder<Request extends IGraphQLRequest<ResponseModel>, ResponseModel> {
    Request build();
}
