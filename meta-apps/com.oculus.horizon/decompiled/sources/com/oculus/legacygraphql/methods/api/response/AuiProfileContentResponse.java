package com.oculus.legacygraphql.methods.api.response;

import com.oculus.http.core.annotations.SingleEntryMapResponse;
import javax.annotation.Nullable;

@SingleEntryMapResponse
/* loaded from: classes2.dex */
public class AuiProfileContentResponse {
    public User user;

    public static class AvatarImage {
        public String uri;
    }

    public static class Friends {
        public int count;
    }

    public static class MostRecentPresence {
        public boolean is_current;
    }

    public static class ProfilePhoto {
        public String uri;
    }

    public static class User {
        public String alias;
        public AvatarImage avatar_image;
        public String biography;
        public Friends friends;
        public MostRecentPresence most_recent_presence;
        public String name;
        public String presence;

        @Nullable
        public String profile_name;
        public ProfilePhoto profile_photo;

        @Nullable
        public String profile_username;
    }
}
