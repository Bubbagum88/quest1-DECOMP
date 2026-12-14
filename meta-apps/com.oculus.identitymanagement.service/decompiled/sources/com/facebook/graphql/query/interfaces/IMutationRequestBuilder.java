package com.facebook.graphql.query.interfaces;

import com.facebook.graphql.query.interfaces.IMutationRequest;

/* loaded from: classes.dex */
public interface IMutationRequestBuilder<Request extends IMutationRequest<ResponseModel>, ResponseModel> {
    Request build();
}
