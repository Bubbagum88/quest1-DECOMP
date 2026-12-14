package com.oculus.legacygraphql.methods.api.response;

import com.oculus.http.core.annotations.SingleEntryMapResponse;
import java.util.ArrayList;
import java.util.Arrays;
import javax.annotation.Nullable;
import kotlin.AnonymousClass001;
import kotlin.C03K;
import kotlin.C1Ge;

@SingleEntryMapResponse
/* loaded from: classes2.dex */
public class PartyInfoResponse {
    public Viewer viewer;

    public static class Application {
        public String display_name;
        public IconImage icon_image;
        public String id;
        public int max_group_launch_capacity;
        public String package_name;

        public String toString() {
            StringBuilder A0j = AnonymousClass001.A0j("Application(display_name=");
            A0j.append(this.display_name);
            A0j.append(", icon_image=");
            C1Ge.A1L(this.icon_image, A0j);
            A0j.append(", id=");
            A0j.append(this.id);
            A0j.append(", max_group_launch_capacity=");
            A0j.append(this.max_group_launch_capacity);
            A0j.append(", package_name=");
            A0j.append(this.package_name);
            return AnonymousClass001.A0Z(")", A0j);
        }
    }

    public static class BlockedUser {
        public String alias;
        public String id;

        public String toString() {
            return C03K.A0F("BlockedUser(id=", this.id, ", alias=", this.alias, ")");
        }
    }

    public static class CallDoor {

        @Nullable
        public String id;

        @Nullable
        public String getId() {
            return this.id;
        }

        public String toString() {
            return C03K.A0C("CallDoor(id=", this.id, ")");
        }
    }

    public static class CurrentParty {

        @Nullable
        public HomeInstance anchored_home_instance;

        @Nullable
        public CallDoor call_door;

        @Nullable
        public Group group;
        public boolean has_active_link_sharing;
        public String id;
        public InvitedUsers invited_users;
        public String join_policy;
        public int max_size;
        public boolean only_quest_users;
        public PartyBlockedUsers party_blocked_invited_users;
        public PartyBlockedUsers party_blocked_users;
        public GroupLaunchInfo party_group_launch;
        public PartyInviteActivity party_invite_activity;
        public SocialUser party_leader;
        public String party_type;
        public PartyUsers party_users;

        @Nullable
        public HomeInstance getAnchoredHomeInstance() {
            return this.anchored_home_instance;
        }

        @Nullable
        public CallDoor getCallDoor() {
            return this.call_door;
        }

        @Nullable
        public Group getGroup() {
            return this.group;
        }

        public String getId() {
            return this.id;
        }

        public GroupLaunchInfo getPartyGroupLaunch() {
            return this.party_group_launch;
        }

        public SocialUser getPartyLeader() {
            return this.party_leader;
        }

        @Nullable
        public PartyUsers getPartyUsers() {
            return this.party_users;
        }

        public String toString() {
            StringBuilder A0j = AnonymousClass001.A0j("PartyInfoResponse.CurrentParty(group=");
            C1Ge.A1L(this.group, A0j);
            A0j.append("anchored_home_instance=");
            C1Ge.A1L(this.anchored_home_instance, A0j);
            A0j.append(", join_policy=");
            A0j.append(this.join_policy);
            A0j.append(", party_type=");
            A0j.append(this.party_type);
            A0j.append(", id=");
            A0j.append(this.id);
            A0j.append(", only_quest_users=");
            A0j.append(this.only_quest_users);
            A0j.append(", party_leader=");
            C1Ge.A1L(this.party_leader, A0j);
            A0j.append(", party_users=");
            C1Ge.A1L(this.party_users, A0j);
            A0j.append(", invited_users=");
            C1Ge.A1L(this.invited_users, A0j);
            A0j.append(", party_blocked_users=");
            C1Ge.A1L(this.party_blocked_users, A0j);
            A0j.append(", party_blocked_invited_users=");
            C1Ge.A1L(this.party_blocked_invited_users, A0j);
            A0j.append(", party_group_launch=");
            C1Ge.A1L(this.party_group_launch, A0j);
            A0j.append(", party_invite_activity=");
            C1Ge.A1L(this.party_invite_activity, A0j);
            A0j.append(", max_size=");
            A0j.append(this.max_size);
            A0j.append(", has_active_link_sharing=");
            A0j.append(this.has_active_link_sharing);
            return AnonymousClass001.A0Z(")", A0j);
        }
    }

