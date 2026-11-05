package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.minimal.model.MinimalFragmentModel;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.parties.PartyInviteMultipleMutationResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class PartyInviteMultipleMutationResponseImpl extends MinimalFragmentModel implements PartyInviteMultipleMutationResponse {
    @DoNotStrip
    public PartyInviteMultipleMutationResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.parties.PartyInviteMultipleMutationResponse
    @Nullable
    public PartyInviteMultipleMutationResponse.PartyInviteMultiple getPartyInviteMultiple() {
        return (PartyInviteMultipleMutationResponse.PartyInviteMultiple) getTree("party_invite_multiple", PartyInviteMultiple.class);
    }

    @GeneratedGraphQL
    @ThreadSafe
    public static final class PartyInviteMultiple extends MinimalFragmentModel implements PartyInviteMultipleMutationResponse.PartyInviteMultiple {
        @DoNotStrip
        public PartyInviteMultiple(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.parties.PartyInviteMultipleMutationResponse.PartyInviteMultiple
        @Nullable
        public PartyInviteMultipleMutationResponse.PartyInviteMultiple.Party getParty() {
            return (PartyInviteMultipleMutationResponse.PartyInviteMultiple.Party) getTree("party", Party.class);
        }

        @ThreadSafe
        @GeneratedGraphQL
        public static final class Party extends MinimalFragmentModel implements PartyInviteMultipleMutationResponse.PartyInviteMultiple.Party {
            @DoNotStrip
            public Party(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.parties.PartyInviteMultipleMutationResponse.PartyInviteMultiple.Party
            @Nullable
            public String getId() {
                return getNullableString("id");
            }
        }
    }
}
