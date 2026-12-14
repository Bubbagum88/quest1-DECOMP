package com.oculus.panelapp.people.data;

import com.oculus.graphql.executor.FBGraphQLExecutor;
import com.oculus.graphql.executor.OCGraphQLExecutor;

/* loaded from: classes2.dex */
public interface GraphQLProvider {
    FBGraphQLExecutor getFBGraphQLExecutor();

    OCGraphQLExecutor getOCGraphQLExecutor();
}
