package com.oculus.graphql.oculus.parties;

import com.facebook.acra.constants.ErrorReportingConstants;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.parties.PartyApplicationsQueryResponse;
import com.oculus.provider.OculusContent;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AbstractC02510am;
import kotlin.C17194Xx;
import kotlin.C1Gc;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class PartyApplicationsQueryResponseImpl extends AbstractC02510am implements PartyApplicationsQueryResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class Viewer extends AbstractC02510am implements PartyApplicationsQueryResponse.Viewer {

        @GeneratedGraphQL
        @ThreadSafe
        public static final class User extends AbstractC02510am implements PartyApplicationsQueryResponse.Viewer.User {

            @GeneratedGraphQL
            @ThreadSafe
            public static final class CurrentParty extends AbstractC02510am implements PartyApplicationsQueryResponse.Viewer.User.CurrentParty {

                @GeneratedGraphQL
                @ThreadSafe
                public static final class GroupByPartyApps extends AbstractC02510am implements PartyApplicationsQueryResponse.Viewer.User.CurrentParty.GroupByPartyApps {

                    @ThreadSafe
                    @GeneratedGraphQL
                    public static final class App extends AbstractC02510am implements PartyApplicationsQueryResponse.Viewer.User.CurrentParty.GroupByPartyApps.App {
                        @Override // com.oculus.graphql.oculus.parties.PartyApplicationsQueryResponse.Viewer.User.CurrentParty.GroupByPartyApps.App
                        @Nullable
                        public String getPackageName() {
                            return getNullableString("package_name");
                        }

                        @DoNotStrip
                        public App(JSONObject jSONObject) {
                            super(jSONObject);
                        }

                        @Override // com.oculus.graphql.oculus.parties.PartyApplicationsQueryResponse.Viewer.User.CurrentParty.GroupByPartyApps.App
                        @Nullable
                        public String getId() {
                            return C1Gc.A0t(this);
                        }
                    }

                    @Override // com.oculus.graphql.oculus.parties.PartyApplicationsQueryResponse.Viewer.User.CurrentParty.GroupByPartyApps
                    @Nullable
                    public PartyApplicationsQueryResponse.Viewer.User.CurrentParty.GroupByPartyApps.App getApp() {
                        return (PartyApplicationsQueryResponse.Viewer.User.CurrentParty.GroupByPartyApps.App) getTree(ErrorReportingConstants.APP_NAME_KEY, App.class);
                    }

                    @DoNotStrip
                    public GroupByPartyApps(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.graphql.oculus.parties.PartyApplicationsQueryResponse.Viewer.User.CurrentParty.GroupByPartyApps
                    public int getCount() {
                        return C17194Xx.A01(this);
                    }

                    @Override // com.oculus.graphql.oculus.parties.PartyApplicationsQueryResponse.Viewer.User.CurrentParty.GroupByPartyApps
                    public boolean hasCount() {
                        return C17194Xx.A0l(this);
                    }
                }

                @Override // com.oculus.graphql.oculus.parties.PartyApplicationsQueryResponse.Viewer.User.CurrentParty
                public ImmutableList<? extends PartyApplicationsQueryResponse.Viewer.User.CurrentParty.GroupByPartyApps> getGroupByPartyApps() {
                    return getTreeList("group_by_party_apps", GroupByPartyApps.class);
                }

                @Override // com.oculus.graphql.oculus.parties.PartyApplicationsQueryResponse.Viewer.User.CurrentParty
                public int getUserCount() {
                    return this.mRawModel.optInt("user_count");
                }

                @Override // com.oculus.graphql.oculus.parties.PartyApplicationsQueryResponse.Viewer.User.CurrentParty
                public boolean hasUserCount() {
                    return hasFieldValue("user_count");
                }

                @DoNotStrip
                public CurrentParty(JSONObject jSONObject) {
                    super(jSONObject);
                }
            }

            @Override // com.oculus.graphql.oculus.parties.PartyApplicationsQueryResponse.Viewer.User
            @Nullable
            public PartyApplicationsQueryResponse.Viewer.User.CurrentParty getCurrentParty() {
                return (PartyApplicationsQueryResponse.Viewer.User.CurrentParty) getTree(OculusContent.FriendList.CURRENT_PARTY_COLUMN, CurrentParty.class);
            }

            @DoNotStrip
            public User(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @Override // com.oculus.graphql.oculus.parties.PartyApplicationsQueryResponse.Viewer
        @Nullable
        public PartyApplicationsQueryResponse.Viewer.User getUser() {
            return (PartyApplicationsQueryResponse.Viewer.User) getTree("user", User.class);
        }

        @DoNotStrip
        public Viewer(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.oculus.parties.PartyApplicationsQueryResponse
    @Nullable
    public PartyApplicationsQueryResponse.Viewer getViewer() {
        return (PartyApplicationsQueryResponse.Viewer) C17194Xx.A0E(this, Viewer.class);
    }

    @DoNotStrip
    public PartyApplicationsQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
