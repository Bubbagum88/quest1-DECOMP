package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.parties.PartyInviteMeInfo;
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
public final class PartyInviteMeInfoImpl extends AbstractC02510am implements PartyInviteMeInfo {

    @ThreadSafe
    @GeneratedGraphQL
    public static final class UserNuxFlags extends AbstractC02510am implements PartyInviteMeInfo.UserNuxFlags {
        @Override // com.oculus.graphql.oculus.parties.PartyInviteMeInfo.UserNuxFlags
        public boolean getSkipVrJoinPartyDialog() {
            return this.mRawModel.optBoolean("skip_vr_join_party_dialog");
        }

        @DoNotStrip
        public UserNuxFlags(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.parties.PartyInviteMeInfo.UserNuxFlags
        public boolean hasSkipVrJoinPartyDialog() {
            return hasFieldValue("skip_vr_join_party_dialog");
        }
    }

    @ThreadSafe
    @GeneratedGraphQL
    public static final class CurrentParty extends AbstractC02510am implements PartyInviteMeInfo.CurrentParty {
        @DoNotStrip
        public CurrentParty(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.parties.PartyInviteMeInfo.CurrentParty
        @Nullable
        public String getId() {
            return C1Gc.A0t(this);
        }
    }

    @ThreadSafe
    @GeneratedGraphQL
    public static final class ProfilePhoto extends AbstractC02510am implements PartyInviteMeInfo.ProfilePhoto {
        @DoNotStrip
        public ProfilePhoto(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.parties.PartyInviteMeInfo.ProfilePhoto
        @Nullable
        public String getUri() {
            return C1Gd.A0o(this);
        }
    }

    @Override // com.oculus.graphql.oculus.parties.PartyInviteMeInfo
    @Nullable
    public PartyInviteMeInfo.CurrentParty getCurrentParty() {
        return (PartyInviteMeInfo.CurrentParty) getTree(OculusContent.FriendList.CURRENT_PARTY_COLUMN, CurrentParty.class);
    }

    @Override // com.oculus.graphql.oculus.parties.PartyInviteMeInfo
    @Nullable
    public PartyInviteMeInfo.ProfilePhoto getProfilePhoto() {
        return (PartyInviteMeInfo.ProfilePhoto) getTree("profile_photo", ProfilePhoto.class);
    }

    @Override // com.oculus.graphql.oculus.parties.PartyInviteMeInfo
    @Nullable
    public PartyInviteMeInfo.UserNuxFlags getUserNuxFlags() {
        return (PartyInviteMeInfo.UserNuxFlags) getTree("user_nux_flags", UserNuxFlags.class);
    }

    @DoNotStrip
    public PartyInviteMeInfoImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.parties.PartyInviteMeInfo
    @Nullable
    public String getAlias() {
        return C1Gf.A0K(this);
    }

    @Override // com.oculus.graphql.oculus.parties.PartyInviteMeInfo
    @Nullable
    public String getId() {
        return C1Gc.A0t(this);
    }
}
