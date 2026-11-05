package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.minimal.model.MinimalFragmentModel;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.parties.FetchPartyLeaderHomeInstanceResponse;
import com.oculus.provider.OculusContent;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class FetchPartyLeaderHomeInstanceResponseImpl extends MinimalFragmentModel implements FetchPartyLeaderHomeInstanceResponse {
    @DoNotStrip
    public FetchPartyLeaderHomeInstanceResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.parties.FetchPartyLeaderHomeInstanceResponse
    @Nullable
    public FetchPartyLeaderHomeInstanceResponse.Me getMe() {
        return (FetchPartyLeaderHomeInstanceResponse.Me) getTree("me", Me.class);
    }

    @GeneratedGraphQL
    @ThreadSafe
    public static final class Me extends MinimalFragmentModel implements FetchPartyLeaderHomeInstanceResponse.Me {
        @DoNotStrip
        public Me(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.parties.FetchPartyLeaderHomeInstanceResponse.Me
        @Nullable
        public FetchPartyLeaderHomeInstanceResponse.Me.MostRecentPresence getMostRecentPresence() {
            return (FetchPartyLeaderHomeInstanceResponse.Me.MostRecentPresence) getTree("most_recent_presence", MostRecentPresence.class);
        }

        @ThreadSafe
        @GeneratedGraphQL
        public static final class MostRecentPresence extends MinimalFragmentModel implements FetchPartyLeaderHomeInstanceResponse.Me.MostRecentPresence {
            @DoNotStrip
            public MostRecentPresence(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.parties.FetchPartyLeaderHomeInstanceResponse.Me.MostRecentPresence
            @Nullable
            public String getId() {
                return getNullableString("id");
            }

            @Override // com.oculus.graphql.oculus.parties.FetchPartyLeaderHomeInstanceResponse.Me.MostRecentPresence
            @Nullable
            public String getLobbySessionId() {
                return getNullableString("lobby_session_id");
            }

            @Override // com.oculus.graphql.oculus.parties.FetchPartyLeaderHomeInstanceResponse.Me.MostRecentPresence
            @Nullable
            public String getLaunchParamsAsJsonString() {
                return getNullableString("launch_params_as_json_string");
            }
        }

        @Override // com.oculus.graphql.oculus.parties.FetchPartyLeaderHomeInstanceResponse.Me
        @Nullable
        public FetchPartyLeaderHomeInstanceResponse.Me.CurrentParty getCurrentParty() {
            return (FetchPartyLeaderHomeInstanceResponse.Me.CurrentParty) getTree(OculusContent.FriendList.CURRENT_PARTY_COLUMN, CurrentParty.class);
        }

        @GeneratedGraphQL
        @ThreadSafe
        public static final class CurrentParty extends MinimalFragmentModel implements FetchPartyLeaderHomeInstanceResponse.Me.CurrentParty {
            @DoNotStrip
            public CurrentParty(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.parties.FetchPartyLeaderHomeInstanceResponse.Me.CurrentParty
            @Nullable
            public String getId() {
                return getNullableString("id");
            }

            @Override // com.oculus.graphql.oculus.parties.FetchPartyLeaderHomeInstanceResponse.Me.CurrentParty
            @Nullable
            public FetchPartyLeaderHomeInstanceResponse.Me.CurrentParty.AnchoredHomeInstanceV2 getAnchoredHomeInstanceV2() {
                return (FetchPartyLeaderHomeInstanceResponse.Me.CurrentParty.AnchoredHomeInstanceV2) getTree("anchored_home_instance_v2", AnchoredHomeInstanceV2.class);
            }

            @GeneratedGraphQL
            @ThreadSafe
            public static final class AnchoredHomeInstanceV2 extends MinimalFragmentModel implements FetchPartyLeaderHomeInstanceResponse.Me.CurrentParty.AnchoredHomeInstanceV2 {
                @DoNotStrip
                public AnchoredHomeInstanceV2(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.parties.FetchPartyLeaderHomeInstanceResponse.Me.CurrentParty.AnchoredHomeInstanceV2
                @Nullable
                public String getId() {
                    return getNullableString("id");
                }

                @Override // com.oculus.graphql.oculus.parties.FetchPartyLeaderHomeInstanceResponse.Me.CurrentParty.AnchoredHomeInstanceV2
                public boolean hasIsOpen() {
                    return hasFieldValue("is_open");
                }

                @Override // com.oculus.graphql.oculus.parties.FetchPartyLeaderHomeInstanceResponse.Me.CurrentParty.AnchoredHomeInstanceV2
                public boolean getIsOpen() {
                    return this.mRawModel.optBoolean("is_open");
                }

                @Override // com.oculus.graphql.oculus.parties.FetchPartyLeaderHomeInstanceResponse.Me.CurrentParty.AnchoredHomeInstanceV2
                @Nullable
                public FetchPartyLeaderHomeInstanceResponse.Me.CurrentParty.AnchoredHomeInstanceV2.Owner getOwner() {
                    return (FetchPartyLeaderHomeInstanceResponse.Me.CurrentParty.AnchoredHomeInstanceV2.Owner) getTree("owner", Owner.class);
                }

                @GeneratedGraphQL
                @ThreadSafe
                public static final class Owner extends MinimalFragmentModel implements FetchPartyLeaderHomeInstanceResponse.Me.CurrentParty.AnchoredHomeInstanceV2.Owner {
                    @DoNotStrip
                    public Owner(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.graphql.oculus.parties.FetchPartyLeaderHomeInstanceResponse.Me.CurrentParty.AnchoredHomeInstanceV2.Owner
                    @Nullable
                    public FetchPartyLeaderHomeInstanceResponse.Me.CurrentParty.AnchoredHomeInstanceV2.Owner.InlineUser asInlineUser() {
                        if (this.mRawModel.optString("__typename").hashCode() != 2645995) {
                            return null;
                        }
                        return new InlineUser(this.mRawModel);
                    }

                    @ThreadSafe
                    @GeneratedGraphQL
                    public static final class InlineUser extends MinimalFragmentModel implements FetchPartyLeaderHomeInstanceResponse.Me.CurrentParty.AnchoredHomeInstanceV2.Owner.InlineUser {
                        @DoNotStrip
                        public InlineUser(JSONObject jSONObject) {
                            super(jSONObject);
                        }

                        @Override // com.oculus.graphql.oculus.parties.FetchPartyLeaderHomeInstanceResponse.Me.CurrentParty.AnchoredHomeInstanceV2.Owner.InlineUser
                        @Nullable
                        public String getAlias() {
                            return getNullableString("alias");
                        }
                    }
                }

                @Override // com.oculus.graphql.oculus.parties.FetchPartyLeaderHomeInstanceResponse.Me.CurrentParty.AnchoredHomeInstanceV2
                @Nullable
                public String getNameForDeeplinkTargetWebsite() {
                    return getNullableString("name_for_deeplink_target_website");
                }

                @Override // com.oculus.graphql.oculus.parties.FetchPartyLeaderHomeInstanceResponse.Me.CurrentParty.AnchoredHomeInstanceV2
                @Nullable
                public FetchPartyLeaderHomeInstanceResponse.Me.CurrentParty.AnchoredHomeInstanceV2.IconImageForDeeplinkTarget getIconImageForDeeplinkTarget() {
                    return (FetchPartyLeaderHomeInstanceResponse.Me.CurrentParty.AnchoredHomeInstanceV2.IconImageForDeeplinkTarget) getTree("icon_image_for_deeplink_target", IconImageForDeeplinkTarget.class);
                }

                @ThreadSafe
                @GeneratedGraphQL
                public static final class IconImageForDeeplinkTarget extends MinimalFragmentModel implements FetchPartyLeaderHomeInstanceResponse.Me.CurrentParty.AnchoredHomeInstanceV2.IconImageForDeeplinkTarget {
                    @DoNotStrip
                    public IconImageForDeeplinkTarget(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.graphql.oculus.parties.FetchPartyLeaderHomeInstanceResponse.Me.CurrentParty.AnchoredHomeInstanceV2.IconImageForDeeplinkTarget
                    @Nullable
                    public String getUri() {
                        return getNullableString("uri");
                    }
                }

                @Override // com.oculus.graphql.oculus.parties.FetchPartyLeaderHomeInstanceResponse.Me.CurrentParty.AnchoredHomeInstanceV2
                public ImmutableList<? extends FetchPartyLeaderHomeInstanceResponse.Me.CurrentParty.AnchoredHomeInstanceV2.VrAppsForDeeplinkTarget> getVrAppsForDeeplinkTarget() {
                    return getTreeList("vr_apps_for_deeplink_target", VrAppsForDeeplinkTarget.class);
                }

                @ThreadSafe
                @GeneratedGraphQL
                public static final class VrAppsForDeeplinkTarget extends MinimalFragmentModel implements FetchPartyLeaderHomeInstanceResponse.Me.CurrentParty.AnchoredHomeInstanceV2.VrAppsForDeeplinkTarget {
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
                public FetchPartyLeaderHomeInstanceResponse.Me.CurrentParty.AnchoredHomeInstanceV2.RosterForDeeplinkTarget getRosterForDeeplinkTarget() {
                    return (FetchPartyLeaderHomeInstanceResponse.Me.CurrentParty.AnchoredHomeInstanceV2.RosterForDeeplinkTarget) getTree("roster_for_deeplink_target", RosterForDeeplinkTarget.class);
                }

                @ThreadSafe
                @GeneratedGraphQL
                public static final class RosterForDeeplinkTarget extends MinimalFragmentModel implements FetchPartyLeaderHomeInstanceResponse.Me.CurrentParty.AnchoredHomeInstanceV2.RosterForDeeplinkTarget {
                    @DoNotStrip
                    public RosterForDeeplinkTarget(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.graphql.oculus.parties.FetchPartyLeaderHomeInstanceResponse.Me.CurrentParty.AnchoredHomeInstanceV2.RosterForDeeplinkTarget
                    public boolean hasCount() {
                        return hasFieldValue("count");
                    }

                    @Override // com.oculus.graphql.oculus.parties.FetchPartyLeaderHomeInstanceResponse.Me.CurrentParty.AnchoredHomeInstanceV2.RosterForDeeplinkTarget
                    public int getCount() {
                        return this.mRawModel.optInt("count");
                    }
                }

                @Override // com.oculus.graphql.oculus.parties.FetchPartyLeaderHomeInstanceResponse.Me.CurrentParty.AnchoredHomeInstanceV2
                @Nullable
                public String getLaunchParamsAsJsonString() {
                    return getNullableString("launch_params_as_json_string");
                }
            }
        }
    }
}
