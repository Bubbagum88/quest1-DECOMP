package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.parties.PartyInviteInfoWithPartyIdQueryImpl;
import kotlin.C2CT;
import kotlin.C4ns;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class PartyInviteInfoWithPartyIdQuery {

    @GeneratedGraphQL
    public interface Builder extends BuilderForPartyId, C4ns<C2CT<PartyInviteInfoWithPartyIdQueryResponse>, PartyInviteInfoWithPartyIdQueryResponse> {
        @Override // com.oculus.graphql.oculus.parties.PartyInviteInfoWithPartyIdQuery.BuilderForPartyId
        Builder setPartyId(String str);
    }

    @GeneratedGraphQL
    public interface BuilderForPartyId {
        Builder setPartyId(String str);
    }

    public static BuilderForPartyId create() {
        return new PartyInviteInfoWithPartyIdQueryImpl.Builder();
    }
}
