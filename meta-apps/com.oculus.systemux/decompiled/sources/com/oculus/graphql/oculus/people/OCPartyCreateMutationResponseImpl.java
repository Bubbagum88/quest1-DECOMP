package com.oculus.graphql.oculus.people;

import com.facebook.graphql.minimal.model.MinimalFragmentModel;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.people.OCPartyCreateMutationResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OCPartyCreateMutationResponseImpl extends MinimalFragmentModel implements OCPartyCreateMutationResponse {
    @DoNotStrip
    public OCPartyCreateMutationResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.people.OCPartyCreateMutationResponse
    @Nullable
    public OCPartyCreateMutationResponse.PartyCreate getPartyCreate() {
        return (OCPartyCreateMutationResponse.PartyCreate) getTree("party_create", PartyCreate.class);
    }

    @GeneratedGraphQL
    @ThreadSafe
    public static final class PartyCreate extends MinimalFragmentModel implements OCPartyCreateMutationResponse.PartyCreate {
        @DoNotStrip
        public PartyCreate(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.people.OCPartyCreateMutationResponse.PartyCreate
        public boolean hasDidCreateParty() {
            return hasFieldValue("did_create_party");
        }

        @Override // com.oculus.graphql.oculus.people.OCPartyCreateMutationResponse.PartyCreate
        public boolean getDidCreateParty() {
            return this.mRawModel.optBoolean("did_create_party");
        }

        @Override // com.oculus.graphql.oculus.people.OCPartyCreateMutationResponse.PartyCreate
        @Nullable
        public OCPartyCreateMutationResponse.PartyCreate.Party getParty() {
            return (OCPartyCreateMutationResponse.PartyCreate.Party) getTree("party", Party.class);
        }

        @ThreadSafe
        @GeneratedGraphQL
        public static final class Party extends MinimalFragmentModel implements OCPartyCreateMutationResponse.PartyCreate.Party {
            @DoNotStrip
            public Party(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.people.OCPartyCreateMutationResponse.PartyCreate.Party
            @Nullable
            public String getId() {
                return getNullableString("id");
            }
        }
    }
}
