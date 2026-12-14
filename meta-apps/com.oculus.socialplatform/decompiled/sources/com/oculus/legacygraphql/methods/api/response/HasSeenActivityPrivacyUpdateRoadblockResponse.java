package com.oculus.legacygraphql.methods.api.response;

import com.oculus.http.core.base.ValidatableApiResponse;
import kotlin.AnonymousClass001;

/* loaded from: classes3.dex */
public class HasSeenActivityPrivacyUpdateRoadblockResponse implements ValidatableApiResponse {
    public Viewer viewer;

    public static class SocialSettingsInfo {
        public boolean has_seen_activity_roadblock;
        public boolean has_seen_nux_on_android;
    }

    public static class Viewer {
        public SocialSettingsInfo social_settings_info;
    }

    @Override // com.oculus.http.core.base.ValidatableApiResponse
    public void validate() throws RuntimeException {
        String str;
        Viewer viewer = this.viewer;
        if (viewer == null) {
            str = "Received an invalid HasSeenActivityPrivacyUpdateRoadblockResponse. Response didn't have a viewer";
        } else if (viewer.social_settings_info != null) {
            return;
        } else {
            str = "Received an invalid HasSeenActivityPrivacyUpdateRoadblockResponse. Viewer didn't have a social_settings_info";
        }
        throw AnonymousClass001.A0O(str);
    }
}
