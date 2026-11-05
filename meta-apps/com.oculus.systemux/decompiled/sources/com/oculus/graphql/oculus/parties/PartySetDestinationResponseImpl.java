package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.minimal.model.MinimalFragmentModel;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.parties.PartySetDestinationResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class PartySetDestinationResponseImpl extends MinimalFragmentModel implements PartySetDestinationResponse {
    @DoNotStrip
    public PartySetDestinationResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.parties.PartySetDestinationResponse
    @Nullable
    public PartySetDestinationResponse.PartyProposedGroupLaunchDestinationCreate getPartyProposedGroupLaunchDestinationCreate() {
        return (PartySetDestinationResponse.PartyProposedGroupLaunchDestinationCreate) getTree("party_proposed_group_launch_destination_create", PartyProposedGroupLaunchDestinationCreate.class);
    }

    @GeneratedGraphQL
    @ThreadSafe
    public static final class PartyProposedGroupLaunchDestinationCreate extends MinimalFragmentModel implements PartySetDestinationResponse.PartyProposedGroupLaunchDestinationCreate {
        @DoNotStrip
        public PartyProposedGroupLaunchDestinationCreate(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.parties.PartySetDestinationResponse.PartyProposedGroupLaunchDestinationCreate
        @Nullable
        public PartySetDestinationResponse.PartyProposedGroupLaunchDestinationCreate.Party getParty() {
            return (PartySetDestinationResponse.PartyProposedGroupLaunchDestinationCreate.Party) getTree("party", Party.class);
        }

        @GeneratedGraphQL
        @ThreadSafe
        public static final class Party extends MinimalFragmentModel implements PartySetDestinationResponse.PartyProposedGroupLaunchDestinationCreate.Party {
            @DoNotStrip
            public Party(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.parties.PartySetDestinationResponse.PartyProposedGroupLaunchDestinationCreate.Party
            @Nullable
            public PartySetDestinationResponse.PartyProposedGroupLaunchDestinationCreate.Party.PartyGroupLaunch getPartyGroupLaunch() {
                return (PartySetDestinationResponse.PartyProposedGroupLaunchDestinationCreate.Party.PartyGroupLaunch) getTree("party_group_launch", PartyGroupLaunch.class);
            }

            @ThreadSafe
            @GeneratedGraphQL
            public static final class PartyGroupLaunch extends MinimalFragmentModel implements PartySetDestinationResponse.PartyProposedGroupLaunchDestinationCreate.Party.PartyGroupLaunch {
                @DoNotStrip
                public PartyGroupLaunch(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.parties.PartySetDestinationResponse.PartyProposedGroupLaunchDestinationCreate.Party.PartyGroupLaunch
                @Nullable
                public String getId() {
                    return getNullableString("id");
                }
            }
        }
    }
}
