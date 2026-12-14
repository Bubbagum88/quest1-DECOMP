package com.oculus.graphql.oculus.presence.party;

import X.C1Lu;
import com.oculus.graphql.oculus.presence.party.CreatePartyMutationResponse;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public final class CreatePartyMutationResponseImpl extends C1Lu implements CreatePartyMutationResponse {

    public final class PartyCreate extends C1Lu implements CreatePartyMutationResponse.PartyCreate {

        public final class Party extends C1Lu implements CreatePartyMutationResponse.PartyCreate.Party {

            public final class PartyGroupLaunch extends C1Lu implements CreatePartyMutationResponse.PartyCreate.Party.PartyGroupLaunch {

                public final class Destination extends C1Lu implements CreatePartyMutationResponse.PartyCreate.Party.PartyGroupLaunch.Destination {
                    public Destination(JSONObject jSONObject) {
                        super(jSONObject);
                    }
                }

                public PartyGroupLaunch(JSONObject jSONObject) {
                    super(jSONObject);
                }
            }

            public final class AnchoredHomeInstance extends C1Lu implements CreatePartyMutationResponse.PartyCreate.Party.AnchoredHomeInstance {
                public AnchoredHomeInstance(JSONObject jSONObject) {
                    super(jSONObject);
                }
            }

            public Party(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        public PartyCreate(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    public CreatePartyMutationResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
