package com.oculus.graphql.oculus.messengercall;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.messengercall.OCCMessengerCallQueryResponse;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AbstractC02510am;
import kotlin.C1Gb;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class OCCMessengerCallQueryResponseImpl extends AbstractC02510am implements OCCMessengerCallQueryResponse {

    @ThreadSafe
    @GeneratedGraphQL
    public static final class XocOcOrBlockedFromProxyUser extends AbstractC02510am implements OCCMessengerCallQueryResponse.XocOcOrBlockedFromProxyUser {
        @Override // com.oculus.graphql.oculus.messengercall.OCCMessengerCallQueryResponse.XocOcOrBlockedFromProxyUser
        public OCCPotentiallyBlockedParticipantFragment asOCCPotentiallyBlockedParticipantFragment() {
            return new OCCPotentiallyBlockedParticipantFragmentImpl(this.mRawModel);
        }

        @DoNotStrip
        public XocOcOrBlockedFromProxyUser(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.oculus.messengercall.OCCMessengerCallQueryResponse
    public ImmutableList<? extends OCCMessengerCallQueryResponse.XocOcOrBlockedFromProxyUser> getXocOcOrBlockedFromProxyUser() {
        return getTreeList(C1Gb.A00(23), XocOcOrBlockedFromProxyUser.class);
    }

    @DoNotStrip
    public OCCMessengerCallQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
