package com.facebook.graphql.query.interfaces;

/* loaded from: classes.dex */
public interface IGraphQLRequest<T> {
    String getCallName();

    boolean getIgnoreNonCriticalErrors();

    IGraphQLQueryParams getQueryParams();

    Class<?> getTreeModelType();
}
