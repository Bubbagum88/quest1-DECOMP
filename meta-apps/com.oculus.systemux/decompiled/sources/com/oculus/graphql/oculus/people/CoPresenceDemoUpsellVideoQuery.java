package com.oculus.graphql.oculus.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.interfaces.IGraphQLRequest;
import com.facebook.graphql.query.interfaces.IGraphQLRequestBuilder;
import com.facebook.infer.annotation.Nullsafe;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class CoPresenceDemoUpsellVideoQuery {

    @GeneratedGraphQL
    public interface Builder extends IGraphQLRequestBuilder<IGraphQLRequest<CoPresenceDemoUpsellVideoQueryResponse>, CoPresenceDemoUpsellVideoQueryResponse>, BuilderForMediaItemId {
        @Override // com.oculus.graphql.oculus.people.CoPresenceDemoUpsellVideoQuery.BuilderForMediaItemId
        Builder setMediaItemId(String str);
    }

    @GeneratedGraphQL
    public interface BuilderForMediaItemId {
        Builder setMediaItemId(String str);
    }

    public static BuilderForMediaItemId create() {
        return CoPresenceDemoUpsellVideoQueryImpl.create();
    }
}
