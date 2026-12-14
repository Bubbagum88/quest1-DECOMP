package com.oculus.graphql.oculus.presence.home;

import X.C1Lu;
import com.oculus.graphql.oculus.presence.home.AnchoredHomeQueryResponse;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public final class AnchoredHomeQueryResponseImpl extends C1Lu implements AnchoredHomeQueryResponse {

    public final class Me extends C1Lu implements AnchoredHomeQueryResponse.Me {

        public final class CurrentParty extends C1Lu implements AnchoredHomeQueryResponse.Me.CurrentParty {

            public final class AnchoredHomeInstance extends C1Lu implements AnchoredHomeQueryResponse.Me.CurrentParty.AnchoredHomeInstance {
                public AnchoredHomeInstance(JSONObject jSONObject) {
                    super(jSONObject);
                }
            }

            public final class PartyLeader extends C1Lu implements AnchoredHomeQueryResponse.Me.CurrentParty.PartyLeader {
                public PartyLeader(JSONObject jSONObject) {
                    super(jSONObject);
                }
            }

            public CurrentParty(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        public Me(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    public AnchoredHomeQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
