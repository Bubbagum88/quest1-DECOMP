package com.oculus.graphql.oculus.presence.party;

import X.C1Lu;
import com.oculus.graphql.oculus.presence.party.MyCurrentPartyLiveQueryResponse;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public final class MyCurrentPartyLiveQueryResponseImpl extends C1Lu implements MyCurrentPartyLiveQueryResponse {

    public final class Me extends C1Lu implements MyCurrentPartyLiveQueryResponse.Me {

        public final class CurrentParty extends C1Lu implements MyCurrentPartyLiveQueryResponse.Me.CurrentParty {
            public CurrentParty(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        public Me(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    public MyCurrentPartyLiveQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
