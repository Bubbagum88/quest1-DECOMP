package com.oculus.graphql.oculus.messengercall;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.messengercall.OCCParticipantQueryResponse;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AbstractC02510am;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class OCCParticipantQueryResponseImpl extends AbstractC02510am implements OCCParticipantQueryResponse {

    @ThreadSafe
    @GeneratedGraphQL
    public static final class UserOrBlockedUsers extends AbstractC02510am implements OCCParticipantQueryResponse.UserOrBlockedUsers {
        @Override // com.oculus.graphql.oculus.messengercall.OCCParticipantQueryResponse.UserOrBlockedUsers
        public OCCPotentiallyBlockedParticipantFragment asOCCPotentiallyBlockedParticipantFragment() {
            return new OCCPotentiallyBlockedParticipantFragmentImpl(this.mRawModel);
        }

        @DoNotStrip
        public UserOrBlockedUsers(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.oculus.messengercall.OCCParticipantQueryResponse
    public ImmutableList<? extends OCCParticipantQueryResponse.UserOrBlockedUsers> getUserOrBlockedUsers() {
        return getTreeList("user_or_blocked_users", UserOrBlockedUsers.class);
    }

    @DoNotStrip
    public OCCParticipantQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
