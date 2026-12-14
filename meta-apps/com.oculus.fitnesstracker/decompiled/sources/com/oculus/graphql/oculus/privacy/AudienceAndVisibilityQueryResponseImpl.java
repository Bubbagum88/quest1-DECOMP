package com.oculus.graphql.oculus.privacy;

import X.C0I8;
import com.oculus.graphql.oculus.privacy.AudienceAndVisibilityQueryResponse;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public final class AudienceAndVisibilityQueryResponseImpl extends C0I8 implements AudienceAndVisibilityQueryResponse {

    public final class Viewer extends C0I8 implements AudienceAndVisibilityQueryResponse.Viewer {

        public final class User extends C0I8 implements AudienceAndVisibilityQueryResponse.Viewer.User {

            public final class ActiveStatus extends C0I8 implements AudienceAndVisibilityQueryResponse.Viewer.User.ActiveStatus {
                @Override // com.oculus.graphql.oculus.privacy.AudienceAndVisibilityQueryResponse.Viewer.User.ActiveStatus
                public UserPrivacySettingsListConnectionFragment asUserPrivacySettingsListConnectionFragment() {
                    return new UserPrivacySettingsListConnectionFragmentImpl(this.mRawModel);
                }

                public ActiveStatus(JSONObject jSONObject) {
                    super(jSONObject);
                }
            }

            public final class CurrentActivity extends C0I8 implements AudienceAndVisibilityQueryResponse.Viewer.User.CurrentActivity {
                @Override // com.oculus.graphql.oculus.privacy.AudienceAndVisibilityQueryResponse.Viewer.User.CurrentActivity
                public UserPrivacySettingsListConnectionFragment asUserPrivacySettingsListConnectionFragment() {
                    return new UserPrivacySettingsListConnectionFragmentImpl(this.mRawModel);
                }

                public CurrentActivity(JSONObject jSONObject) {
                    super(jSONObject);
                }
            }

            public final class RichPresence extends C0I8 implements AudienceAndVisibilityQueryResponse.Viewer.User.RichPresence {
                @Override // com.oculus.graphql.oculus.privacy.AudienceAndVisibilityQueryResponse.Viewer.User.RichPresence
                public UserPrivacySettingsListConnectionFragment asUserPrivacySettingsListConnectionFragment() {
                    return new UserPrivacySettingsListConnectionFragmentImpl(this.mRawModel);
                }

                public RichPresence(JSONObject jSONObject) {
                    super(jSONObject);
                }
            }

            @Override // com.oculus.graphql.oculus.privacy.AudienceAndVisibilityQueryResponse.Viewer.User
            public AudienceAndVisibilityQueryResponse.Viewer.User.ActiveStatus getActiveStatus() {
                return (AudienceAndVisibilityQueryResponse.Viewer.User.ActiveStatus) getTree("activeStatus", ActiveStatus.class);
            }

            @Override // com.oculus.graphql.oculus.privacy.AudienceAndVisibilityQueryResponse.Viewer.User
            public AudienceAndVisibilityQueryResponse.Viewer.User.CurrentActivity getCurrentActivity() {
                return (AudienceAndVisibilityQueryResponse.Viewer.User.CurrentActivity) getTree("currentActivity", CurrentActivity.class);
            }

            @Override // com.oculus.graphql.oculus.privacy.AudienceAndVisibilityQueryResponse.Viewer.User
            public String getDisplayName() {
                return getNullableString("display_name");
            }

            @Override // com.oculus.graphql.oculus.privacy.AudienceAndVisibilityQueryResponse.Viewer.User
            public AudienceAndVisibilityQueryResponse.Viewer.User.RichPresence getRichPresence() {
                return (AudienceAndVisibilityQueryResponse.Viewer.User.RichPresence) getTree("richPresence", RichPresence.class);
            }

            public User(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @Override // com.oculus.graphql.oculus.privacy.AudienceAndVisibilityQueryResponse.Viewer
        public AudienceAndVisibilityQueryResponse.Viewer.User getUser() {
            return (AudienceAndVisibilityQueryResponse.Viewer.User) getTree("user", User.class);
        }

        public Viewer(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.oculus.privacy.AudienceAndVisibilityQueryResponse
    public AudienceAndVisibilityQueryResponse.Viewer getViewer() {
        return (AudienceAndVisibilityQueryResponse.Viewer) getTree("viewer", Viewer.class);
    }

    public AudienceAndVisibilityQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
