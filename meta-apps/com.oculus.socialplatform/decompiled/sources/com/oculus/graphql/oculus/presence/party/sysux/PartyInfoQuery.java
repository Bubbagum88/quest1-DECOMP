package com.oculus.graphql.oculus.presence.party.sysux;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.presence.party.sysux.PartyInfoQueryImpl;
import kotlin.C2CT;
import kotlin.C4ns;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class PartyInfoQuery {

    @GeneratedGraphQL
    public interface Builder extends BuilderForPartyId, C4ns<C2CT<PartyInfoQueryResponse>, PartyInfoQueryResponse> {
        @Override // com.oculus.graphql.oculus.presence.party.sysux.PartyInfoQuery.BuilderForPartyId
        Builder setPartyId(String str);
    }

    @GeneratedGraphQL
    public interface BuilderForPartyId {
        Builder setPartyId(String str);
    }

    public static BuilderForPartyId create() {
        return new PartyInfoQueryImpl.Builder();
    }
}
