package com.oculus.socialplatform.graphqlquery;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.socialplatform.graphqlquery.PartyLeaveQueryResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AbstractC02510am;
import kotlin.C1Gc;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class PartyLeaveQueryResponseImpl extends AbstractC02510am implements PartyLeaveQueryResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class PartyLeave extends AbstractC02510am implements PartyLeaveQueryResponse.PartyLeave {

        @ThreadSafe
        @GeneratedGraphQL
        public static final class Party extends AbstractC02510am implements PartyLeaveQueryResponse.PartyLeave.Party {
            @DoNotStrip
            public Party(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.socialplatform.graphqlquery.PartyLeaveQueryResponse.PartyLeave.Party
            @Nullable
            public String getId() {
                return C1Gc.A0t(this);
            }
        }

        @Override // com.oculus.socialplatform.graphqlquery.PartyLeaveQueryResponse.PartyLeave
        @Nullable
        public PartyLeaveQueryResponse.PartyLeave.Party getParty() {
            return (PartyLeaveQueryResponse.PartyLeave.Party) getTree("party", Party.class);
        }

        @DoNotStrip
        public PartyLeave(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.socialplatform.graphqlquery.PartyLeaveQueryResponse
    @Nullable
    public PartyLeaveQueryResponse.PartyLeave getPartyLeave() {
        return (PartyLeaveQueryResponse.PartyLeave) getTree("party_leave", PartyLeave.class);
    }

    @DoNotStrip
    public PartyLeaveQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
