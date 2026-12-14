package com.oculus.graphql.oculus.application_invites.mutations;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.application_invites.mutations.CancelInviteMutationResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AbstractC02510am;
import kotlin.C1Gc;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class CancelInviteMutationResponseImpl extends AbstractC02510am implements CancelInviteMutationResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class DeactivateSentApplicationInvitesSdkUser extends AbstractC02510am implements CancelInviteMutationResponse.DeactivateSentApplicationInvitesSdkUser {

        @ThreadSafe
        @GeneratedGraphQL
        public static final class SdkUser extends AbstractC02510am implements CancelInviteMutationResponse.DeactivateSentApplicationInvitesSdkUser.SdkUser {
            @DoNotStrip
            public SdkUser(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.application_invites.mutations.CancelInviteMutationResponse.DeactivateSentApplicationInvitesSdkUser.SdkUser
            @Nullable
            public String getId() {
                return C1Gc.A0t(this);
            }
        }

        @Override // com.oculus.graphql.oculus.application_invites.mutations.CancelInviteMutationResponse.DeactivateSentApplicationInvitesSdkUser
        @Nullable
        public CancelInviteMutationResponse.DeactivateSentApplicationInvitesSdkUser.SdkUser getSdkUser() {
            return (CancelInviteMutationResponse.DeactivateSentApplicationInvitesSdkUser.SdkUser) getTree("sdk_user", SdkUser.class);
        }

        @DoNotStrip
        public DeactivateSentApplicationInvitesSdkUser(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.oculus.application_invites.mutations.CancelInviteMutationResponse
    @Nullable
    public CancelInviteMutationResponse.DeactivateSentApplicationInvitesSdkUser getDeactivateSentApplicationInvitesSdkUser() {
        return (CancelInviteMutationResponse.DeactivateSentApplicationInvitesSdkUser) getTree("deactivate_sent_application_invites_sdk_user", DeactivateSentApplicationInvitesSdkUser.class);
    }

    @DoNotStrip
    public CancelInviteMutationResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
