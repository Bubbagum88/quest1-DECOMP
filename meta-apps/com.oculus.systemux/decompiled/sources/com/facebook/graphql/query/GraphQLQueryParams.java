package com.facebook.graphql.query;

import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.graphql.query.interfaces.IGraphQLQueryParams;
import com.facebook.infer.annotation.Nullsafe;
import java.util.List;
import java.util.Map;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class GraphQLQueryParams implements IGraphQLQueryParams {
    private final GraphQLQueryParamCallInput mParams = new GraphQLQueryParamCallInput();

    @Override // com.facebook.graphql.query.interfaces.IGraphQLQueryParams
    public Map<String, Object> getParamsCopy() {
        return this.mParams.getValuesCopy();
    }

    public GraphQLQueryParams put(String str, @Nullable String str2) {
        if (str2 != null) {
            this.mParams.add(str, str2);
        }
        return this;
    }

    public GraphQLQueryParams put(String str, Number number) {
        if (number != null) {
            this.mParams.add(str, number);
        }
        return this;
    }

    public GraphQLQueryParams put(String str, Boolean bool) {
        if (bool != null) {
            this.mParams.add(str, bool);
        }
        return this;
    }

    public GraphQLQueryParams put(String str, @Nullable List<?> list) {
        if (list != null) {
            this.mParams.add(str, list);
        }
        return this;
    }

    public GraphQLQueryParams put(String str, GraphQlCallInput graphQlCallInput) {
        if (graphQlCallInput != null) {
            this.mParams.add(str, graphQlCallInput);
        }
        return this;
    }
}
