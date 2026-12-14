package com.oculus.graphql.oculus.follower.mutations;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.follower.fragments.OculusUser;
import com.oculus.graphql.oculus.follower.fragments.OculusUserImpl;
import com.oculus.graphql.oculus.follower.mutations.SendFollowRequestMutationResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AbstractC02510am;
import kotlin.C1Gc;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class SendFollowRequestMutationResponseImpl extends AbstractC02510am implements SendFollowRequestMutationResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class XocFollowRequestsSend extends AbstractC02510am implements SendFollowRequestMutationResponse.XocFollowRequestsSend {

        @GeneratedGraphQL
        @ThreadSafe
        public static final class SentFollowRequestees extends AbstractC02510am implements SendFollowRequestMutationResponse.XocFollowRequestsSend.SentFollowRequestees {

            @ThreadSafe
            @GeneratedGraphQL
            public static final class InlineUser extends AbstractC02510am implements SendFollowRequestMutationResponse.XocFollowRequestsSend.SentFollowRequestees.InlineUser {
                @Override // com.oculus.graphql.oculus.follower.mutations.SendFollowRequestMutationResponse.XocFollowRequestsSend.SentFollowRequestees.InlineUser
                public OculusUser asOculusUser() {
                    return new OculusUserImpl(this.mRawModel);
                }

                @DoNotStrip
                public InlineUser(JSONObject jSONObject) {
                    super(jSONObject);
                }
            }

            @DoNotStrip
            public SentFollowRequestees(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.follower.mutations.SendFollowRequestMutationResponse.XocFollowRequestsSend.SentFollowRequestees
            @Nullable
            public SendFollowRequestMutationResponse.XocFollowRequestsSend.SentFollowRequestees.InlineUser asInlineUser() {
                if (C1Gc.A05(this) != 2645995) {
                    return null;
                }
                return new InlineUser(this.mRawModel);
            }
        }

        @Override // com.oculus.graphql.oculus.follower.mutations.SendFollowRequestMutationResponse.XocFollowRequestsSend
        public ImmutableList<? extends SendFollowRequestMutationResponse.XocFollowRequestsSend.SentFollowRequestees> getSentFollowRequestees() {
            return getTreeList("sent_follow_requestees", SentFollowRequestees.class);
        }

        @DoNotStrip
        public XocFollowRequestsSend(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.oculus.follower.mutations.SendFollowRequestMutationResponse
    @Nullable
    public SendFollowRequestMutationResponse.XocFollowRequestsSend getXocFollowRequestsSend() {
        return (SendFollowRequestMutationResponse.XocFollowRequestsSend) getTree("xoc_follow_requests_send", XocFollowRequestsSend.class);
    }

    @DoNotStrip
    public SendFollowRequestMutationResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
