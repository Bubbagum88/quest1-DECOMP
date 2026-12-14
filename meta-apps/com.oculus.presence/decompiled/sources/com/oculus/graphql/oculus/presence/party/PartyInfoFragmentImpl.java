package com.oculus.graphql.oculus.presence.party;

import X.C1Lu;
import com.oculus.graphql.oculus.presence.party.PartyInfoFragment;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public final class PartyInfoFragmentImpl extends C1Lu implements PartyInfoFragment {

    public final class PartyGroupLaunch extends C1Lu implements PartyInfoFragment.PartyGroupLaunch {

        public final class Users extends C1Lu implements PartyInfoFragment.PartyGroupLaunch.Users {

            public final class Edges extends C1Lu implements PartyInfoFragment.PartyGroupLaunch.Users.Edges {

                public final class Node extends C1Lu implements PartyInfoFragment.PartyGroupLaunch.Users.Edges.Node {

                    public final class InlineUser extends C1Lu implements PartyInfoFragment.PartyGroupLaunch.Users.Edges.Node.InlineUser {
                        public InlineUser(JSONObject jSONObject) {
                            super(jSONObject);
                        }
                    }

                    public Node(JSONObject jSONObject) {
                        super(jSONObject);
                    }
                }

                public Edges(JSONObject jSONObject) {
                    super(jSONObject);
                }
            }

            public Users(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        public final class VrDeeplinkTarget extends C1Lu implements PartyInfoFragment.PartyGroupLaunch.VrDeeplinkTarget {

            public final class VrAppsForDeeplinkTarget extends C1Lu implements PartyInfoFragment.PartyGroupLaunch.VrDeeplinkTarget.VrAppsForDeeplinkTarget {

                public final class VrIconImage extends C1Lu implements PartyInfoFragment.PartyGroupLaunch.VrDeeplinkTarget.VrAppsForDeeplinkTarget.VrIconImage {
                    public VrIconImage(JSONObject jSONObject) {
                        super(jSONObject);
                    }
                }

                public VrAppsForDeeplinkTarget(JSONObject jSONObject) {
                    super(jSONObject);
                }
            }

            public final class VrDestination extends C1Lu implements PartyInfoFragment.PartyGroupLaunch.VrDeeplinkTarget.VrDestination {
                public VrDestination(JSONObject jSONObject) {
                    super(jSONObject);
                }
            }

            public VrDeeplinkTarget(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        public final class InlineVRDeeplinkTargetWithDefaultWebLink extends C1Lu implements PartyInfoFragment.PartyGroupLaunch.InlineVRDeeplinkTargetWithDefaultWebLink {

            public final class IconImageForDeeplinkTargetWebsite extends C1Lu implements PartyInfoFragment.PartyGroupLaunch.InlineVRDeeplinkTargetWithDefaultWebLink.IconImageForDeeplinkTargetWebsite {
                public IconImageForDeeplinkTargetWebsite(JSONObject jSONObject) {
                    super(jSONObject);
                }
            }

            public InlineVRDeeplinkTargetWithDefaultWebLink(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        public final class Creator extends C1Lu implements PartyInfoFragment.PartyGroupLaunch.Creator {
            public Creator(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        public final class Room extends C1Lu implements PartyInfoFragment.PartyGroupLaunch.Room {
            public Room(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        public PartyGroupLaunch(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    public final class InvitedUsers extends C1Lu implements PartyInfoFragment.InvitedUsers {

        public final class Edges extends C1Lu implements PartyInfoFragment.InvitedUsers.Edges {

            public final class Node extends C1Lu implements PartyInfoFragment.InvitedUsers.Edges.Node {
                public Node(JSONObject jSONObject) {
                    super(jSONObject);
                }
            }

            public Edges(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        public InvitedUsers(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    public final class PartyBlockedInvitedUsers extends C1Lu implements PartyInfoFragment.PartyBlockedInvitedUsers {

        public final class Edges extends C1Lu implements PartyInfoFragment.PartyBlockedInvitedUsers.Edges {

            public final class Node extends C1Lu implements PartyInfoFragment.PartyBlockedInvitedUsers.Edges.Node {
                public Node(JSONObject jSONObject) {
                    super(jSONObject);
                }
            }

            public Edges(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        public PartyBlockedInvitedUsers(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    public final class PartyBlockedUsers extends C1Lu implements PartyInfoFragment.PartyBlockedUsers {

        public final class Edges extends C1Lu implements PartyInfoFragment.PartyBlockedUsers.Edges {

            public final class Node extends C1Lu implements PartyInfoFragment.PartyBlockedUsers.Edges.Node {
                public Node(JSONObject jSONObject) {
                    super(jSONObject);
                }
            }

            public Edges(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        public PartyBlockedUsers(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    public final class PartyUsers extends C1Lu implements PartyInfoFragment.PartyUsers {

        public final class Edges extends C1Lu implements PartyInfoFragment.PartyUsers.Edges {

            public final class Node extends C1Lu implements PartyInfoFragment.PartyUsers.Edges.Node {
                public Node(JSONObject jSONObject) {
                    super(jSONObject);
                }
            }

            public Edges(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        public PartyUsers(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    public final class AnchoredHomeInstance extends C1Lu implements PartyInfoFragment.AnchoredHomeInstance {
        public AnchoredHomeInstance(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    public final class CallDoor extends C1Lu implements PartyInfoFragment.CallDoor {
        public CallDoor(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    public final class PartyLeader extends C1Lu implements PartyInfoFragment.PartyLeader {
        public PartyLeader(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    public PartyInfoFragmentImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
