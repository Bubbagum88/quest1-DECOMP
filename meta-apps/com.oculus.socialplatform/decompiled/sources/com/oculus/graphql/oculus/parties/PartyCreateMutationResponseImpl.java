package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.common.messengervrlogger.LoggingConstants;
import com.oculus.graphql.oculus.parties.PartyCreateMutationResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AbstractC02510am;
import kotlin.C1Gc;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class PartyCreateMutationResponseImpl extends AbstractC02510am implements PartyCreateMutationResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class PartyCreate extends AbstractC02510am implements PartyCreateMutationResponse.PartyCreate {

        @GeneratedGraphQL
        @ThreadSafe
        public static final class Party extends AbstractC02510am implements PartyCreateMutationResponse.PartyCreate.Party {

            @ThreadSafe
            @GeneratedGraphQL
            public static final class AnchoredHomeInstance extends AbstractC02510am implements PartyCreateMutationResponse.PartyCreate.Party.AnchoredHomeInstance {
                @Override // com.oculus.graphql.oculus.parties.PartyCreateMutationResponse.PartyCreate.Party.AnchoredHomeInstance
                public boolean getIsOpen() {
                    return this.mRawModel.optBoolean("is_open");
                }

                @Override // com.oculus.graphql.oculus.parties.PartyCreateMutationResponse.PartyCreate.Party.AnchoredHomeInstance
                public boolean hasIsOpen() {
                    return hasFieldValue("is_open");
                }

                @DoNotStrip
                public AnchoredHomeInstance(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.parties.PartyCreateMutationResponse.PartyCreate.Party.AnchoredHomeInstance
                @Nullable
                public String getId() {
                    return C1Gc.A0t(this);
                }
            }

            @GeneratedGraphQL
            @ThreadSafe
            public static final class PartyGroupLaunch extends AbstractC02510am implements PartyCreateMutationResponse.PartyCreate.Party.PartyGroupLaunch {

                @ThreadSafe
                @GeneratedGraphQL
                public static final class Destination extends AbstractC02510am implements PartyCreateMutationResponse.PartyCreate.Party.PartyGroupLaunch.Destination {
                    @DoNotStrip
                    public Destination(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.graphql.oculus.parties.PartyCreateMutationResponse.PartyCreate.Party.PartyGroupLaunch.Destination
                    @Nullable
                    public String getId() {
                        return C1Gc.A0t(this);
                    }
                }

                @Override // com.oculus.graphql.oculus.parties.PartyCreateMutationResponse.PartyCreate.Party.PartyGroupLaunch
                @Nullable
                public PartyCreateMutationResponse.PartyCreate.Party.PartyGroupLaunch.Destination getDestination() {
                    return (PartyCreateMutationResponse.PartyCreate.Party.PartyGroupLaunch.Destination) getTree(LoggingConstants.DESTINATION, Destination.class);
                }

                @DoNotStrip
                public PartyGroupLaunch(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.parties.PartyCreateMutationResponse.PartyCreate.Party.PartyGroupLaunch
                @Nullable
                public String getId() {
                    return C1Gc.A0t(this);
                }
            }

            @Override // com.oculus.graphql.oculus.parties.PartyCreateMutationResponse.PartyCreate.Party
            @Nullable
            public PartyCreateMutationResponse.PartyCreate.Party.AnchoredHomeInstance getAnchoredHomeInstance() {
                return (PartyCreateMutationResponse.PartyCreate.Party.AnchoredHomeInstance) getTree("anchored_home_instance", AnchoredHomeInstance.class);
            }

            @Override // com.oculus.graphql.oculus.parties.PartyCreateMutationResponse.PartyCreate.Party
            @Nullable
            public PartyCreateMutationResponse.PartyCreate.Party.PartyGroupLaunch getPartyGroupLaunch() {
                return (PartyCreateMutationResponse.PartyCreate.Party.PartyGroupLaunch) getTree("party_group_launch", PartyGroupLaunch.class);
            }

            @DoNotStrip
            public Party(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.parties.PartyCreateMutationResponse.PartyCreate.Party
            @Nullable
            public String getId() {
                return C1Gc.A0t(this);
            }
        }

        @Override // com.oculus.graphql.oculus.parties.PartyCreateMutationResponse.PartyCreate
        public boolean getDidCreateParty() {
            return this.mRawModel.optBoolean("did_create_party");
        }

        @Override // com.oculus.graphql.oculus.parties.PartyCreateMutationResponse.PartyCreate
        @Nullable
        public PartyCreateMutationResponse.PartyCreate.Party getParty() {
            return (PartyCreateMutationResponse.PartyCreate.Party) getTree("party", Party.class);
        }

        @Override // com.oculus.graphql.oculus.parties.PartyCreateMutationResponse.PartyCreate
        public boolean hasDidCreateParty() {
            return hasFieldValue("did_create_party");
        }

        @DoNotStrip
        public PartyCreate(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.oculus.parties.PartyCreateMutationResponse
    @Nullable
    public PartyCreateMutationResponse.PartyCreate getPartyCreate() {
        return (PartyCreateMutationResponse.PartyCreate) getTree("party_create", PartyCreate.class);
    }

    @DoNotStrip
    public PartyCreateMutationResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
