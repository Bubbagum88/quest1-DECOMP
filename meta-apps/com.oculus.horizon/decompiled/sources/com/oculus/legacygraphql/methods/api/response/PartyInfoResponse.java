package com.oculus.legacygraphql.methods.api.response;

import com.oculus.http.core.annotations.SingleEntryMapResponse;
import java.util.ArrayList;
import java.util.Arrays;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.C003303x;
import kotlin.C08530qc;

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

        public final String toString() {
            StringBuilder sbA0f = AnonymousClass000.A0f("Application(display_name=");
            sbA0f.append(this.display_name);
            sbA0f.append(", icon_image=");
            sbA0f.append(C08530qc.A0j(this.icon_image));
            sbA0f.append(", id=");
            sbA0f.append(this.id);
            sbA0f.append(", max_group_launch_capacity=");
            sbA0f.append(this.max_group_launch_capacity);
            sbA0f.append(", package_name=");
            sbA0f.append(this.package_name);
            return AnonymousClass000.A0U(")", sbA0f);
        }
    }

    public static class BlockedUser {
        public String alias;
        public String id;

        public final String toString() {
            return C003303x.A0D("BlockedUser(id=", this.id, ", alias=", this.alias, ")");
        }
    }

    public static class CallDoor {

        @Nullable
        public String id;

        public final String toString() {
            return C003303x.A09("CallDoor(id=", this.id, ")");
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

        public final String toString() {
            StringBuilder sbA0f = AnonymousClass000.A0f("PartyInfoResponse.CurrentParty(group=");
            sbA0f.append(C08530qc.A0j(this.group));
            sbA0f.append("anchored_home_instance=");
            sbA0f.append(C08530qc.A0j(this.anchored_home_instance));
            sbA0f.append(", join_policy=");
            sbA0f.append(this.join_policy);
            sbA0f.append(", party_type=");
            sbA0f.append(this.party_type);
            sbA0f.append(", id=");
            sbA0f.append(this.id);
            sbA0f.append(", only_quest_users=");
            sbA0f.append(this.only_quest_users);
            sbA0f.append(", party_leader=");
            sbA0f.append(C08530qc.A0j(this.party_leader));
            sbA0f.append(", party_users=");
            sbA0f.append(C08530qc.A0j(this.party_users));
            sbA0f.append(", invited_users=");
            sbA0f.append(C08530qc.A0j(this.invited_users));
            sbA0f.append(", party_blocked_users=");
            sbA0f.append(C08530qc.A0j(this.party_blocked_users));
            sbA0f.append(", party_blocked_invited_users=");
            sbA0f.append(C08530qc.A0j(this.party_blocked_invited_users));
            sbA0f.append(", party_group_launch=");
            sbA0f.append(C08530qc.A0j(this.party_group_launch));
            sbA0f.append(", party_invite_activity=");
            sbA0f.append(C08530qc.A0j(this.party_invite_activity));
            sbA0f.append(", max_size=");
            sbA0f.append(this.max_size);
            sbA0f.append(", has_active_link_sharing=");
            sbA0f.append(this.has_active_link_sharing);
            return AnonymousClass000.A0U(")", sbA0f);
        }
    }

    public static class Group {

        @Nullable
        public String message_thread_id;

        public final String toString() {
            return C003303x.A09("Group(message_thread_id=", this.message_thread_id, ")");
        }
    }

    public static class HomeInstance {
        public String id;

        public final String toString() {
            return C003303x.A09("HomeInstance(id=", this.id, ")");
        }
    }

    public static class IconImage {
        public String uri;

        public final String toString() {
            return C003303x.A09("IconImage(uri=", this.uri, ")");
        }
    }

    public static class InvitedUsers {
        public Integer count;
        public ArrayList<InvitedUsersEdge> edges;

        public final String toString() {
            return C003303x.A0D("InvitedUsers(count=", C08530qc.A0j(this.count), ", edges=", Arrays.deepToString(this.edges.toArray()), ")");
        }
    }

    public static class InvitedUsersEdge {
        public SocialUser node;
        public String sender;

        public final String toString() {
            return C003303x.A0D("InvitedUsersEdge(sender=", this.sender, ", node=", C08530qc.A0j(this.node), ")");
        }
    }

    public static class PartyBlockedUsers {
        public ArrayList<BlockedUser> nodes;

        public final String toString() {
            return C003303x.A09("PartyBlockedUsers(nodes=", Arrays.deepToString(this.nodes.toArray()), ")");
        }
    }

    public static class PartyInviteActivity {
        public Application application;
        public String deeplink;
        public boolean does_activity_support_group_launch;
        public String id;
        public String title;

        public final String toString() {
            StringBuilder sbA0f = AnonymousClass000.A0f("PartyInviteActivity(id=");
            sbA0f.append(this.id);
            sbA0f.append(", does_activity_support_group_launch=");
            sbA0f.append(this.does_activity_support_group_launch);
            sbA0f.append(", application=");
            sbA0f.append(C08530qc.A0j(this.application));
            sbA0f.append(", deeplink=");
            sbA0f.append(this.deeplink);
            sbA0f.append(", title=");
            sbA0f.append(this.title);
            return AnonymousClass000.A0U(")", sbA0f);
        }
    }

    public static class PartyUsers {
        public Integer count;
        public ArrayList<PartyUsersEdge> edges;

        public final String toString() {
            return C003303x.A0D("PartyUsers(count=", C08530qc.A0j(this.count), ", edges=", Arrays.deepToString(this.edges.toArray()), ")");
        }
    }

    public static class PartyUsersEdge {
        public String microphone_channel_selection;
        public SocialUser node;

        public final String toString() {
            return C003303x.A0D("PartyUsersEdge(microphone_channel_selection=", this.microphone_channel_selection, ", node=", C08530qc.A0j(this.node), ")");
        }
    }

    public static class User {

        @Nullable
        public CurrentParty current_party;

        public final String toString() {
            return C003303x.A09("User(current_party=", C08530qc.A0j(this.current_party), ")");
        }
    }

    public static class Viewer {
        public User user;

        public final String toString() {
            return C003303x.A09("Viewer(user=", C08530qc.A0j(this.user), ")");
        }
    }

    public final String toString() {
        return C003303x.A09("PartyInfoResponse(viewer=", C08530qc.A0j(this.viewer), ")");
    }
}
