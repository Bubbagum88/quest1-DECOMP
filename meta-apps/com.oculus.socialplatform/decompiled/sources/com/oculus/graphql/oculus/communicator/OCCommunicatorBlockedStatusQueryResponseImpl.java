package com.oculus.graphql.oculus.communicator;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.communicator.OCCommunicatorBlockedStatusQueryResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AbstractC02510am;
import kotlin.C1Gb;
import kotlin.C1Gc;
import kotlin.C1Ge;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class OCCommunicatorBlockedStatusQueryResponseImpl extends AbstractC02510am implements OCCommunicatorBlockedStatusQueryResponse {

    @ThreadSafe
    @GeneratedGraphQL
    public static final class UserOrBlockedUsers extends AbstractC02510am implements OCCommunicatorBlockedStatusQueryResponse.UserOrBlockedUsers {
        @Override // com.oculus.graphql.oculus.communicator.OCCommunicatorBlockedStatusQueryResponse.UserOrBlockedUsers
        @Nullable
        public String getPossiblyBlockedRealUserId() {
            return getNullableString(C1Gb.A00(2));
        }

        @Override // com.oculus.graphql.oculus.communicator.OCCommunicatorBlockedStatusQueryResponse.UserOrBlockedUsers
        @Nullable
        public String getProxyUserId() {
            return getNullableString("proxy_user_id");
        }

        @Override // com.oculus.graphql.oculus.communicator.OCCommunicatorBlockedStatusQueryResponse.UserOrBlockedUsers
        public boolean hasIsBlockedByViewer() {
            return hasFieldValue("is_blocked_by_viewer");
        }

        @DoNotStrip
        public UserOrBlockedUsers(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.communicator.OCCommunicatorBlockedStatusQueryResponse.UserOrBlockedUsers
        @Nullable
        public String getId() {
            return C1Gc.A0t(this);
        }

        @Override // com.oculus.graphql.oculus.communicator.OCCommunicatorBlockedStatusQueryResponse.UserOrBlockedUsers
        public boolean getIsBlockedByViewer() {
            return C1Ge.A1X(this);
        }
    }

    @Override // com.oculus.graphql.oculus.communicator.OCCommunicatorBlockedStatusQueryResponse
    public ImmutableList<? extends OCCommunicatorBlockedStatusQueryResponse.UserOrBlockedUsers> getUserOrBlockedUsers() {
        return getTreeList("user_or_blocked_users", UserOrBlockedUsers.class);
    }

    @DoNotStrip
    public OCCommunicatorBlockedStatusQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
