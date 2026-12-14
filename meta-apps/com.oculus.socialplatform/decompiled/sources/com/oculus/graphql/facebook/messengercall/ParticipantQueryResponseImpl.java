package com.oculus.graphql.facebook.messengercall;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.facebook.messengercall.ParticipantQueryResponse;
import com.oculus.panelapp.messengercall.util.CallNotificationHelper;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AbstractC02510am;
import kotlin.C17194Xx;
import kotlin.C1Gc;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class ParticipantQueryResponseImpl extends AbstractC02510am implements ParticipantQueryResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class FetchUser extends AbstractC02510am implements ParticipantQueryResponse.FetchUser {

        @ThreadSafe
        @GeneratedGraphQL
        public static final class ProfilePicture extends AbstractC02510am implements ParticipantQueryResponse.FetchUser.ProfilePicture {
            @Override // com.oculus.graphql.facebook.messengercall.ParticipantQueryResponse.FetchUser.ProfilePicture
            @Nullable
            public String getDownloadableUri() {
                return getNullableString("downloadable_uri");
            }

            @DoNotStrip
            public ProfilePicture(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @Override // com.oculus.graphql.facebook.messengercall.ParticipantQueryResponse.FetchUser
        @Nullable
        public ParticipantQueryResponse.FetchUser.ProfilePicture getProfilePicture() {
            return (ParticipantQueryResponse.FetchUser.ProfilePicture) getTree(CallNotificationHelper.NOTIFICATION_EXTRA_PROFILE_PICTURE, ProfilePicture.class);
        }

        @DoNotStrip
        public FetchUser(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.facebook.messengercall.ParticipantQueryResponse.FetchUser
        @Nullable
        public String getId() {
            return C1Gc.A0t(this);
        }

        @Override // com.oculus.graphql.facebook.messengercall.ParticipantQueryResponse.FetchUser
        @Nullable
        public String getName() {
            return C17194Xx.A0Q(this);
        }
    }

    @Override // com.oculus.graphql.facebook.messengercall.ParticipantQueryResponse
    @Nullable
    public ParticipantQueryResponse.FetchUser getFetchUser() {
        return (ParticipantQueryResponse.FetchUser) getTree("fetch__User", FetchUser.class);
    }

    @DoNotStrip
    public ParticipantQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
