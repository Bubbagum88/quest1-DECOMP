package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.enums.GraphQLUserFriendStatusEnum;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AbstractC02510am;
import kotlin.C1Ge;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class PartyInviteUserInfoImpl extends AbstractC02510am implements PartyInviteUserInfo {
    @Override // com.oculus.graphql.oculus.parties.PartyInviteUserInfo
    public PresenceInfo asPresenceInfo() {
        return new PresenceInfoImpl(this.mRawModel);
    }

    @DoNotStrip
    public PartyInviteUserInfoImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.parties.PartyInviteUserInfo
    @Nullable
    public GraphQLUserFriendStatusEnum getFriendStatus() {
        return C1Ge.A0O(this);
    }
}
