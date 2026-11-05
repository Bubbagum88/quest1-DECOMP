package com.oculus.graphql.oculus.privacy;

import com.facebook.graphql.minimal.model.MinimalFragmentModel;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.privacy.AudienceAndVisibilityQueryResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class AudienceAndVisibilityQueryResponseImpl extends MinimalFragmentModel implements AudienceAndVisibilityQueryResponse {
    @DoNotStrip
    public AudienceAndVisibilityQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.privacy.AudienceAndVisibilityQueryResponse
    @Nullable
    public AudienceAndVisibilityQueryResponse.Viewer getViewer() {
        return (AudienceAndVisibilityQueryResponse.Viewer) getTree("viewer", Viewer.class);
    }

    @GeneratedGraphQL
    @ThreadSafe
    public static final class Viewer extends MinimalFragmentModel implements AudienceAndVisibilityQueryResponse.Viewer {
        @DoNotStrip
        public Viewer(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.privacy.AudienceAndVisibilityQueryResponse.Viewer
        @Nullable
        public AudienceAndVisibilityQueryResponse.Viewer.User getUser() {
            return (AudienceAndVisibilityQueryResponse.Viewer.User) getTree("user", User.class);
        }

        @GeneratedGraphQL
        @ThreadSafe
        public static final class User extends MinimalFragmentModel implements AudienceAndVisibilityQueryResponse.Viewer.User {
            @DoNotStrip
            public User(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.privacy.AudienceAndVisibilityQueryResponse.Viewer.User
            @Nullable
            public String getDisplayName() {
                return getNullableString("display_name");
            }

            @Override // com.oculus.graphql.oculus.privacy.AudienceAndVisibilityQueryResponse.Viewer.User
            @Nullable
            public AudienceAndVisibilityQueryResponse.Viewer.User.ActiveStatus getActiveStatus() {
                return (AudienceAndVisibilityQueryResponse.Viewer.User.ActiveStatus) getTree("activeStatus", ActiveStatus.class);
            }

            @ThreadSafe
            @GeneratedGraphQL
            public static final class ActiveStatus extends MinimalFragmentModel implements AudienceAndVisibilityQueryResponse.Viewer.User.ActiveStatus {
                @DoNotStrip
                public ActiveStatus(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.privacy.AudienceAndVisibilityQueryResponse.Viewer.User.ActiveStatus
                public UserPrivacySettingsListConnectionFragment asUserPrivacySettingsListConnectionFragment() {
                    return new UserPrivacySettingsListConnectionFragmentImpl(this.mRawModel);
                }
            }

            @Override // com.oculus.graphql.oculus.privacy.AudienceAndVisibilityQueryResponse.Viewer.User
            @Nullable
            public AudienceAndVisibilityQueryResponse.Viewer.User.RichPresence getRichPresence() {
                return (AudienceAndVisibilityQueryResponse.Viewer.User.RichPresence) getTree("richPresence", RichPresence.class);
            }

            @ThreadSafe
            @GeneratedGraphQL
            public static final class RichPresence extends MinimalFragmentModel implements AudienceAndVisibilityQueryResponse.Viewer.User.RichPresence {
                @DoNotStrip
                public RichPresence(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.privacy.AudienceAndVisibilityQueryResponse.Viewer.User.RichPresence
                public UserPrivacySettingsListConnectionFragment asUserPrivacySettingsListConnectionFragment() {
                    return new UserPrivacySettingsListConnectionFragmentImpl(this.mRawModel);
                }
            }

            @Override // com.oculus.graphql.oculus.privacy.AudienceAndVisibilityQueryResponse.Viewer.User
            @Nullable
            public AudienceAndVisibilityQueryResponse.Viewer.User.CurrentActivity getCurrentActivity() {
                return (AudienceAndVisibilityQueryResponse.Viewer.User.CurrentActivity) getTree("currentActivity", CurrentActivity.class);
            }

            @ThreadSafe
            @GeneratedGraphQL
            public static final class CurrentActivity extends MinimalFragmentModel implements AudienceAndVisibilityQueryResponse.Viewer.User.CurrentActivity {
                @DoNotStrip
                public CurrentActivity(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.privacy.AudienceAndVisibilityQueryResponse.Viewer.User.CurrentActivity
                public UserPrivacySettingsListConnectionFragment asUserPrivacySettingsListConnectionFragment() {
                    return new UserPrivacySettingsListConnectionFragmentImpl(this.mRawModel);
                }
            }
        }
    }
}
