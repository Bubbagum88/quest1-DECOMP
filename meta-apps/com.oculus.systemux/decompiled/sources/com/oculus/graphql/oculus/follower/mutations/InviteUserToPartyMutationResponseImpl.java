package com.oculus.graphql.oculus.follower.mutations;

import com.facebook.graphql.minimal.model.MinimalFragmentModel;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.follower.fragments.OculusParty;
import com.oculus.graphql.oculus.follower.fragments.OculusPartyImpl;
import com.oculus.graphql.oculus.follower.mutations.InviteUserToPartyMutationResponse;
import com.oculus.provider.OculusContent;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class InviteUserToPartyMutationResponseImpl extends MinimalFragmentModel implements InviteUserToPartyMutationResponse {
    @DoNotStrip
    public InviteUserToPartyMutationResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.follower.mutations.InviteUserToPartyMutationResponse
    @Nullable
    public InviteUserToPartyMutationResponse.PartyInviteMultiple getPartyInviteMultiple() {
        return (InviteUserToPartyMutationResponse.PartyInviteMultiple) getTree("party_invite_multiple", PartyInviteMultiple.class);
    }

    @GeneratedGraphQL
    @ThreadSafe
    public static final class PartyInviteMultiple extends MinimalFragmentModel implements InviteUserToPartyMutationResponse.PartyInviteMultiple {
        @DoNotStrip
        public PartyInviteMultiple(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.follower.mutations.InviteUserToPartyMutationResponse.PartyInviteMultiple
        @Nullable
        public String getClientMutationId() {
            return getNullableString("client_mutation_id");
        }

        @Override // com.oculus.graphql.oculus.follower.mutations.InviteUserToPartyMutationResponse.PartyInviteMultiple
        @Nullable
        public InviteUserToPartyMutationResponse.PartyInviteMultiple.Viewer getViewer() {
            return (InviteUserToPartyMutationResponse.PartyInviteMultiple.Viewer) getTree("viewer", Viewer.class);
        }

        @GeneratedGraphQL
        @ThreadSafe
        public static final class Viewer extends MinimalFragmentModel implements InviteUserToPartyMutationResponse.PartyInviteMultiple.Viewer {
            @DoNotStrip
            public Viewer(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.follower.mutations.InviteUserToPartyMutationResponse.PartyInviteMultiple.Viewer
            @Nullable
            public InviteUserToPartyMutationResponse.PartyInviteMultiple.Viewer.User getUser() {
                return (InviteUserToPartyMutationResponse.PartyInviteMultiple.Viewer.User) getTree("user", User.class);
            }

            @GeneratedGraphQL
            @ThreadSafe
            public static final class User extends MinimalFragmentModel implements InviteUserToPartyMutationResponse.PartyInviteMultiple.Viewer.User {
                @DoNotStrip
                public User(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.follower.mutations.InviteUserToPartyMutationResponse.PartyInviteMultiple.Viewer.User
                @Nullable
                public InviteUserToPartyMutationResponse.PartyInviteMultiple.Viewer.User.CurrentParty getCurrentParty() {
                    return (InviteUserToPartyMutationResponse.PartyInviteMultiple.Viewer.User.CurrentParty) getTree(OculusContent.FriendList.CURRENT_PARTY_COLUMN, CurrentParty.class);
                }

                @ThreadSafe
                @GeneratedGraphQL
                public static final class CurrentParty extends MinimalFragmentModel implements InviteUserToPartyMutationResponse.PartyInviteMultiple.Viewer.User.CurrentParty {
                    @DoNotStrip
                    public CurrentParty(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.graphql.oculus.follower.mutations.InviteUserToPartyMutationResponse.PartyInviteMultiple.Viewer.User.CurrentParty
                    public OculusParty asOculusParty() {
                        return new OculusPartyImpl(this.mRawModel);
                    }
                }
            }
        }
    }
}
