package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.parties.FetchPartyLeaderHomeInstanceResponse;
import com.oculus.provider.OculusContent;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AbstractC02510am;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Gf;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class FetchPartyLeaderHomeInstanceResponseImpl extends AbstractC02510am implements FetchPartyLeaderHomeInstanceResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class Me extends AbstractC02510am implements FetchPartyLeaderHomeInstanceResponse.Me {

        @GeneratedGraphQL
        @ThreadSafe
        public static final class CurrentParty extends AbstractC02510am implements FetchPartyLeaderHomeInstanceResponse.Me.CurrentParty {

            @GeneratedGraphQL
            @ThreadSafe
            public static final class AnchoredHomeInstanceV2 extends AbstractC02510am implements FetchPartyLeaderHomeInstanceResponse.Me.CurrentParty.AnchoredHomeInstanceV2 {

                @GeneratedGraphQL
                @ThreadSafe
                public static final class Owner extends AbstractC02510am implements FetchPartyLeaderHomeInstanceResponse.Me.CurrentParty.AnchoredHomeInstanceV2.Owner {

                    @ThreadSafe
                    @GeneratedGraphQL
                    public static final class InlineUser extends AbstractC02510am implements FetchPartyLeaderHomeInstanceResponse.Me.CurrentParty.AnchoredHomeInstanceV2.Owner.InlineUser {
                        @DoNotStrip
                        public InlineUser(JSONObject jSONObject) {
                            super(jSONObject);
                        }

                        @Override // com.oculus.graphql.oculus.parties.FetchPartyLeaderHomeInstanceResponse.Me.CurrentParty.AnchoredHomeInstanceV2.Owner.InlineUser
                        @Nullable
                        public String getAlias() {
                            return C1Gf.A0K(this);
                        }
                    }

                    @DoNotStrip
                    public Owner(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.graphql.oculus.parties.FetchPartyLeaderHomeInstanceResponse.Me.CurrentParty.AnchoredHomeInstanceV2.Owner
                    @Nullable
                    public FetchPartyLeaderHomeInstanceResponse.Me.CurrentParty.AnchoredHomeInstanceV2.Owner.InlineUser asInlineUser() {
                        if (C1Gc.A05(this) != 2645995) {
                            return null;
                        }
                        return new InlineUser(this.mRawModel);
                    }
                }

                @ThreadSafe
                @GeneratedGraphQL
                public static final class RosterForDeeplinkTarget extends AbstractC02510am implements FetchPartyLeaderHomeInstanceResponse.Me.CurrentParty.AnchoredHomeInstanceV2.RosterForDeeplinkTarget {
                    @Override // com.oculus.graphql.oculus.parties.FetchPartyLeaderHomeInstanceResponse.Me.CurrentParty.AnchoredHomeInstanceV2.RosterForDeeplinkTarget
                    public int getCount() {
                        return this.mRawModel.optInt("count");
                    }

                    @Override // com.oculus.graphql.oculus.parties.FetchPartyLeaderHomeInstanceResponse.Me.CurrentParty.AnchoredHomeInstanceV2.RosterForDeeplinkTarget
                    public boolean hasCount() {
                        return hasFieldValue("count");
                    }

                    @DoNotStrip
                    public RosterForDeeplinkTarget(JSONObject jSONObject) {
                        super(jSONObject);
                    }
                }

                @ThreadSafe
                @GeneratedGraphQL
                public static final class IconImageForDeeplinkTarget extends AbstractC02510am implements FetchPartyLeaderHomeInstanceResponse.Me.CurrentParty.AnchoredHomeInstanceV2.IconImageForDeeplinkTarget {
                    @DoNotStrip
                    public IconImageForDeeplinkTarget(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.graphql.oculus.parties.FetchPartyLeaderHomeInstanceResponse.Me.CurrentParty.AnchoredHomeInstanceV2.IconImageForDeeplinkTarget
                    @Nullable
                    public String getUri() {
                        return C1Gd.A0o(this);
                    }
                }

                @ThreadSafe
                @GeneratedGraphQL
                public static final class VrAppsForDeeplinkTarget extends AbstractC02510am implements FetchPartyLeaderHomeInstanceResponse.Me.CurrentParty.AnchoredHomeInstanceV2.VrAppsForDeeplinkTarget {
                    @DoNotStrip
                    public VrAppsForDeeplinkTarget(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.graphql.oculus.parties.FetchPartyLeaderHomeInstanceResponse.Me.CurrentParty.AnchoredHomeInstanceV2.VrAppsForDeeplinkTarget
                    @Nullable
                    public String getPackageName() {
                        return getNullableString("package_name");
                    }
                }

                @Override // com.oculus.graphql.oculus.parties.FetchPartyLeaderHomeInstanceResponse.Me.CurrentParty.AnchoredHomeInstanceV2
                @Nullable
                public FetchPartyLeaderHomeInstanceResponse.Me.CurrentParty.AnchoredHomeInstanceV2.IconImageForDeeplinkTarget getIconImageForDeeplinkTarget() {
                    return (FetchPartyLeaderHomeInstanceResponse.Me.CurrentParty.AnchoredHomeInstanceV2.IconImageForDeeplinkTarget) getTree("icon_image_for_deeplink_target", IconImageForDeeplinkTarget.class);
                }

                @Override // com.oculus.graphql.oculus.parties.FetchPartyLeaderHomeInstanceResponse.Me.CurrentParty.AnchoredHomeInstanceV2
                public boolean getIsOpen() {
                    return this.mRawModel.optBoolean("is_open");
                }

                @Override // com.oculus.graphql.oculus.parties.FetchPartyLeaderHomeInstanceResponse.Me.CurrentParty.AnchoredHomeInstanceV2
                @Nullable
                public String getLaunchParamsAsJsonString() {
                    return getNullableString("launch_params_as_json_string");
                }

                @Override // com.oculus.graphql.oculus.parties.FetchPartyLeaderHomeInstanceResponse.Me.CurrentParty.AnchoredHomeInstanceV2
                @Nullable
                public FetchPartyLeaderHomeInstanceResponse.Me.CurrentParty.AnchoredHomeInstanceV2.Owner getOwner() {
                    return (FetchPartyLeaderHomeInstanceResponse.Me.CurrentParty.AnchoredHomeInstanceV2.Owner) getTree("owner", Owner.class);
                }

                @Override // com.oculus.graphql.oculus.parties.FetchPartyLeaderHomeInstanceResponse.Me.CurrentParty.AnchoredHomeInstanceV2
                @Nullable
                public FetchPartyLeaderHomeInstanceResponse.Me.CurrentParty.AnchoredHomeInstanceV2.RosterForDeeplinkTarget getRosterForDeeplinkTarget() {
                    return (FetchPartyLeaderHomeInstanceResponse.Me.CurrentParty.AnchoredHomeInstanceV2.RosterForDeeplinkTarget) getTree("roster_for_deeplink_target", RosterForDeeplinkTarget.class);
                }

                @Override // com.oculus.graphql.oculus.parties.FetchPartyLeaderHomeInstanceResponse.Me.CurrentParty.AnchoredHomeInstanceV2
                public ImmutableList<? extends FetchPartyLeaderHomeInstanceResponse.Me.CurrentParty.AnchoredHomeInstanceV2.VrAppsForDeeplinkTarget> getVrAppsForDeeplinkTarget() {
                    return getTreeList("vr_apps_for_deeplink_target", VrAppsForDeeplinkTarget.class);
                }

                @Override // com.oculus.graphql.oculus.parties.FetchPartyLeaderHomeInstanceResponse.Me.CurrentParty.AnchoredHomeInstanceV2
                public boolean hasIsOpen() {
                    return hasFieldValue("is_open");
                }

                @DoNotStrip
                public AnchoredHomeInstanceV2(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.parties.FetchPartyLeaderHomeInstanceResponse.Me.CurrentParty.AnchoredHomeInstanceV2
                @Nullable
                public String getId() {
                    return C1Gc.A0t(this);
                }

                @Override // com.oculus.graphql.oculus.parties.FetchPartyLeaderHomeInstanceResponse.Me.CurrentParty.AnchoredHomeInstanceV2
                @Nullable
                public String getNameForDeeplinkTargetWebsite() {
                    return getNullableString("name_for_deeplink_target_website");
                }
            }

            @Override // com.oculus.graphql.oculus.parties.FetchPartyLeaderHomeInstanceResponse.Me.CurrentParty
            @Nullable
            public FetchPartyLeaderHomeInstanceResponse.Me.CurrentParty.AnchoredHomeInstanceV2 getAnchoredHomeInstanceV2() {
                return (FetchPartyLeaderHomeInstanceResponse.Me.CurrentParty.AnchoredHomeInstanceV2) getTree("anchored_home_instance_v2", AnchoredHomeInstanceV2.class);
            }

            @DoNotStrip
            public CurrentParty(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.parties.FetchPartyLeaderHomeInstanceResponse.Me.CurrentParty
            @Nullable
            public String getId() {
                return C1Gc.A0t(this);
            }
        }

        @ThreadSafe
        @GeneratedGraphQL
        public static final class MostRecentPresence extends AbstractC02510am implements FetchPartyLeaderHomeInstanceResponse.Me.MostRecentPresence {
            @Override // com.oculus.graphql.oculus.parties.FetchPartyLeaderHomeInstanceResponse.Me.MostRecentPresence
            @Nullable
            public String getLaunchParamsAsJsonString() {
                return getNullableString("launch_params_as_json_string");
            }

            @Override // com.oculus.graphql.oculus.parties.FetchPartyLeaderHomeInstanceResponse.Me.MostRecentPresence
            @Nullable
            public String getLobbySessionId() {
                return getNullableString("lobby_session_id");
            }

            @DoNotStrip
            public MostRecentPresence(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.parties.FetchPartyLeaderHomeInstanceResponse.Me.MostRecentPresence
            @Nullable
            public String getId() {
                return C1Gc.A0t(this);
            }
        }

        @Override // com.oculus.graphql.oculus.parties.FetchPartyLeaderHomeInstanceResponse.Me
        @Nullable
        public FetchPartyLeaderHomeInstanceResponse.Me.CurrentParty getCurrentParty() {
            return (FetchPartyLeaderHomeInstanceResponse.Me.CurrentParty) getTree(OculusContent.FriendList.CURRENT_PARTY_COLUMN, CurrentParty.class);
        }

        @Override // com.oculus.graphql.oculus.parties.FetchPartyLeaderHomeInstanceResponse.Me
        @Nullable
        public FetchPartyLeaderHomeInstanceResponse.Me.MostRecentPresence getMostRecentPresence() {
            return (FetchPartyLeaderHomeInstanceResponse.Me.MostRecentPresence) getTree("most_recent_presence", MostRecentPresence.class);
        }

        @DoNotStrip
        public Me(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.oculus.parties.FetchPartyLeaderHomeInstanceResponse
    @Nullable
    public FetchPartyLeaderHomeInstanceResponse.Me getMe() {
        return (FetchPartyLeaderHomeInstanceResponse.Me) getTree("me", Me.class);
    }

    @DoNotStrip
    public FetchPartyLeaderHomeInstanceResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
