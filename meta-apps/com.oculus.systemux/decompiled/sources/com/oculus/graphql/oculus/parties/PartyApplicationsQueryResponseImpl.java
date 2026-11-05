package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.minimal.model.MinimalFragmentModel;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.parties.PartyApplicationsQueryResponse;
import com.oculus.provider.OculusContent;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class PartyApplicationsQueryResponseImpl extends MinimalFragmentModel implements PartyApplicationsQueryResponse {
    @DoNotStrip
    public PartyApplicationsQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.parties.PartyApplicationsQueryResponse
    @Nullable
    public PartyApplicationsQueryResponse.Viewer getViewer() {
        return (PartyApplicationsQueryResponse.Viewer) getTree("viewer", Viewer.class);
    }

    @GeneratedGraphQL
    @ThreadSafe
    public static final class Viewer extends MinimalFragmentModel implements PartyApplicationsQueryResponse.Viewer {
        @DoNotStrip
        public Viewer(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.parties.PartyApplicationsQueryResponse.Viewer
        @Nullable
        public PartyApplicationsQueryResponse.Viewer.User getUser() {
            return (PartyApplicationsQueryResponse.Viewer.User) getTree("user", User.class);
        }

        @GeneratedGraphQL
        @ThreadSafe
        public static final class User extends MinimalFragmentModel implements PartyApplicationsQueryResponse.Viewer.User {
            @DoNotStrip
            public User(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.parties.PartyApplicationsQueryResponse.Viewer.User
            @Nullable
            public PartyApplicationsQueryResponse.Viewer.User.CurrentParty getCurrentParty() {
                return (PartyApplicationsQueryResponse.Viewer.User.CurrentParty) getTree(OculusContent.FriendList.CURRENT_PARTY_COLUMN, CurrentParty.class);
            }

            @GeneratedGraphQL
            @ThreadSafe
            public static final class CurrentParty extends MinimalFragmentModel implements PartyApplicationsQueryResponse.Viewer.User.CurrentParty {
                @DoNotStrip
                public CurrentParty(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.parties.PartyApplicationsQueryResponse.Viewer.User.CurrentParty
                public boolean hasUserCount() {
                    return hasFieldValue("user_count");
                }

                @Override // com.oculus.graphql.oculus.parties.PartyApplicationsQueryResponse.Viewer.User.CurrentParty
                public int getUserCount() {
                    return this.mRawModel.optInt("user_count");
                }

                @Override // com.oculus.graphql.oculus.parties.PartyApplicationsQueryResponse.Viewer.User.CurrentParty
                public ImmutableList<? extends PartyApplicationsQueryResponse.Viewer.User.CurrentParty.GroupByPartyApps> getGroupByPartyApps() {
                    return getTreeList("group_by_party_apps", GroupByPartyApps.class);
                }

                @GeneratedGraphQL
                @ThreadSafe
                public static final class GroupByPartyApps extends MinimalFragmentModel implements PartyApplicationsQueryResponse.Viewer.User.CurrentParty.GroupByPartyApps {
                    @DoNotStrip
                    public GroupByPartyApps(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.graphql.oculus.parties.PartyApplicationsQueryResponse.Viewer.User.CurrentParty.GroupByPartyApps
                    @Nullable
                    public PartyApplicationsQueryResponse.Viewer.User.CurrentParty.GroupByPartyApps.App getApp() {
                        return (PartyApplicationsQueryResponse.Viewer.User.CurrentParty.GroupByPartyApps.App) getTree("app", App.class);
                    }

                    @ThreadSafe
                    @GeneratedGraphQL
                    public static final class App extends MinimalFragmentModel implements PartyApplicationsQueryResponse.Viewer.User.CurrentParty.GroupByPartyApps.App {
                        @DoNotStrip
                        public App(JSONObject jSONObject) {
                            super(jSONObject);
                        }

                        @Override // com.oculus.graphql.oculus.parties.PartyApplicationsQueryResponse.Viewer.User.CurrentParty.GroupByPartyApps.App
                        @Nullable
                        public String getId() {
                            return getNullableString("id");
                        }

                        @Override // com.oculus.graphql.oculus.parties.PartyApplicationsQueryResponse.Viewer.User.CurrentParty.GroupByPartyApps.App
                        @Nullable
                        public String getPackageName() {
                            return getNullableString("package_name");
                        }
                    }

                    @Override // com.oculus.graphql.oculus.parties.PartyApplicationsQueryResponse.Viewer.User.CurrentParty.GroupByPartyApps
                    public boolean hasCount() {
                        return hasFieldValue("count");
                    }

                    @Override // com.oculus.graphql.oculus.parties.PartyApplicationsQueryResponse.Viewer.User.CurrentParty.GroupByPartyApps
                    public int getCount() {
                        return this.mRawModel.optInt("count");
                    }
                }
            }
        }
    }
}
