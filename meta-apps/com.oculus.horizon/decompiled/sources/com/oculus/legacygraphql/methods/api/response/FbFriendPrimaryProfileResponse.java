package com.oculus.legacygraphql.methods.api.response;

import com.oculus.http.core.annotations.SingleEntryMapResponse;
import java.util.ArrayList;
import javax.annotation.Nullable;

@SingleEntryMapResponse
/* loaded from: classes2.dex */
public class FbFriendPrimaryProfileResponse {
    public FbFriendPrimaryProfile fb_friend_primary_profile;
    public Viewer viewer;

    public static class FbFriendPrimaryProfile {
        public String bio;
        public boolean is_currently_active;
        public long last_active_time;
        public String name;
        public OcUser oc_user;
        public String profile_picture_uri;
    }

    public static class Node {
        public String id;
    }

    public static class Nodes {

        @Nullable
        public ArrayList<Node> nodes;
    }

    public static class OcUser {
        public Party current_party;
        public String friend_status;
        public String id;
        public Presence most_recent_presence;
        public String presence_status;

        @Nullable
        public String profile_name;

        @Nullable
        public String profile_username;

        @Nullable
        public String vr_alias;
    }

    public static class Party {
        public String id;
        public String join_policy;
    }

    public static class Presence {
        public boolean is_current;
        public String presence;
        public long vr_last_active_time;
    }

    public static class Viewer {
        public ViewerUser user;
        public String viewer_fb_id;
    }

    public static class ViewerParty {
        public String id;

        @Nullable
        public Nodes invited_users;
    }

    public static class ViewerUser {
        public ViewerParty current_party;
        public boolean fb_presence_sharing;

        @Nullable
        public Nodes invited_parties;
    }
}
