package com.oculus.graphql.oculus.destinationui;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.interfaces.IGraphQLRequest;
import com.facebook.graphql.query.interfaces.IGraphQLRequestBuilder;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class AppSubdestinationsQuery {

    @GeneratedGraphQL
    public interface Builder extends IGraphQLRequestBuilder<IGraphQLRequest<AppSubdestinationsQueryResponse>, AppSubdestinationsQueryResponse>, BuilderForAppId {
        @Override // com.oculus.graphql.oculus.destinationui.AppSubdestinationsQuery.BuilderForAppId
        Builder setAppId(String str);

        Builder setFilterByReliability(@Nullable Boolean bool);
    }

    @GeneratedGraphQL
    public interface BuilderForAppId {
        Builder setAppId(String str);
    }

    public static BuilderForAppId create() {
        return AppSubdestinationsQueryImpl.create();
    }
}
