package com.oculus.legacygraphql.methods.api.response;

import com.oculus.http.core.annotations.SingleEntryMapResponse;
import java.util.ArrayList;
import javax.annotation.Nullable;

@SingleEntryMapResponse
/* loaded from: classes2.dex */
public class VRProfileContentResponse {
    public Viewer viewer;

    public static class AvatarImage {
        public String uri;
    }

    public static class MostRecentPresence {
        public boolean is_current;
        public String presence;
        public long vr_last_active_time;
    }

    public static class Node {
        public String id;
    }

    public static class Nodes {

        @Nullable
        public ArrayList<Node> nodes;
    }

    public static class Party {
        public String id;
        public String join_policy;
    }

    public static class ProfilePhoto {
        public String uri;
    }

    public static class User {
        public ViewerParty current_party;

        @Nullable
        public Nodes invited_parties;
    }

    public static class UserOrBlockedUser {
        public String alias;
        public AvatarImage avatar_image;
        public String biography;
        public Party current_party;
        public String friend_status;
        public Boolean is_blocked_by_viewer;
        public MostRecentPresence most_recent_presence;
        public String name;
        public String presence;
        public String presence_status;

        @Nullable
        public String profile_name;
        public ProfilePhoto profile_photo;

        @Nullable
        public String profile_username;
    }

    public static class Viewer {
        public String fb_linked_status;
        public User user;
        public UserOrBlockedUser user_or_blocked_user;
    }

    public static class ViewerParty {
        public String id;

        @Nullable
        public Nodes invited_users;
    }
}
