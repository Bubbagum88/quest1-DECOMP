package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.parties.PartySetDestinationResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AbstractC02510am;
import kotlin.C1Gc;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class PartySetDestinationResponseImpl extends AbstractC02510am implements PartySetDestinationResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class PartyProposedGroupLaunchDestinationCreate extends AbstractC02510am implements PartySetDestinationResponse.PartyProposedGroupLaunchDestinationCreate {

        @GeneratedGraphQL
        @ThreadSafe
        public static final class Party extends AbstractC02510am implements PartySetDestinationResponse.PartyProposedGroupLaunchDestinationCreate.Party {

            @ThreadSafe
            @GeneratedGraphQL
            public static final class PartyGroupLaunch extends AbstractC02510am implements PartySetDestinationResponse.PartyProposedGroupLaunchDestinationCreate.Party.PartyGroupLaunch {
                @DoNotStrip
                public PartyGroupLaunch(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.parties.PartySetDestinationResponse.PartyProposedGroupLaunchDestinationCreate.Party.PartyGroupLaunch
                @Nullable
                public String getId() {
                    return C1Gc.A0t(this);
                }
            }

            @Override // com.oculus.graphql.oculus.parties.PartySetDestinationResponse.PartyProposedGroupLaunchDestinationCreate.Party
            @Nullable
            public PartySetDestinationResponse.PartyProposedGroupLaunchDestinationCreate.Party.PartyGroupLaunch getPartyGroupLaunch() {
                return (PartySetDestinationResponse.PartyProposedGroupLaunchDestinationCreate.Party.PartyGroupLaunch) getTree("party_group_launch", PartyGroupLaunch.class);
            }

            @DoNotStrip
            public Party(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @Override // com.oculus.graphql.oculus.parties.PartySetDestinationResponse.PartyProposedGroupLaunchDestinationCreate
        @Nullable
        public PartySetDestinationResponse.PartyProposedGroupLaunchDestinationCreate.Party getParty() {
            return (PartySetDestinationResponse.PartyProposedGroupLaunchDestinationCreate.Party) getTree("party", Party.class);
        }

        @DoNotStrip
        public PartyProposedGroupLaunchDestinationCreate(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.oculus.parties.PartySetDestinationResponse
    @Nullable
    public PartySetDestinationResponse.PartyProposedGroupLaunchDestinationCreate getPartyProposedGroupLaunchDestinationCreate() {
        return (PartySetDestinationResponse.PartyProposedGroupLaunchDestinationCreate) getTree("party_proposed_group_launch_destination_create", PartyProposedGroupLaunchDestinationCreate.class);
    }

    @DoNotStrip
    public PartySetDestinationResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
