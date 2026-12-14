package com.oculus.graphql.oculus.follower.mutations;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.follower.fragments.OculusParty;
import com.oculus.graphql.oculus.follower.fragments.OculusPartyImpl;
import com.oculus.graphql.oculus.follower.mutations.InviteUserToPartyMutationResponse;
import com.oculus.provider.OculusContent;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AbstractC02510am;
import kotlin.C17194Xx;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class InviteUserToPartyMutationResponseImpl extends AbstractC02510am implements InviteUserToPartyMutationResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class PartyInviteMultiple extends AbstractC02510am implements InviteUserToPartyMutationResponse.PartyInviteMultiple {

        @GeneratedGraphQL
        @ThreadSafe
        public static final class Viewer extends AbstractC02510am implements InviteUserToPartyMutationResponse.PartyInviteMultiple.Viewer {

            @GeneratedGraphQL
            @ThreadSafe
            public static final class User extends AbstractC02510am implements InviteUserToPartyMutationResponse.PartyInviteMultiple.Viewer.User {

                @ThreadSafe
                @GeneratedGraphQL
                public static final class CurrentParty extends AbstractC02510am implements InviteUserToPartyMutationResponse.PartyInviteMultiple.Viewer.User.CurrentParty {
                    @Override // com.oculus.graphql.oculus.follower.mutations.InviteUserToPartyMutationResponse.PartyInviteMultiple.Viewer.User.CurrentParty
                    public OculusParty asOculusParty() {
                        return new OculusPartyImpl(this.mRawModel);
                    }

                    @DoNotStrip
                    public CurrentParty(JSONObject jSONObject) {
                        super(jSONObject);
                    }
                }

                @Override // com.oculus.graphql.oculus.follower.mutations.InviteUserToPartyMutationResponse.PartyInviteMultiple.Viewer.User
                @Nullable
                public InviteUserToPartyMutationResponse.PartyInviteMultiple.Viewer.User.CurrentParty getCurrentParty() {
                    return (InviteUserToPartyMutationResponse.PartyInviteMultiple.Viewer.User.CurrentParty) getTree(OculusContent.FriendList.CURRENT_PARTY_COLUMN, CurrentParty.class);
                }

                @DoNotStrip
                public User(JSONObject jSONObject) {
                    super(jSONObject);
                }
            }

            @Override // com.oculus.graphql.oculus.follower.mutations.InviteUserToPartyMutationResponse.PartyInviteMultiple.Viewer
            @Nullable
            public InviteUserToPartyMutationResponse.PartyInviteMultiple.Viewer.User getUser() {
                return (InviteUserToPartyMutationResponse.PartyInviteMultiple.Viewer.User) getTree("user", User.class);
            }

            @DoNotStrip
            public Viewer(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @Override // com.oculus.graphql.oculus.follower.mutations.InviteUserToPartyMutationResponse.PartyInviteMultiple
        @Nullable
        public String getClientMutationId() {
            return getNullableString("client_mutation_id");
        }

        @Override // com.oculus.graphql.oculus.follower.mutations.InviteUserToPartyMutationResponse.PartyInviteMultiple
        @Nullable
        public InviteUserToPartyMutationResponse.PartyInviteMultiple.Viewer getViewer() {
            return (InviteUserToPartyMutationResponse.PartyInviteMultiple.Viewer) C17194Xx.A0E(this, Viewer.class);
        }

        @DoNotStrip
        public PartyInviteMultiple(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.oculus.follower.mutations.InviteUserToPartyMutationResponse
    @Nullable
    public InviteUserToPartyMutationResponse.PartyInviteMultiple getPartyInviteMultiple() {
        return (InviteUserToPartyMutationResponse.PartyInviteMultiple) getTree("party_invite_multiple", PartyInviteMultiple.class);
    }

    @DoNotStrip
    public InviteUserToPartyMutationResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
