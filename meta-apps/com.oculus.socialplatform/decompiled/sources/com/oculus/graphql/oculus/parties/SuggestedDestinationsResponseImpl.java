package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.collect.ImmutableList;
import com.oculus.common.messengervrlogger.LoggingConstants;
import com.oculus.graphql.oculus.enums.GraphQLXOCSuggestedDestinationType;
import com.oculus.graphql.oculus.parties.SuggestedDestinationsResponse;
import com.oculus.identitymanagement.capabilities.database.Capability;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AbstractC02510am;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class SuggestedDestinationsResponseImpl extends AbstractC02510am implements SuggestedDestinationsResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class Viewer extends AbstractC02510am implements SuggestedDestinationsResponse.Viewer {

        @GeneratedGraphQL
        @ThreadSafe
        public static final class SuggestedDestinations extends AbstractC02510am implements SuggestedDestinationsResponse.Viewer.SuggestedDestinations {

            @GeneratedGraphQL
            @ThreadSafe
            public static final class Destination extends AbstractC02510am implements SuggestedDestinationsResponse.Viewer.SuggestedDestinations.Destination {

                @GeneratedGraphQL
                @ThreadSafe
                public static final class Application extends AbstractC02510am implements SuggestedDestinationsResponse.Viewer.SuggestedDestinations.Destination.Application {

                    @ThreadSafe
                    @GeneratedGraphQL
                    public static final class IconImageForDeeplinkTarget extends AbstractC02510am implements SuggestedDestinationsResponse.Viewer.SuggestedDestinations.Destination.Application.IconImageForDeeplinkTarget {
                        @DoNotStrip
                        public IconImageForDeeplinkTarget(JSONObject jSONObject) {
                            super(jSONObject);
                        }

                        @Override // com.oculus.graphql.oculus.parties.SuggestedDestinationsResponse.Viewer.SuggestedDestinations.Destination.Application.IconImageForDeeplinkTarget
                        @Nullable
                        public String getUri() {
                            return C1Gd.A0o(this);
                        }
                    }

                    @Override // com.oculus.graphql.oculus.parties.SuggestedDestinationsResponse.Viewer.SuggestedDestinations.Destination.Application
                    @Nullable
                    public SuggestedDestinationsResponse.Viewer.SuggestedDestinations.Destination.Application.IconImageForDeeplinkTarget getIconImageForDeeplinkTarget() {
                        return (SuggestedDestinationsResponse.Viewer.SuggestedDestinations.Destination.Application.IconImageForDeeplinkTarget) getTree("icon_image_for_deeplink_target", IconImageForDeeplinkTarget.class);
                    }

                    @DoNotStrip
                    public Application(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.graphql.oculus.parties.SuggestedDestinationsResponse.Viewer.SuggestedDestinations.Destination.Application
                    @Nullable
                    public String getDisplayName() {
                        return C1Ge.A0i(this);
                    }

                    @Override // com.oculus.graphql.oculus.parties.SuggestedDestinationsResponse.Viewer.SuggestedDestinations.Destination.Application
                    @Nullable
                    public String getId() {
                        return C1Gc.A0t(this);
                    }
                }

                @ThreadSafe
                @GeneratedGraphQL
                public static final class LandscapeImageForDeeplinkTarget extends AbstractC02510am implements SuggestedDestinationsResponse.Viewer.SuggestedDestinations.Destination.LandscapeImageForDeeplinkTarget {
                    @DoNotStrip
                    public LandscapeImageForDeeplinkTarget(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.graphql.oculus.parties.SuggestedDestinationsResponse.Viewer.SuggestedDestinations.Destination.LandscapeImageForDeeplinkTarget
                    @Nullable
                    public String getUri() {
                        return C1Gd.A0o(this);
                    }
                }

                @Override // com.oculus.graphql.oculus.parties.SuggestedDestinationsResponse.Viewer.SuggestedDestinations.Destination
                @Nullable
                public SuggestedDestinationsResponse.Viewer.SuggestedDestinations.Destination.Application getApplication() {
                    return (SuggestedDestinationsResponse.Viewer.SuggestedDestinations.Destination.Application) getTree("application", Application.class);
                }

                @Override // com.oculus.graphql.oculus.parties.SuggestedDestinationsResponse.Viewer.SuggestedDestinations.Destination
                @Nullable
                public String getDescription() {
                    return getNullableString(Capability.COLUMN_DESCRIPTION);
                }

                @Override // com.oculus.graphql.oculus.parties.SuggestedDestinationsResponse.Viewer.SuggestedDestinations.Destination
                @Nullable
                public SuggestedDestinationsResponse.Viewer.SuggestedDestinations.Destination.LandscapeImageForDeeplinkTarget getLandscapeImageForDeeplinkTarget() {
                    return (SuggestedDestinationsResponse.Viewer.SuggestedDestinations.Destination.LandscapeImageForDeeplinkTarget) getTree("landscape_image_for_deeplink_target", LandscapeImageForDeeplinkTarget.class);
                }

                @Override // com.oculus.graphql.oculus.parties.SuggestedDestinationsResponse.Viewer.SuggestedDestinations.Destination
                public int getMaxGroupLaunchCapacity() {
                    return this.mRawModel.optInt("max_group_launch_capacity");
                }

                @Override // com.oculus.graphql.oculus.parties.SuggestedDestinationsResponse.Viewer.SuggestedDestinations.Destination
                public boolean hasMaxGroupLaunchCapacity() {
                    return hasFieldValue("max_group_launch_capacity");
                }

                @DoNotStrip
                public Destination(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.parties.SuggestedDestinationsResponse.Viewer.SuggestedDestinations.Destination
                @Nullable
                public String getId() {
                    return C1Gc.A0t(this);
                }

                @Override // com.oculus.graphql.oculus.parties.SuggestedDestinationsResponse.Viewer.SuggestedDestinations.Destination
                @Nullable
                public String getNameForDeeplinkTargetWebsite() {
                    return getNullableString("name_for_deeplink_target_website");
                }
            }

            @Override // com.oculus.graphql.oculus.parties.SuggestedDestinationsResponse.Viewer.SuggestedDestinations
            @Nullable
            public SuggestedDestinationsResponse.Viewer.SuggestedDestinations.Destination getDestination() {
                return (SuggestedDestinationsResponse.Viewer.SuggestedDestinations.Destination) getTree(LoggingConstants.DESTINATION, Destination.class);
            }

            @Override // com.oculus.graphql.oculus.parties.SuggestedDestinationsResponse.Viewer.SuggestedDestinations
            public int getPartyEntitlementCount() {
                return this.mRawModel.optInt("party_entitlement_count");
            }

            @Override // com.oculus.graphql.oculus.parties.SuggestedDestinationsResponse.Viewer.SuggestedDestinations
            @Nullable
            public GraphQLXOCSuggestedDestinationType getSuggestionType() {
                return (GraphQLXOCSuggestedDestinationType) getNullableEnum(LoggingConstants.SUGGESTION_TYPE, GraphQLXOCSuggestedDestinationType.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
            }

            @DoNotStrip
            public SuggestedDestinations(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.parties.SuggestedDestinationsResponse.Viewer.SuggestedDestinations
            @Nullable
            public String getSuggestionTypeLabel() {
                return getNullableString("suggestion_type_label");
            }

            @Override // com.oculus.graphql.oculus.parties.SuggestedDestinationsResponse.Viewer.SuggestedDestinations
            public boolean hasPartyEntitlementCount() {
                return hasFieldValue("party_entitlement_count");
            }
        }

        @GeneratedGraphQL
        @ThreadSafe
        public static final class User extends AbstractC02510am implements SuggestedDestinationsResponse.Viewer.User {

            @GeneratedGraphQL
            @ThreadSafe
            public static final class HomeInstance extends AbstractC02510am implements SuggestedDestinationsResponse.Viewer.User.HomeInstance {

                @ThreadSafe
                @GeneratedGraphQL
                public static final class IconImageForDeeplinkTarget extends AbstractC02510am implements SuggestedDestinationsResponse.Viewer.User.HomeInstance.IconImageForDeeplinkTarget {
                    @DoNotStrip
                    public IconImageForDeeplinkTarget(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.graphql.oculus.parties.SuggestedDestinationsResponse.Viewer.User.HomeInstance.IconImageForDeeplinkTarget
                    @Nullable
                    public String getUri() {
                        return C1Gd.A0o(this);
                    }
                }

                @ThreadSafe
                @GeneratedGraphQL
                public static final class VrAppsForDeeplinkTarget extends AbstractC02510am implements SuggestedDestinationsResponse.Viewer.User.HomeInstance.VrAppsForDeeplinkTarget {
                    @DoNotStrip
                    public VrAppsForDeeplinkTarget(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.graphql.oculus.parties.SuggestedDestinationsResponse.Viewer.User.HomeInstance.VrAppsForDeeplinkTarget
                    @Nullable
                    public String getId() {
                        return C1Gc.A0t(this);
                    }
                }

                @Override // com.oculus.graphql.oculus.parties.SuggestedDestinationsResponse.Viewer.User.HomeInstance
                @Nullable
                public SuggestedDestinationsResponse.Viewer.User.HomeInstance.IconImageForDeeplinkTarget getIconImageForDeeplinkTarget() {
                    return (SuggestedDestinationsResponse.Viewer.User.HomeInstance.IconImageForDeeplinkTarget) getTree("icon_image_for_deeplink_target", IconImageForDeeplinkTarget.class);
                }

                @Override // com.oculus.graphql.oculus.parties.SuggestedDestinationsResponse.Viewer.User.HomeInstance
                public ImmutableList<? extends SuggestedDestinationsResponse.Viewer.User.HomeInstance.VrAppsForDeeplinkTarget> getVrAppsForDeeplinkTarget() {
                    return getTreeList("vr_apps_for_deeplink_target", VrAppsForDeeplinkTarget.class);
                }

                @DoNotStrip
                public HomeInstance(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.parties.SuggestedDestinationsResponse.Viewer.User.HomeInstance
                @Nullable
                public String getId() {
                    return C1Gc.A0t(this);
                }
            }

            @Override // com.oculus.graphql.oculus.parties.SuggestedDestinationsResponse.Viewer.User
            @Nullable
            public SuggestedDestinationsResponse.Viewer.User.HomeInstance getHomeInstance() {
                return (SuggestedDestinationsResponse.Viewer.User.HomeInstance) getTree("home_instance", HomeInstance.class);
            }

            @DoNotStrip
            public User(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @Override // com.oculus.graphql.oculus.parties.SuggestedDestinationsResponse.Viewer
        public ImmutableList<? extends SuggestedDestinationsResponse.Viewer.SuggestedDestinations> getSuggestedDestinations() {
            return getTreeList("suggested_destinations", SuggestedDestinations.class);
        }

        @Override // com.oculus.graphql.oculus.parties.SuggestedDestinationsResponse.Viewer
        @Nullable
        public SuggestedDestinationsResponse.Viewer.User getUser() {
            return (SuggestedDestinationsResponse.Viewer.User) getTree("user", User.class);
        }

        @DoNotStrip
        public Viewer(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.oculus.parties.SuggestedDestinationsResponse
    @Nullable
    public SuggestedDestinationsResponse.Viewer getViewer() {
        return (SuggestedDestinationsResponse.Viewer) getTree("viewer", Viewer.class);
    }

    @DoNotStrip
    public SuggestedDestinationsResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
