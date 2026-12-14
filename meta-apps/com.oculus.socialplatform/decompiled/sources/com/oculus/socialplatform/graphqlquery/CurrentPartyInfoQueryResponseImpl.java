package com.oculus.socialplatform.graphqlquery;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.provider.OculusContent;
import com.oculus.socialplatform.graphqlquery.CurrentPartyInfoQueryResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AbstractC02510am;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class CurrentPartyInfoQueryResponseImpl extends AbstractC02510am implements CurrentPartyInfoQueryResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class Me extends AbstractC02510am implements CurrentPartyInfoQueryResponse.Me {

        @ThreadSafe
        @GeneratedGraphQL
        public static final class CurrentParty extends AbstractC02510am implements CurrentPartyInfoQueryResponse.Me.CurrentParty {
            @Override // com.oculus.socialplatform.graphqlquery.CurrentPartyInfoQueryResponse.Me.CurrentParty
            public PartyInfoFragment asPartyInfoFragment() {
                return new PartyInfoFragmentImpl(this.mRawModel);
            }

            @DoNotStrip
            public CurrentParty(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @Override // com.oculus.socialplatform.graphqlquery.CurrentPartyInfoQueryResponse.Me
        @Nullable
        public CurrentPartyInfoQueryResponse.Me.CurrentParty getCurrentParty() {
            return (CurrentPartyInfoQueryResponse.Me.CurrentParty) getTree(OculusContent.FriendList.CURRENT_PARTY_COLUMN, CurrentParty.class);
        }

        @DoNotStrip
        public Me(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.socialplatform.graphqlquery.CurrentPartyInfoQueryResponse
    @Nullable
    public CurrentPartyInfoQueryResponse.Me getMe() {
        return (CurrentPartyInfoQueryResponse.Me) getTree("me", Me.class);
    }

    @DoNotStrip
    public CurrentPartyInfoQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
