package com.oculus.graphql.oculus.privacy;

/* loaded from: classes2.dex */
public interface AudienceAndVisibilityQueryResponse {

    public interface Viewer {

        public interface User {

            public interface ActiveStatus {
                UserPrivacySettingsListConnectionFragment asUserPrivacySettingsListConnectionFragment();
            }

            public interface CurrentActivity {
                UserPrivacySettingsListConnectionFragment asUserPrivacySettingsListConnectionFragment();
            }

            public interface RichPresence {
                UserPrivacySettingsListConnectionFragment asUserPrivacySettingsListConnectionFragment();
            }

            ActiveStatus getActiveStatus();

            CurrentActivity getCurrentActivity();

            String getDisplayName();

            RichPresence getRichPresence();
        }

        User getUser();
    }

    Viewer getViewer();
}
