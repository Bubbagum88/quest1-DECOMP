package com.facebook.graphql.minimal.request;

import com.facebook.graphql.query.GraphQLQueryParams;
import com.facebook.graphql.query.interfaces.IGraphQLQueryParams;
import com.facebook.graphql.query.interfaces.IMutationRequest;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class MinimalGraphQLRequest<T> implements IMutationRequest<T> {
    private boolean mIgnoreNonCriticalErrors = false;
    private final GraphQLQueryParams mParams;
    private final String mQueryName;
    private final Class<T> mTreeModelType;

    public MinimalGraphQLRequest(String str, GraphQLQueryParams graphQLQueryParams, Class<T> cls) {
        this.mQueryName = str;
        this.mParams = graphQLQueryParams;
        this.mTreeModelType = cls;
    }

    @Override // com.facebook.graphql.query.interfaces.IGraphQLRequest
    public final String getCallName() {
        return this.mQueryName;
    }

    @Override // com.facebook.graphql.query.interfaces.IGraphQLRequest
    public final boolean getIgnoreNonCriticalErrors() {
        return this.mIgnoreNonCriticalErrors;
    }

    @Override // com.facebook.graphql.query.interfaces.IGraphQLRequest
    public final IGraphQLQueryParams getQueryParams() {
        return this.mParams;
    }

    @Override // com.facebook.graphql.query.interfaces.IGraphQLRequest
    public final Class<T> getTreeModelType() {
        return this.mTreeModelType;
    }
}
