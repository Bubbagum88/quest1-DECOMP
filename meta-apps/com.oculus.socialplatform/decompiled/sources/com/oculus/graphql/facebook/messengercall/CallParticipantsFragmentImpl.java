package com.oculus.graphql.facebook.messengercall;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.facebook.messengercall.CallParticipantsFragment;
import com.oculus.panelapp.messengercall.util.CallNotificationHelper;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AbstractC02510am;
import kotlin.C17184Xw;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class CallParticipantsFragmentImpl extends AbstractC02510am implements CallParticipantsFragment {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class Node extends AbstractC02510am implements CallParticipantsFragment.Node {

        @ThreadSafe
        @GeneratedGraphQL
        public static final class BackgroundImage extends AbstractC02510am implements CallParticipantsFragment.Node.BackgroundImage {
            @Override // com.oculus.graphql.facebook.messengercall.CallParticipantsFragment.Node.BackgroundImage
            @Nullable
            public String getDownloadableUri() {
                return getNullableString("downloadable_uri");
            }

            @DoNotStrip
            public BackgroundImage(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @ThreadSafe
        @GeneratedGraphQL
        public static final class LastActiveMessagesStatus extends AbstractC02510am implements CallParticipantsFragment.Node.LastActiveMessagesStatus {
            @Override // com.oculus.graphql.facebook.messengercall.CallParticipantsFragment.Node.LastActiveMessagesStatus
            public boolean getIsCurrentlyActive() {
                return this.mRawModel.optBoolean("is_currently_active");
            }

            @Override // com.oculus.graphql.facebook.messengercall.CallParticipantsFragment.Node.LastActiveMessagesStatus
            public long getTime() {
                return this.mRawModel.optLong("time");
            }

            @Override // com.oculus.graphql.facebook.messengercall.CallParticipantsFragment.Node.LastActiveMessagesStatus
            public boolean hasIsCurrentlyActive() {
                return hasFieldValue("is_currently_active");
            }

            @DoNotStrip
            public LastActiveMessagesStatus(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.facebook.messengercall.CallParticipantsFragment.Node.LastActiveMessagesStatus
            public boolean hasTime() {
                return hasFieldValue("time");
            }
        }

        @ThreadSafe
        @GeneratedGraphQL
        public static final class ProfilePicture extends AbstractC02510am implements CallParticipantsFragment.Node.ProfilePicture {
            @Override // com.oculus.graphql.facebook.messengercall.CallParticipantsFragment.Node.ProfilePicture
            @Nullable
            public String getDownloadableUri() {
                return getNullableString("downloadable_uri");
            }

            @DoNotStrip
            public ProfilePicture(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @GeneratedGraphQL
        @ThreadSafe
        public static final class VrData extends AbstractC02510am implements CallParticipantsFragment.Node.VrData {

            @ThreadSafe
            @GeneratedGraphQL
            public static final class VrPersona extends AbstractC02510am implements CallParticipantsFragment.Node.VrData.VrPersona {
                @DoNotStrip
                public VrPersona(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.facebook.messengercall.CallParticipantsFragment.Node.VrData.VrPersona
                @Nullable
                public String getOcId() {
                    return getNullableString("oc_id");
                }

                @Override // com.oculus.graphql.facebook.messengercall.CallParticipantsFragment.Node.VrData.VrPersona
                @Nullable
                public String getVrAlias() {
                    return getNullableString("vr_alias");
                }

                @Override // com.oculus.graphql.facebook.messengercall.CallParticipantsFragment.Node.VrData.VrPersona
                @Nullable
                public String getVrPresence() {
                    return getNullableString("vr_presence");
                }
            }

            @Override // com.oculus.graphql.facebook.messengercall.CallParticipantsFragment.Node.VrData
            @Nullable
            public CallParticipantsFragment.Node.VrData.VrPersona getVrPersona() {
                return (CallParticipantsFragment.Node.VrData.VrPersona) getTree("vr_persona", VrPersona.class);
            }

            @DoNotStrip
            public VrData(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @Override // com.oculus.graphql.facebook.messengercall.CallParticipantsFragment.Node
        @Nullable
        public CallParticipantsFragment.Node.BackgroundImage getBackgroundImage() {
            return (CallParticipantsFragment.Node.BackgroundImage) getTree("background_image", BackgroundImage.class);
        }

        @Override // com.oculus.graphql.facebook.messengercall.CallParticipantsFragment.Node
        public boolean getIsMessageBlockedByViewer() {
            return this.mRawModel.optBoolean("is_message_blocked_by_viewer");
        }

        @Override // com.oculus.graphql.facebook.messengercall.CallParticipantsFragment.Node
        @Nullable
        public CallParticipantsFragment.Node.LastActiveMessagesStatus getLastActiveMessagesStatus() {
            return (CallParticipantsFragment.Node.LastActiveMessagesStatus) getTree(C17184Xw.A00(1), LastActiveMessagesStatus.class);
        }

        @Override // com.oculus.graphql.facebook.messengercall.CallParticipantsFragment.Node
        @Nullable
        public String getName() {
            return getNullableString("name");
        }

        @Override // com.oculus.graphql.facebook.messengercall.CallParticipantsFragment.Node
        @Nullable
        public CallParticipantsFragment.Node.ProfilePicture getProfilePicture() {
            return (CallParticipantsFragment.Node.ProfilePicture) getTree(CallNotificationHelper.NOTIFICATION_EXTRA_PROFILE_PICTURE, ProfilePicture.class);
        }

        @Override // com.oculus.graphql.facebook.messengercall.CallParticipantsFragment.Node
        @Nullable
        public CallParticipantsFragment.Node.VrData getVrData() {
            return (CallParticipantsFragment.Node.VrData) getTree("vr_data", VrData.class);
        }

        @Override // com.oculus.graphql.facebook.messengercall.CallParticipantsFragment.Node
        public boolean hasIsBlockedByViewer() {
            return hasFieldValue("is_blocked_by_viewer");
        }

        @Override // com.oculus.graphql.facebook.messengercall.CallParticipantsFragment.Node
        public boolean hasIsMessageBlockedByViewer() {
            return hasFieldValue("is_message_blocked_by_viewer");
        }

        @DoNotStrip
        public Node(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.facebook.messengercall.CallParticipantsFragment.Node
        @Nullable
        public String getId() {
            return C1Gc.A0t(this);
        }

        @Override // com.oculus.graphql.facebook.messengercall.CallParticipantsFragment.Node
        public boolean getIsBlockedByViewer() {
            return C1Ge.A1X(this);
        }

        @Override // com.oculus.graphql.facebook.messengercall.CallParticipantsFragment.Node
        @Nullable
        public String getShortName() {
            return getNullableString("short_name");
        }
    }

    @Override // com.oculus.graphql.facebook.messengercall.CallParticipantsFragment
    @Nullable
    public CallParticipantsFragment.Node getNode() {
        return (CallParticipantsFragment.Node) C1Gd.A0J(this, Node.class);
    }

    @DoNotStrip
    public CallParticipantsFragmentImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
