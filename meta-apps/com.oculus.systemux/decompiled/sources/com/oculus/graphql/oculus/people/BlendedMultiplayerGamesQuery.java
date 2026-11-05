package com.oculus.graphql.oculus.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.interfaces.IGraphQLRequest;
import com.facebook.graphql.query.interfaces.IGraphQLRequestBuilder;
import com.facebook.infer.annotation.Nullsafe;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class BlendedMultiplayerGamesQuery {

    @GeneratedGraphQL
    public interface Builder extends IGraphQLRequestBuilder<IGraphQLRequest<BlendedMultiplayerGamesQueryResponse>, BlendedMultiplayerGamesQueryResponse>, BuilderForPackage {
        @Override // com.oculus.graphql.oculus.people.BlendedMultiplayerGamesQuery.BuilderForPackage
        Builder setPackage(String str);
    }

    @GeneratedGraphQL
    public interface BuilderForPackage {
        Builder setPackage(String str);
    }

    public static BuilderForPackage create() {
        return BlendedMultiplayerGamesQueryImpl.create();
    }
}
