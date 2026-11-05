package com.oculus.graphql.oculus.privacy;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface AudienceAndVisibilityQueryResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public interface Viewer {

        @GeneratedGraphQL
        @ThreadSafe
        public interface User {

            @ThreadSafe
            @GeneratedGraphQL
            public interface ActiveStatus {
                UserPrivacySettingsListConnectionFragment asUserPrivacySettingsListConnectionFragment();
            }

            @ThreadSafe
            @GeneratedGraphQL
            public interface CurrentActivity {
                UserPrivacySettingsListConnectionFragment asUserPrivacySettingsListConnectionFragment();
            }

            @ThreadSafe
            @GeneratedGraphQL
            public interface RichPresence {
                UserPrivacySettingsListConnectionFragment asUserPrivacySettingsListConnectionFragment();
            }

            @Nullable
            ActiveStatus getActiveStatus();

            @Nullable
            CurrentActivity getCurrentActivity();

            @Nullable
            String getDisplayName();

            @Nullable
            RichPresence getRichPresence();
        }

        @Nullable
        User getUser();
    }

    @Nullable
    Viewer getViewer();
}
