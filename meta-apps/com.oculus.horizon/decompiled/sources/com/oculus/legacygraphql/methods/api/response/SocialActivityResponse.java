package com.oculus.legacygraphql.methods.api.response;

import com.oculus.horizon.api.common.user.ProfilePhoto;
import com.oculus.http.core.annotations.SingleEntryMapResponse;

@SingleEntryMapResponse
/* loaded from: classes2.dex */
public class SocialActivityResponse {
    public SocialActivity social_activity;

    public static class SocialActivity {
        public Application application;
        public String deeplink;
        public ProfilePhoto image;
        public String subtitle;
        public String title;

        public static class Application {
            public String package_name;
        }
    }
}
