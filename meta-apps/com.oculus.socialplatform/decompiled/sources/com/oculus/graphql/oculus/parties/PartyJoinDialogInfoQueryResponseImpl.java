package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.parties.PartyJoinDialogInfoQueryResponse;
import com.oculus.provider.OculusContent;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AbstractC02510am;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Gf;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class PartyJoinDialogInfoQueryResponseImpl extends AbstractC02510am implements PartyJoinDialogInfoQueryResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class Me extends AbstractC02510am implements PartyJoinDialogInfoQueryResponse.Me {

        @ThreadSafe
        @GeneratedGraphQL
        public static final class UserNuxFlags extends AbstractC02510am implements PartyJoinDialogInfoQueryResponse.Me.UserNuxFlags {
            @Override // com.oculus.graphql.oculus.parties.PartyJoinDialogInfoQueryResponse.Me.UserNuxFlags
            public boolean getSkipVrJoinPartyDialog() {
                return this.mRawModel.optBoolean("skip_vr_join_party_dialog");
            }

            @DoNotStrip
            public UserNuxFlags(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.parties.PartyJoinDialogInfoQueryResponse.Me.UserNuxFlags
            public boolean hasSkipVrJoinPartyDialog() {
                return hasFieldValue("skip_vr_join_party_dialog");
            }
        }

        @ThreadSafe
        @GeneratedGraphQL
        public static final class CurrentParty extends AbstractC02510am implements PartyJoinDialogInfoQueryResponse.Me.CurrentParty {
            @DoNotStrip
            public CurrentParty(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.parties.PartyJoinDialogInfoQueryResponse.Me.CurrentParty
            @Nullable
            public String getId() {
                return C1Gc.A0t(this);
            }
        }

        @ThreadSafe
        @GeneratedGraphQL
        public static final class ProfilePhoto extends AbstractC02510am implements PartyJoinDialogInfoQueryResponse.Me.ProfilePhoto {
            @DoNotStrip
            public ProfilePhoto(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.parties.PartyJoinDialogInfoQueryResponse.Me.ProfilePhoto
            @Nullable
            public String getUri() {
                return C1Gd.A0o(this);
            }
        }

        @Override // com.oculus.graphql.oculus.parties.PartyJoinDialogInfoQueryResponse.Me
        @Nullable
        public PartyJoinDialogInfoQueryResponse.Me.CurrentParty getCurrentParty() {
            return (PartyJoinDialogInfoQueryResponse.Me.CurrentParty) getTree(OculusContent.FriendList.CURRENT_PARTY_COLUMN, CurrentParty.class);
        }

        @Override // com.oculus.graphql.oculus.parties.PartyJoinDialogInfoQueryResponse.Me
        @Nullable
        public PartyJoinDialogInfoQueryResponse.Me.ProfilePhoto getProfilePhoto() {
            return (PartyJoinDialogInfoQueryResponse.Me.ProfilePhoto) getTree("profile_photo", ProfilePhoto.class);
        }

        @Override // com.oculus.graphql.oculus.parties.PartyJoinDialogInfoQueryResponse.Me
        @Nullable
        public PartyJoinDialogInfoQueryResponse.Me.UserNuxFlags getUserNuxFlags() {
            return (PartyJoinDialogInfoQueryResponse.Me.UserNuxFlags) getTree("user_nux_flags", UserNuxFlags.class);
        }

        @DoNotStrip
        public Me(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.parties.PartyJoinDialogInfoQueryResponse.Me
        @Nullable
        public String getAlias() {
            return C1Gf.A0K(this);
        }

        @Override // com.oculus.graphql.oculus.parties.PartyJoinDialogInfoQueryResponse.Me
        @Nullable
        public String getId() {
            return C1Gc.A0t(this);
        }
    }

    @ThreadSafe
    @GeneratedGraphQL
    public static final class DeeplinkTargetNode extends AbstractC02510am implements PartyJoinDialogInfoQueryResponse.DeeplinkTargetNode {
        @DoNotStrip
        public DeeplinkTargetNode(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.parties.PartyJoinDialogInfoQueryResponse.DeeplinkTargetNode
        @Nullable
        public JoinDialogPartyInfo asJoinDialogPartyInfo() {
            if (C1Gc.A05(this) != 76884678) {
                return null;
            }
            return new JoinDialogPartyInfoImpl(this.mRawModel);
        }
    }

    @ThreadSafe
    @GeneratedGraphQL
    public static final class Node extends AbstractC02510am implements PartyJoinDialogInfoQueryResponse.Node {
        @DoNotStrip
        public Node(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.parties.PartyJoinDialogInfoQueryResponse.Node
        @Nullable
        public JoinDialogPartyInfo asJoinDialogPartyInfo() {
            if (C1Gc.A05(this) != 76884678) {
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

    @Override // com.oculus.graphql.oculus.parties.PartyJoinDialogInfoQueryResponse
    @Nullable
    public PartyJoinDialogInfoQueryResponse.Me getMe() {
        return (PartyJoinDialogInfoQueryResponse.Me) getTree("me", Me.class);
    }

    @Override // com.oculus.graphql.oculus.parties.PartyJoinDialogInfoQueryResponse
    @Nullable
    public PartyJoinDialogInfoQueryResponse.Node getNode() {
        return (PartyJoinDialogInfoQueryResponse.Node) C1Gd.A0J(this, Node.class);
    }

    @DoNotStrip
    public PartyJoinDialogInfoQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
