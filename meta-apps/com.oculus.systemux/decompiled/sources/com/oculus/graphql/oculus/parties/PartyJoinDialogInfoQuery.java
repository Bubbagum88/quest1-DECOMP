package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.interfaces.IGraphQLRequest;
import com.facebook.graphql.query.interfaces.IGraphQLRequestBuilder;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class PartyJoinDialogInfoQuery {

    @GeneratedGraphQL
    public interface Builder extends IGraphQLRequestBuilder<IGraphQLRequest<PartyJoinDialogInfoQueryResponse>, PartyJoinDialogInfoQueryResponse>, BuilderForPartyId {
        Builder setLinkNonce(@Nullable String str);

        @Override // com.oculus.graphql.oculus.parties.PartyJoinDialogInfoQuery.BuilderForPartyId
        Builder setPartyId(String str);

        Builder setQueryWithNonce(@Nullable Boolean bool);
    }

    @GeneratedGraphQL
    public interface BuilderForPartyId {
        Builder setPartyId(String str);
    }

    public static BuilderForPartyId create() {
        return PartyJoinDialogInfoQueryImpl.create();
    }
}
