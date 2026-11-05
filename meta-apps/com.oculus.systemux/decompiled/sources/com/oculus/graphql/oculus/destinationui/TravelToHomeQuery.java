package com.oculus.graphql.oculus.destinationui;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.interfaces.IGraphQLRequest;
import com.facebook.graphql.query.interfaces.IGraphQLRequestBuilder;
import com.facebook.infer.annotation.Nullsafe;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class TravelToHomeQuery {

    @GeneratedGraphQL
    public interface Builder extends IGraphQLRequestBuilder<IGraphQLRequest<TravelToHomeQueryResponse>, TravelToHomeQueryResponse>, BuilderForHomeId {
        @Override // com.oculus.graphql.oculus.destinationui.TravelToHomeQuery.BuilderForHomeId
        Builder setHomeId(String str);
    }

    @GeneratedGraphQL
    public interface BuilderForHomeId {
        Builder setHomeId(String str);
    }

    public static BuilderForHomeId create() {
        return TravelToHomeQueryImpl.create();
    }
}
