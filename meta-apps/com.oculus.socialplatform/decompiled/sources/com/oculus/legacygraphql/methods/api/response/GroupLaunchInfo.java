package com.oculus.legacygraphql.methods.api.response;

import java.util.ArrayList;
import java.util.List;
import javax.annotation.Nullable;

/* loaded from: classes2.dex */
public class GroupLaunchInfo {

    @Nullable
    public Creator creator;
    public String id;
    public boolean only_quest_users;

    @Nullable
    public Room room;
    public String state;

    @Nullable
    public GroupLaunchUsers users;
    public DeeplinkTarget vr_deeplink_target;

    public static class Application {
        public String display_name;
        public String id;
        public Boolean is_viewer_entitled;
        public IconImage vr_icon_image;
    }

    public static class Creator {
        public String id;
    }

    public static class DeeplinkTarget {
        public String deeplink_message_for_deeplink_target;
        public String description_for_deeplink_target_website;
        public IconImage icon_image_for_deeplink_target_website;
        public String id;
        public String is_external_deeplinkable;
        public int max_group_launch_capacity;
        public String name_for_deeplink_target_website;

        @Nullable
        public List<Application> vr_apps_for_deeplink_target;

        public String getId() {
            return this.id;
        }

        @Nullable
        public List<Application> getVrAppsForDeeplinkTarget() {
            return this.vr_apps_for_deeplink_target;
        }
    }

    public static class GroupLaunchUsers {
        public ArrayList<GroupLaunchUsersEdge> edges;
    }

    public static class GroupLaunchUsersEdge {
        public SocialUser node;

        @Nullable
        public String proposal_response;
    }

    public static class IconImage {
        public String uri;
    }

    public static class Room {
        public String id;
    }

    @Nullable
    public Creator getCreator() {
        return this.creator;
    }

    public DeeplinkTarget getDeeplinkTarget() {
        return this.vr_deeplink_target;
    }

    public String getId() {
        return this.id;
    }
}
