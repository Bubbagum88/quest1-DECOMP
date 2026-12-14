package com.oculus.graphql.oculus.presence.party;

import X.C1Lu;
import com.oculus.graphql.oculus.presence.party.SetPartyTypeMutationResponse;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public final class SetPartyTypeMutationResponseImpl extends C1Lu implements SetPartyTypeMutationResponse {

    public final class PartySetType extends C1Lu implements SetPartyTypeMutationResponse.PartySetType {

        public final class Party extends C1Lu implements SetPartyTypeMutationResponse.PartySetType.Party {
            public Party(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        public PartySetType(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    public SetPartyTypeMutationResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
