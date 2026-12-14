package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.parties.PartyJoinDialogInfoQueryImpl;
import javax.annotation.Nullable;
import kotlin.C2CT;
import kotlin.C4ns;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class PartyJoinDialogInfoQuery {

    @GeneratedGraphQL
    public interface Builder extends BuilderForPartyId, C4ns<C2CT<PartyJoinDialogInfoQueryResponse>, PartyJoinDialogInfoQueryResponse> {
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
        return new PartyJoinDialogInfoQueryImpl.Builder();
    }
}
