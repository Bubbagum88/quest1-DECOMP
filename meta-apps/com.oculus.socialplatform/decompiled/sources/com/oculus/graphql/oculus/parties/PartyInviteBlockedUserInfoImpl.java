package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AbstractC02510am;
import kotlin.C1Gc;
import kotlin.C1Gf;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class PartyInviteBlockedUserInfoImpl extends AbstractC02510am implements PartyInviteBlockedUserInfo {
    @DoNotStrip
    public PartyInviteBlockedUserInfoImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.parties.PartyInviteBlockedUserInfo
    @Nullable
    public String getAlias() {
        return C1Gf.A0K(this);
    }

    @Override // com.oculus.graphql.oculus.parties.PartyInviteBlockedUserInfo
    @Nullable
    public String getId() {
        return C1Gc.A0t(this);
    }
}
