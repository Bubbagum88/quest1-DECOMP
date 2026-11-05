package com.oculus.graphql.oculus.follower.mutations;

import com.facebook.graphql.minimal.model.MinimalFragmentModel;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.follower.fragments.OculusUser;
import com.oculus.graphql.oculus.follower.fragments.OculusUserImpl;
import com.oculus.graphql.oculus.follower.mutations.SendFollowRequestMutationResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class SendFollowRequestMutationResponseImpl extends MinimalFragmentModel implements SendFollowRequestMutationResponse {
    @DoNotStrip
    public SendFollowRequestMutationResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.follower.mutations.SendFollowRequestMutationResponse
    @Nullable
    public SendFollowRequestMutationResponse.XocFollowRequestsSend getXocFollowRequestsSend() {
        return (SendFollowRequestMutationResponse.XocFollowRequestsSend) getTree("xoc_follow_requests_send", XocFollowRequestsSend.class);
    }

    @GeneratedGraphQL
    @ThreadSafe
    public static final class XocFollowRequestsSend extends MinimalFragmentModel implements SendFollowRequestMutationResponse.XocFollowRequestsSend {
        @DoNotStrip
        public XocFollowRequestsSend(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.follower.mutations.SendFollowRequestMutationResponse.XocFollowRequestsSend
        public ImmutableList<? extends SendFollowRequestMutationResponse.XocFollowRequestsSend.SentFollowRequestees> getSentFollowRequestees() {
            return getTreeList("sent_follow_requestees", SentFollowRequestees.class);
        }

        @GeneratedGraphQL
        @ThreadSafe
        public static final class SentFollowRequestees extends MinimalFragmentModel implements SendFollowRequestMutationResponse.XocFollowRequestsSend.SentFollowRequestees {
            @DoNotStrip
            public SentFollowRequestees(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.follower.mutations.SendFollowRequestMutationResponse.XocFollowRequestsSend.SentFollowRequestees
            @Nullable
            public SendFollowRequestMutationResponse.XocFollowRequestsSend.SentFollowRequestees.InlineUser asInlineUser() {
                if (this.mRawModel.optString("__typename").hashCode() != 2645995) {
                    return null;
                }
                return new InlineUser(this.mRawModel);
            }

            @ThreadSafe
            @GeneratedGraphQL
            public static final class InlineUser extends MinimalFragmentModel implements SendFollowRequestMutationResponse.XocFollowRequestsSend.SentFollowRequestees.InlineUser {
                @DoNotStrip
                public InlineUser(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.follower.mutations.SendFollowRequestMutationResponse.XocFollowRequestsSend.SentFollowRequestees.InlineUser
                public OculusUser asOculusUser() {
                    return new OculusUserImpl(this.mRawModel);
                }
            }
        }
    }
}
