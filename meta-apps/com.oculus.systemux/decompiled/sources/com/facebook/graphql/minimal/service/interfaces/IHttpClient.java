package com.facebook.graphql.minimal.service.interfaces;

import com.facebook.graphql.minimal.service.interfaces.ICall;
import com.google.common.collect.ImmutableMap;

/* loaded from: classes.dex */
public interface IHttpClient<TCall extends ICall> {
    TCall newGraphQLCall(ImmutableMap<String, String> immutableMap, ImmutableMap<String, String> immutableMap2);
}
