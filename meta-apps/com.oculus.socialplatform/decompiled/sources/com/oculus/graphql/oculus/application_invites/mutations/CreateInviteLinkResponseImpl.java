package com.oculus.graphql.oculus.application_invites.mutations;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.application_invites.mutations.CreateInviteLinkResponse;
import com.oculus.messengervr.fb.Constants;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AbstractC02510am;
import kotlin.C1Gc;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class CreateInviteLinkResponseImpl extends AbstractC02510am implements CreateInviteLinkResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class CreateOpenFromApplicationGroupLaunch extends AbstractC02510am implements CreateInviteLinkResponse.CreateOpenFromApplicationGroupLaunch {

        @ThreadSafe
        @GeneratedGraphQL
        public static final class GroupLaunch extends AbstractC02510am implements CreateInviteLinkResponse.CreateOpenFromApplicationGroupLaunch.GroupLaunch {
            @Override // com.oculus.graphql.oculus.application_invites.mutations.CreateInviteLinkResponse.CreateOpenFromApplicationGroupLaunch.GroupLaunch
            @Nullable
            public String getUrl() {
                return getNullableString(Constants.DUMMY_E2EE_MAILBOX_PROFILE_URL);
            }

            @DoNotStrip
            public GroupLaunch(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.application_invites.mutations.CreateInviteLinkResponse.CreateOpenFromApplicationGroupLaunch.GroupLaunch
            @Nullable
            public String getId() {
                return C1Gc.A0t(this);
            }
        }

        @Override // com.oculus.graphql.oculus.application_invites.mutations.CreateInviteLinkResponse.CreateOpenFromApplicationGroupLaunch
        @Nullable
        public CreateInviteLinkResponse.CreateOpenFromApplicationGroupLaunch.GroupLaunch getGroupLaunch() {
            return (CreateInviteLinkResponse.CreateOpenFromApplicationGroupLaunch.GroupLaunch) getTree("group_launch", GroupLaunch.class);
        }

        @DoNotStrip
        public CreateOpenFromApplicationGroupLaunch(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.oculus.application_invites.mutations.CreateInviteLinkResponse
    @Nullable
    public CreateInviteLinkResponse.CreateOpenFromApplicationGroupLaunch getCreateOpenFromApplicationGroupLaunch() {
        return (CreateInviteLinkResponse.CreateOpenFromApplicationGroupLaunch) getTree("create_open_from_application_group_launch", CreateOpenFromApplicationGroupLaunch.class);
    }

    @DoNotStrip
    public CreateInviteLinkResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
