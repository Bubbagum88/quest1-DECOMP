package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.parties.PartyInviteMultipleMutationResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AbstractC02510am;
import kotlin.C1Gc;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class PartyInviteMultipleMutationResponseImpl extends AbstractC02510am implements PartyInviteMultipleMutationResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class PartyInviteMultiple extends AbstractC02510am implements PartyInviteMultipleMutationResponse.PartyInviteMultiple {

        @ThreadSafe
        @GeneratedGraphQL
        public static final class Party extends AbstractC02510am implements PartyInviteMultipleMutationResponse.PartyInviteMultiple.Party {
            @DoNotStrip
            public Party(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.parties.PartyInviteMultipleMutationResponse.PartyInviteMultiple.Party
            @Nullable
            public String getId() {
                return C1Gc.A0t(this);
            }
        }

        @Override // com.oculus.graphql.oculus.parties.PartyInviteMultipleMutationResponse.PartyInviteMultiple
        @Nullable
        public PartyInviteMultipleMutationResponse.PartyInviteMultiple.Party getParty() {
            return (PartyInviteMultipleMutationResponse.PartyInviteMultiple.Party) getTree("party", Party.class);
        }

        @DoNotStrip
        public PartyInviteMultiple(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.oculus.parties.PartyInviteMultipleMutationResponse
    @Nullable
    public PartyInviteMultipleMutationResponse.PartyInviteMultiple getPartyInviteMultiple() {
        return (PartyInviteMultipleMutationResponse.PartyInviteMultiple) getTree("party_invite_multiple", PartyInviteMultiple.class);
    }

    @DoNotStrip
    public PartyInviteMultipleMutationResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
