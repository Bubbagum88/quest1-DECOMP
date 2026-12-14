package com.oculus.graphql.oculus.messengercall;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.messengercall.OCCParticipantFragment;
import com.oculus.panelapp.messengercall.util.CallNotificationHelper;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AbstractC02510am;
import kotlin.C17194Xx;
import kotlin.C1Gc;
import kotlin.C1Ge;
import kotlin.C1Gf;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class OCCParticipantFragmentImpl extends AbstractC02510am implements OCCParticipantFragment {

    @ThreadSafe
    @GeneratedGraphQL
    public static final class ProfilePicture extends AbstractC02510am implements OCCParticipantFragment.ProfilePicture {
        @Override // com.oculus.graphql.oculus.messengercall.OCCParticipantFragment.ProfilePicture
        @Nullable
        public String getDownloadableUri() {
            return getNullableString("downloadable_uri");
        }

        @DoNotStrip
        public ProfilePicture(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.oculus.messengercall.OCCParticipantFragment
    @Nullable
    public String getPresence() {
        return getNullableString("presence");
    }

    @Override // com.oculus.graphql.oculus.messengercall.OCCParticipantFragment
    @Nullable
    public OCCParticipantFragment.ProfilePicture getProfilePicture() {
        return (OCCParticipantFragment.ProfilePicture) getTree(CallNotificationHelper.NOTIFICATION_EXTRA_PROFILE_PICTURE, ProfilePicture.class);
    }

    @Override // com.oculus.graphql.oculus.messengercall.OCCParticipantFragment
    @Nullable
    public String getProxyUserId() {
        return getNullableString("proxy_user_id");
    }

    @Override // com.oculus.graphql.oculus.messengercall.OCCParticipantFragment
    public boolean hasCanViewerMessage() {
        return hasFieldValue("can_viewer_message");
    }

    @Override // com.oculus.graphql.oculus.messengercall.OCCParticipantFragment
    public boolean hasIsBlockedByViewer() {
        return hasFieldValue("is_blocked_by_viewer");
    }

    @DoNotStrip
    public OCCParticipantFragmentImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.messengercall.OCCParticipantFragment
    @Nullable
    public String getAlias() {
        return C1Gf.A0K(this);
    }

    @Override // com.oculus.graphql.oculus.messengercall.OCCParticipantFragment
    public boolean getCanViewerMessage() {
        return C17194Xx.A0k(this);
    }

    @Override // com.oculus.graphql.oculus.messengercall.OCCParticipantFragment
    @Nullable
    public String getId() {
        return C1Gc.A0t(this);
    }

    @Override // com.oculus.graphql.oculus.messengercall.OCCParticipantFragment
    public boolean getIsBlockedByViewer() {
        return C1Ge.A1X(this);
    }
}
