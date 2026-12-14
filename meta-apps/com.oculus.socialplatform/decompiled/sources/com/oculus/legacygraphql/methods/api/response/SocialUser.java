package com.oculus.legacygraphql.methods.api.response;

import com.oculus.horizon.api.common.user.ProfilePhoto;
import java.util.ArrayList;
import javax.annotation.Nullable;

/* loaded from: classes2.dex */
public class SocialUser {
    public String alias;
    public boolean can_viewer_message;

    @Nullable
    public CurrentParty current_party;

    @Nullable
    public String follow_status;
    public String friend_status;
    public String id;
    public boolean is_blocked_by_viewer;
    public boolean is_in_room;
    public boolean is_presence_deeplink_joinable;

    @Nullable
    public Presence most_recent_presence;

    @Nullable
    public String mutual_context_string;
    public String name;

    @Nullable
    public ArrayList<SocialUser> people_nearby;

    @Nullable
    public String presence;
    public String presence_status;
    public ProfilePhoto profile_photo;

    @Nullable
    public String profile_status;

    @Nullable
    public String proxy_user_id;

    @Nullable
    public String user_id;

    public static class CurrentParty {
        public String id;
        public String join_policy;
        public String max_size;
        public PartyUsers party_users;
    }

    public static class PartyUsers {
        public String count;
    }

    public static class Presence {
        public String deeplink_message_for_deeplink_target;
        public String destination_api_name;
        public String id;

        @Nullable
        public String last_active_description;

        @Nullable
        public String launch_params_as_json_string;
        public String scoped_user_id;
        public ArrayList<SocialDeeplinkTarget> vr_apps_for_deeplink_target;
    }
}
