package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.minimal.model.MinimalFragmentModel;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.parties.PartyJoinDialogInfoQueryResponse;
import com.oculus.provider.OculusContent;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class PartyJoinDialogInfoQueryResponseImpl extends MinimalFragmentModel implements PartyJoinDialogInfoQueryResponse {
    @DoNotStrip
    public PartyJoinDialogInfoQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.parties.PartyJoinDialogInfoQueryResponse
    @Nullable
    public PartyJoinDialogInfoQueryResponse.Me getMe() {
        return (PartyJoinDialogInfoQueryResponse.Me) getTree("me", Me.class);
    }

    @GeneratedGraphQL
    @ThreadSafe
    public static final class Me extends MinimalFragmentModel implements PartyJoinDialogInfoQueryResponse.Me {
        @DoNotStrip
        public Me(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.parties.PartyJoinDialogInfoQueryResponse.Me
        @Nullable
        public String getId() {
            return getNullableString("id");
        }

        @Override // com.oculus.graphql.oculus.parties.PartyJoinDialogInfoQueryResponse.Me
        @Nullable
        public String getAlias() {
            return getNullableString("alias");
        }

        @Override // com.oculus.graphql.oculus.parties.PartyJoinDialogInfoQueryResponse.Me
        @Nullable
        public PartyJoinDialogInfoQueryResponse.Me.ProfilePhoto getProfilePhoto() {
            return (PartyJoinDialogInfoQueryResponse.Me.ProfilePhoto) getTree("profile_photo", ProfilePhoto.class);
        }

        @ThreadSafe
        @GeneratedGraphQL
        public static final class ProfilePhoto extends MinimalFragmentModel implements PartyJoinDialogInfoQueryResponse.Me.ProfilePhoto {
            @DoNotStrip
            public ProfilePhoto(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.parties.PartyJoinDialogInfoQueryResponse.Me.ProfilePhoto
            @Nullable
            public String getUri() {
                return getNullableString("uri");
            }
        }

        @Override // com.oculus.graphql.oculus.parties.PartyJoinDialogInfoQueryResponse.Me
        @Nullable
        public PartyJoinDialogInfoQueryResponse.Me.CurrentParty getCurrentParty() {
            return (PartyJoinDialogInfoQueryResponse.Me.CurrentParty) getTree(OculusContent.FriendList.CURRENT_PARTY_COLUMN, CurrentParty.class);
        }

        @ThreadSafe
        @GeneratedGraphQL
        public static final class CurrentParty extends MinimalFragmentModel implements PartyJoinDialogInfoQueryResponse.Me.CurrentParty {
            @DoNotStrip
            public CurrentParty(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.parties.PartyJoinDialogInfoQueryResponse.Me.CurrentParty
            @Nullable
            public String getId() {
                return getNullableString("id");
            }
        }

        @Override // com.oculus.graphql.oculus.parties.PartyJoinDialogInfoQueryResponse.Me
        @Nullable
        public PartyJoinDialogInfoQueryResponse.Me.UserNuxFlags getUserNuxFlags() {
            return (PartyJoinDialogInfoQueryResponse.Me.UserNuxFlags) getTree("user_nux_flags", UserNuxFlags.class);
        }

        @ThreadSafe
        @GeneratedGraphQL
        public static final class UserNuxFlags extends MinimalFragmentModel implements PartyJoinDialogInfoQueryResponse.Me.UserNuxFlags {
            @DoNotStrip
            public UserNuxFlags(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.parties.PartyJoinDialogInfoQueryResponse.Me.UserNuxFlags
            public boolean hasSkipVrJoinPartyDialog() {
                return hasFieldValue("skip_vr_join_party_dialog");
            }

            @Override // com.oculus.graphql.oculus.parties.PartyJoinDialogInfoQueryResponse.Me.UserNuxFlags
            public boolean getSkipVrJoinPartyDialog() {
                return this.mRawModel.optBoolean("skip_vr_join_party_dialog");
            }
        }
    }

    @Override // com.oculus.graphql.oculus.parties.PartyJoinDialogInfoQueryResponse
    @Nullable
    public PartyJoinDialogInfoQueryResponse.Node getNode() {
        return (PartyJoinDialogInfoQueryResponse.Node) getTree("node", Node.class);
    }

    @ThreadSafe
    @GeneratedGraphQL
    public static final class Node extends MinimalFragmentModel implements PartyJoinDialogInfoQueryResponse.Node {
        @DoNotStrip
        public Node(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.parties.PartyJoinDialogInfoQueryResponse.Node
        @Nullable
        public JoinDialogPartyInfo asJoinDialogPartyInfo() {
            if (this.mRawModel.optString("__typename").hashCode() != 76884678) {
                return null;
            }
            return new JoinDialogPartyInfoImpl(this.mRawModel);
        }
    }

    @Override // com.oculus.graphql.oculus.parties.PartyJoinDialogInfoQueryResponse
    @Nullable
    public PartyJoinDialogInfoQueryResponse.DeeplinkTargetNode getDeeplinkTargetNode() {
        return (PartyJoinDialogInfoQueryResponse.DeeplinkTargetNode) getTree("deeplink_target_node", DeeplinkTargetNode.class);
    }

    @ThreadSafe
    @GeneratedGraphQL
    public static final class DeeplinkTargetNode extends MinimalFragmentModel implements PartyJoinDialogInfoQueryResponse.DeeplinkTargetNode {
        @DoNotStrip
        public DeeplinkTargetNode(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.parties.PartyJoinDialogInfoQueryResponse.DeeplinkTargetNode
        @Nullable
        public JoinDialogPartyInfo asJoinDialogPartyInfo() {
            if (this.mRawModel.optString("__typename").hashCode() != 76884678) {
                return null;
            }
            return new JoinDialogPartyInfoImpl(this.mRawModel);
        }
    }
}
