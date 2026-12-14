package com.oculus.socialplatform.graphqlquery;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.socialplatform.graphqlquery.PartyCheckForAssociatedThreadResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AbstractC02510am;
import kotlin.C1Gc;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class PartyCheckForAssociatedThreadResponseImpl extends AbstractC02510am implements PartyCheckForAssociatedThreadResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class PartyCheckThread extends AbstractC02510am implements PartyCheckForAssociatedThreadResponse.PartyCheckThread {

        @ThreadSafe
        @GeneratedGraphQL
        public static final class ActiveParty extends AbstractC02510am implements PartyCheckForAssociatedThreadResponse.PartyCheckThread.ActiveParty {
            @DoNotStrip
            public ActiveParty(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.socialplatform.graphqlquery.PartyCheckForAssociatedThreadResponse.PartyCheckThread.ActiveParty
            @Nullable
            public String getId() {
                return C1Gc.A0t(this);
            }
        }

        @Override // com.oculus.socialplatform.graphqlquery.PartyCheckForAssociatedThreadResponse.PartyCheckThread
        @Nullable
        public PartyCheckForAssociatedThreadResponse.PartyCheckThread.ActiveParty getActiveParty() {
            return (PartyCheckForAssociatedThreadResponse.PartyCheckThread.ActiveParty) getTree("active_party", ActiveParty.class);
        }

        @Override // com.oculus.socialplatform.graphqlquery.PartyCheckForAssociatedThreadResponse.PartyCheckThread
        public int getInvitedParty() {
            return this.mRawModel.optInt("invited_party");
        }

        @Override // com.oculus.socialplatform.graphqlquery.PartyCheckForAssociatedThreadResponse.PartyCheckThread
        public boolean hasInvitedParty() {
            return hasFieldValue("invited_party");
        }

        @DoNotStrip
        public PartyCheckThread(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.socialplatform.graphqlquery.PartyCheckForAssociatedThreadResponse
    @Nullable
    public PartyCheckForAssociatedThreadResponse.PartyCheckThread getPartyCheckThread() {
        return (PartyCheckForAssociatedThreadResponse.PartyCheckThread) getTree("party_check_thread", PartyCheckThread.class);
    }

    @DoNotStrip
    public PartyCheckForAssociatedThreadResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
