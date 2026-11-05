package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.minimal.model.MinimalFragmentModel;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class PartyInviteBlockedUserInfoImpl extends MinimalFragmentModel implements PartyInviteBlockedUserInfo {
    @DoNotStrip
    public PartyInviteBlockedUserInfoImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.parties.PartyInviteBlockedUserInfo
    @Nullable
    public String getId() {
        return getNullableString("id");
    }

    @Override // com.oculus.graphql.oculus.parties.PartyInviteBlockedUserInfo
    @Nullable
    public String getAlias() {
        return getNullableString("alias");
    }
}
