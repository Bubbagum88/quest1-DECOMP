package com.oculus.socialplatform.graphqlquery;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.provider.OculusContent;
import com.oculus.socialplatform.graphqlquery.CurrentPartyInfoLiveQueryResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AbstractC02510am;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class CurrentPartyInfoLiveQueryResponseImpl extends AbstractC02510am implements CurrentPartyInfoLiveQueryResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class Me extends AbstractC02510am implements CurrentPartyInfoLiveQueryResponse.Me {

        @ThreadSafe
        @GeneratedGraphQL
        public static final class CurrentParty extends AbstractC02510am implements CurrentPartyInfoLiveQueryResponse.Me.CurrentParty {
            @Override // com.oculus.socialplatform.graphqlquery.CurrentPartyInfoLiveQueryResponse.Me.CurrentParty
            public PartyInfoFragment asPartyInfoFragment() {
                return new PartyInfoFragmentImpl(this.mRawModel);
            }

            @DoNotStrip
            public CurrentParty(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @Override // com.oculus.socialplatform.graphqlquery.CurrentPartyInfoLiveQueryResponse.Me
        @Nullable
        public CurrentPartyInfoLiveQueryResponse.Me.CurrentParty getCurrentParty() {
            return (CurrentPartyInfoLiveQueryResponse.Me.CurrentParty) getTree(OculusContent.FriendList.CURRENT_PARTY_COLUMN, CurrentParty.class);
        }

        @DoNotStrip
        public Me(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.socialplatform.graphqlquery.CurrentPartyInfoLiveQueryResponse
    @Nullable
    public CurrentPartyInfoLiveQueryResponse.Me getMe() {
        return (CurrentPartyInfoLiveQueryResponse.Me) getTree("me", Me.class);
    }

    @DoNotStrip
    public CurrentPartyInfoLiveQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
