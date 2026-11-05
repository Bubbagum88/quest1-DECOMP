package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.interfaces.IGraphQLRequest;
import com.facebook.graphql.query.interfaces.IGraphQLRequestBuilder;
import com.facebook.infer.annotation.Nullsafe;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class PartyInviteInfoWithPartyIdQuery {

    @GeneratedGraphQL
    public interface Builder extends IGraphQLRequestBuilder<IGraphQLRequest<PartyInviteInfoWithPartyIdQueryResponse>, PartyInviteInfoWithPartyIdQueryResponse>, BuilderForPartyId {
        @Override // com.oculus.graphql.oculus.parties.PartyInviteInfoWithPartyIdQuery.BuilderForPartyId
        Builder setPartyId(String str);
    }

    @GeneratedGraphQL
    public interface BuilderForPartyId {
        Builder setPartyId(String str);
    }

    public static BuilderForPartyId create() {
        return PartyInviteInfoWithPartyIdQueryImpl.create();
    }
}
