package com.oculus.graphql.oculus.copresence;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.copresence.RecentDestinationsQueryResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AbstractC02510am;
import kotlin.C17194Xx;
import kotlin.C1Gb;
import kotlin.C1Gc;
import kotlin.C1Gd;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class RecentDestinationsQueryResponseImpl extends AbstractC02510am implements RecentDestinationsQueryResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class Viewer extends AbstractC02510am implements RecentDestinationsQueryResponse.Viewer {

        @GeneratedGraphQL
        @ThreadSafe
        public static final class User extends AbstractC02510am implements RecentDestinationsQueryResponse.Viewer.User {

            @GeneratedGraphQL
            @ThreadSafe
            public static final class RecentDestinations extends AbstractC02510am implements RecentDestinationsQueryResponse.Viewer.User.RecentDestinations {

                @ThreadSafe
                @GeneratedGraphQL
                public static final class Application extends AbstractC02510am implements RecentDestinationsQueryResponse.Viewer.User.RecentDestinations.Application {
                    @Override // com.oculus.graphql.oculus.copresence.RecentDestinationsQueryResponse.Viewer.User.RecentDestinations.Application
                    @Nullable
                    public String getDisplayName() {
                        return getNullableString("display_name");
                    }

                    @DoNotStrip
                    public Application(JSONObject jSONObject) {
                        super(jSONObject);
                    }
                }

                @Override // com.oculus.graphql.oculus.copresence.RecentDestinationsQueryResponse.Viewer.User.RecentDestinations
                @Nullable
                public String getNameForDeeplinkTargetWebsite() {
                    return getNullableString(C1Gb.A00(1));
                }

                @ThreadSafe
                @GeneratedGraphQL
                public static final class IconImageForDeeplinkTargetWebsite extends AbstractC02510am implements RecentDestinationsQueryResponse.Viewer.User.RecentDestinations.IconImageForDeeplinkTargetWebsite {
                    @DoNotStrip
                    public IconImageForDeeplinkTargetWebsite(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.graphql.oculus.copresence.RecentDestinationsQueryResponse.Viewer.User.RecentDestinations.IconImageForDeeplinkTargetWebsite
                    @Nullable
                    public String getUri() {
                        return C1Gd.A0o(this);
                    }
                }

                @Override // com.oculus.graphql.oculus.copresence.RecentDestinationsQueryResponse.Viewer.User.RecentDestinations
                @Nullable
                public RecentDestinationsQueryResponse.Viewer.User.RecentDestinations.Application getApplication() {
                    return (RecentDestinationsQueryResponse.Viewer.User.RecentDestinations.Application) getTree("application", Application.class);
                }

                @Override // com.oculus.graphql.oculus.copresence.RecentDestinationsQueryResponse.Viewer.User.RecentDestinations
                @Nullable
                public RecentDestinationsQueryResponse.Viewer.User.RecentDestinations.IconImageForDeeplinkTargetWebsite getIconImageForDeeplinkTargetWebsite() {
                    return (RecentDestinationsQueryResponse.Viewer.User.RecentDestinations.IconImageForDeeplinkTargetWebsite) getTree(C1Gb.A00(0), IconImageForDeeplinkTargetWebsite.class);
                }

                @DoNotStrip
                public RecentDestinations(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.copresence.RecentDestinationsQueryResponse.Viewer.User.RecentDestinations
                @Nullable
                public String getId() {
                    return C1Gc.A0t(this);
                }
            }

            @Override // com.oculus.graphql.oculus.copresence.RecentDestinationsQueryResponse.Viewer.User
            public ImmutableList<? extends RecentDestinationsQueryResponse.Viewer.User.RecentDestinations> getRecentDestinations() {
                return getTreeList("recent_destinations", RecentDestinations.class);
            }

            @DoNotStrip
            public User(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @Override // com.oculus.graphql.oculus.copresence.RecentDestinationsQueryResponse.Viewer
        @Nullable
        public RecentDestinationsQueryResponse.Viewer.User getUser() {
            return (RecentDestinationsQueryResponse.Viewer.User) getTree("user", User.class);
        }

        @DoNotStrip
        public Viewer(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.oculus.copresence.RecentDestinationsQueryResponse
    @Nullable
    public RecentDestinationsQueryResponse.Viewer getViewer() {
        return (RecentDestinationsQueryResponse.Viewer) C17194Xx.A0E(this, Viewer.class);
    }

    @DoNotStrip
    public RecentDestinationsQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
