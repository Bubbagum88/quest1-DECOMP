package com.oculus.graphql.oculus.presence.home;

import X.C1Lu;
import com.oculus.graphql.oculus.presence.home.AnchoredHomeSubscriptionResponse;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public final class AnchoredHomeSubscriptionResponseImpl extends C1Lu implements AnchoredHomeSubscriptionResponse {

    public final class OcPartySubscribe extends C1Lu implements AnchoredHomeSubscriptionResponse.OcPartySubscribe {

        public final class CurrentParty extends C1Lu implements AnchoredHomeSubscriptionResponse.OcPartySubscribe.CurrentParty {

            public final class AnchoredHomeInstance extends C1Lu implements AnchoredHomeSubscriptionResponse.OcPartySubscribe.CurrentParty.AnchoredHomeInstance {
                public AnchoredHomeInstance(JSONObject jSONObject) {
                    super(jSONObject);
                }
            }

            public CurrentParty(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        public OcPartySubscribe(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    public AnchoredHomeSubscriptionResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
