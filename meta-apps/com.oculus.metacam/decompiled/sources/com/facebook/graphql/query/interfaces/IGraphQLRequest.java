package com.facebook.graphql.query.interfaces;

import com.facebook.graphql.query.GraphQLQueryParams;

/* loaded from: classes.dex */
public interface IGraphQLRequest<T> {
    String getCallName();

    boolean getIgnoreNonCriticalErrors();

    GraphQLQueryParams getQueryParams();

    Class<?> getTreeModelType();
}
