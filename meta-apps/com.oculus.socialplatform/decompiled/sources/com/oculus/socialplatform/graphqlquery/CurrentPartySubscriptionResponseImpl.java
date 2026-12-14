package com.oculus.socialplatform.graphqlquery;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.provider.OculusContent;
import com.oculus.socialplatform.graphqlquery.CurrentPartySubscriptionResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AbstractC02510am;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class CurrentPartySubscriptionResponseImpl extends AbstractC02510am implements CurrentPartySubscriptionResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class OcPartySubscribe extends AbstractC02510am implements CurrentPartySubscriptionResponse.OcPartySubscribe {

        @ThreadSafe
        @GeneratedGraphQL
        public static final class CurrentParty extends AbstractC02510am implements CurrentPartySubscriptionResponse.OcPartySubscribe.CurrentParty {
            @Override // com.oculus.socialplatform.graphqlquery.CurrentPartySubscriptionResponse.OcPartySubscribe.CurrentParty
            public PartyInfoFragment asPartyInfoFragment() {
                return new PartyInfoFragmentImpl(this.mRawModel);
            }

            @DoNotStrip
            public CurrentParty(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @Override // com.oculus.socialplatform.graphqlquery.CurrentPartySubscriptionResponse.OcPartySubscribe
        @Nullable
        public CurrentPartySubscriptionResponse.OcPartySubscribe.CurrentParty getCurrentParty() {
            return (CurrentPartySubscriptionResponse.OcPartySubscribe.CurrentParty) getTree(OculusContent.FriendList.CURRENT_PARTY_COLUMN, CurrentParty.class);
        }

        @DoNotStrip
        public OcPartySubscribe(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.socialplatform.graphqlquery.CurrentPartySubscriptionResponse
    @Nullable
    public CurrentPartySubscriptionResponse.OcPartySubscribe getOcPartySubscribe() {
        return (CurrentPartySubscriptionResponse.OcPartySubscribe) getTree("oc_party_subscribe", OcPartySubscribe.class);
    }

    @DoNotStrip
    public CurrentPartySubscriptionResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
