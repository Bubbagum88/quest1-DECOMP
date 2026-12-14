package com.oculus.graphql.oculus.presence.party;

import X.C1Lu;
import com.oculus.graphql.oculus.presence.party.LeavePartyMutationResponse;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public final class LeavePartyMutationResponseImpl extends C1Lu implements LeavePartyMutationResponse {

    public final class PartyLeave extends C1Lu implements LeavePartyMutationResponse.PartyLeave {

        public final class Party extends C1Lu implements LeavePartyMutationResponse.PartyLeave.Party {
            public Party(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        public PartyLeave(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    public LeavePartyMutationResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
