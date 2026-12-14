package com.facebook.graphql.query;

import com.facebook.graphql.query.interfaces.IGraphQLQueryParams;
import com.facebook.infer.annotation.Nullsafe;
import java.util.Map;
import java.util.TreeMap;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class GraphQLQueryParams implements IGraphQLQueryParams {
    public final GraphQLQueryParamCallInput mParams = new GraphQLQueryParamCallInput();

    @Override // com.facebook.graphql.query.interfaces.IGraphQLQueryParams
    public final Map<String, Object> getParamsCopy() {
        GraphQLQueryParamCallInput graphQLQueryParamCallInput = this.mParams;
        TreeMap treeMap = new TreeMap();
        graphQLQueryParamCallInput.copyParamsToMap(graphQLQueryParamCallInput.mPoolableParams, treeMap);
        return treeMap;
    }
}