    public static class Group {

        @Nullable
        public String message_thread_id;

        public String toString() {
            return C03K.A0C("Group(message_thread_id=", this.message_thread_id, ")");
        }
    }

    public static class HomeInstance {
        public String id;

        public String toString() {
            return C03K.A0C("HomeInstance(id=", this.id, ")");
        }
    }

    public static class IconImage {
        public String uri;

        public String toString() {
            return C03K.A0C("IconImage(uri=", this.uri, ")");
        }
    }

    public static class InvitedUsers {
        public Integer count;
        public ArrayList<InvitedUsersEdge> edges;

        public String toString() {
            return C03K.A0F("InvitedUsers(count=", PartyInfoResponse.toStringOrNull(this.count), ", edges=", Arrays.deepToString(this.edges.toArray()), ")");
        }
    }

    public static class InvitedUsersEdge {
        public SocialUser node;
        public String sender;

        public String toString() {
            return C03K.A0F("InvitedUsersEdge(sender=", this.sender, ", node=", PartyInfoResponse.toStringOrNull(this.node), ")");
        }
    }

    public static class PartyBlockedUsers {
        public ArrayList<BlockedUser> nodes;

        public String toString() {
            return C03K.A0C("PartyBlockedUsers(nodes=", Arrays.deepToString(this.nodes.toArray()), ")");
        }
    }

    public static class PartyInviteActivity {
        public Application application;
        public String deeplink;
        public boolean does_activity_support_group_launch;
        public String id;
        public String title;

        public String toString() {
            StringBuilder A0j = AnonymousClass001.A0j("PartyInviteActivity(id=");
            A0j.append(this.id);
            A0j.append(", does_activity_support_group_launch=");
            A0j.append(this.does_activity_support_group_launch);
            A0j.append(", application=");
            C1Ge.A1L(this.application, A0j);
            A0j.append(", deeplink=");
            A0j.append(this.deeplink);
            A0j.append(", title=");
            A0j.append(this.title);
            return AnonymousClass001.A0Z(")", A0j);
        }
    }

    public static class PartyUsers {
        public Integer count;
        public ArrayList<PartyUsersEdge> edges;

        public ArrayList<PartyUsersEdge> getEdges() {
            return this.edges;
        }

        public String toString() {
            return C03K.A0F("PartyUsers(count=", PartyInfoResponse.toStringOrNull(this.count), ", edges=", Arrays.deepToString(this.edges.toArray()), ")");
        }
    }

    public static class PartyUsersEdge {
        public String microphone_channel_selection;
        public SocialUser node;

        public String toString() {
            return C03K.A0F("PartyUsersEdge(microphone_channel_selection=", this.microphone_channel_selection, ", node=", PartyInfoResponse.toStringOrNull(this.node), ")");
        }
    }

    public static class User {

        @Nullable
        public CurrentParty current_party;

        @Nullable
        public CurrentParty getCurrentParty() {
            return this.current_party;
        }

        public String toString() {
            return C03K.A0C("User(current_party=", PartyInfoResponse.toStringOrNull(this.current_party), ")");
        }
    }

    public static class Viewer {
        public User user;

        public User getUser() {
            return this.user;
        }

        public String toString() {
            return C03K.A0C("Viewer(user=", PartyInfoResponse.toStringOrNull(this.user), ")");
        }
    }

    public static String toStringOrNull(@Nullable Object obj) {
        return obj == null ? "null" : obj.toString();
    }

    public Viewer getViewer() {
        return this.viewer;
    }

    public String toString() {
        return C03K.A0C("PartyInfoResponse(viewer=", toStringOrNull(this.viewer), ")");
    }
}
