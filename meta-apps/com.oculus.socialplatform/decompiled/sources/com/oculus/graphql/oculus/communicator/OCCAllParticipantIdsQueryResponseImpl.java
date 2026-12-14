package com.oculus.graphql.oculus.communicator;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.communicator.OCCAllParticipantIdsQueryResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AbstractC02510am;
import kotlin.C1Ge;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OCCAllParticipantIdsQueryResponseImpl extends AbstractC02510am implements OCCAllParticipantIdsQueryResponse {

    @ThreadSafe
    @GeneratedGraphQL
    public static final class XocOcOrBlockedFromProxyUser extends AbstractC02510am implements OCCAllParticipantIdsQueryResponse.XocOcOrBlockedFromProxyUser {
        @Override // com.oculus.graphql.oculus.communicator.OCCAllParticipantIdsQueryResponse.XocOcOrBlockedFromProxyUser
        public boolean hasIsBlockedByViewer() {
            return hasFieldValue("is_blocked_by_viewer");
        }

        @DoNotStrip
        public XocOcOrBlockedFromProxyUser(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.communicator.OCCAllParticipantIdsQueryResponse.XocOcOrBlockedFromProxyUser
        public boolean getIsBlockedByViewer() {
            return C1Ge.A1X(this);
        }

        @Override // com.oculus.graphql.oculus.communicator.OCCAllParticipantIdsQueryResponse.XocOcOrBlockedFromProxyUser
        @Nullable
        public String getPossiblyBlockedRealUserId() {
            return getNullableString("possibly_blocked_real_user_id");
        }

        @Override // com.oculus.graphql.oculus.communicator.OCCAllParticipantIdsQueryResponse.XocOcOrBlockedFromProxyUser
        @Nullable
        public String getProxyUserId() {
            return getNullableString("proxy_user_id");
        }
    }

    @Override // com.oculus.graphql.oculus.communicator.OCCAllParticipantIdsQueryResponse
    public ImmutableList<? extends OCCAllParticipantIdsQueryResponse.XocOcOrBlockedFromProxyUser> getXocOcOrBlockedFromProxyUser() {
        return getTreeList("xoc_oc_or_blocked_from_proxy_user", XocOcOrBlockedFromProxyUser.class);
    }

    @DoNotStrip
    public OCCAllParticipantIdsQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
