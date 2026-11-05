package com.oculus.legacygraphql.methods.api.response;

import com.oculus.http.core.annotations.SingleEntryMapResponse;

@SingleEntryMapResponse
/* loaded from: classes2.dex */
public class SocialViewerInfoResponse {
    public User user;

    public static class AvatarImage {
        public String uri;
    }

    public static class ProfilePhoto {
        public String uri;
    }

    public static class User {
        public String alias;
        public AvatarImage avatar_image;
        public ProfilePhoto profile_photo;
        public UserNuxFlags user_nux_flags;
    }

    public static class UserNuxFlags {
        public boolean has_seen_vr_invite_profile_nux;
    }
}
