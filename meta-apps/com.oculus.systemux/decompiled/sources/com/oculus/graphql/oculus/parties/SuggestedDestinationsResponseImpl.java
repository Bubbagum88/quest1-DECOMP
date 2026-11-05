package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.minimal.model.MinimalFragmentModel;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.collect.ImmutableList;
import com.oculus.common.messengervrlogger.LoggingConstants;
import com.oculus.graphql.oculus.enums.GraphQLXOCSuggestedDestinationType;
import com.oculus.graphql.oculus.parties.SuggestedDestinationsResponse;
import com.oculus.identitymanagement.capabilities.contentprovider.CapabilitiesProviderContract;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class SuggestedDestinationsResponseImpl extends MinimalFragmentModel implements SuggestedDestinationsResponse {
    @DoNotStrip
    public SuggestedDestinationsResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.parties.SuggestedDestinationsResponse
    @Nullable
    public SuggestedDestinationsResponse.Viewer getViewer() {
        return (SuggestedDestinationsResponse.Viewer) getTree("viewer", Viewer.class);
    }

    @GeneratedGraphQL
    @ThreadSafe
    public static final class Viewer extends MinimalFragmentModel implements SuggestedDestinationsResponse.Viewer {
        @DoNotStrip
        public Viewer(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.parties.SuggestedDestinationsResponse.Viewer
        @Nullable
        public SuggestedDestinationsResponse.Viewer.User getUser() {
            return (SuggestedDestinationsResponse.Viewer.User) getTree("user", User.class);
        }

        @GeneratedGraphQL
        @ThreadSafe
        public static final class User extends MinimalFragmentModel implements SuggestedDestinationsResponse.Viewer.User {
            @DoNotStrip
            public User(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.parties.SuggestedDestinationsResponse.Viewer.User
            @Nullable
            public SuggestedDestinationsResponse.Viewer.User.HomeInstance getHomeInstance() {
                return (SuggestedDestinationsResponse.Viewer.User.HomeInstance) getTree("home_instance", HomeInstance.class);
            }

            @GeneratedGraphQL
            @ThreadSafe
            public static final class HomeInstance extends MinimalFragmentModel implements SuggestedDestinationsResponse.Viewer.User.HomeInstance {
                @DoNotStrip
                public HomeInstance(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.parties.SuggestedDestinationsResponse.Viewer.User.HomeInstance
                @Nullable
                public String getId() {
                    return getNullableString("id");
                }

                @Override // com.oculus.graphql.oculus.parties.SuggestedDestinationsResponse.Viewer.User.HomeInstance
                @Nullable
                public SuggestedDestinationsResponse.Viewer.User.HomeInstance.IconImageForDeeplinkTarget getIconImageForDeeplinkTarget() {
                    return (SuggestedDestinationsResponse.Viewer.User.HomeInstance.IconImageForDeeplinkTarget) getTree("icon_image_for_deeplink_target", IconImageForDeeplinkTarget.class);
                }

                @ThreadSafe
                @GeneratedGraphQL
                public static final class IconImageForDeeplinkTarget extends MinimalFragmentModel implements SuggestedDestinationsResponse.Viewer.User.HomeInstance.IconImageForDeeplinkTarget {
                    @DoNotStrip
                    public IconImageForDeeplinkTarget(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.graphql.oculus.parties.SuggestedDestinationsResponse.Viewer.User.HomeInstance.IconImageForDeeplinkTarget
                    @Nullable
                    public String getUri() {
                        return getNullableString("uri");
                    }
                }

                @Override // com.oculus.graphql.oculus.parties.SuggestedDestinationsResponse.Viewer.User.HomeInstance
                public ImmutableList<? extends SuggestedDestinationsResponse.Viewer.User.HomeInstance.VrAppsForDeeplinkTarget> getVrAppsForDeeplinkTarget() {
                    return getTreeList("vr_apps_for_deeplink_target", VrAppsForDeeplinkTarget.class);
                }

                @ThreadSafe
                @GeneratedGraphQL
                public static final class VrAppsForDeeplinkTarget extends MinimalFragmentModel implements SuggestedDestinationsResponse.Viewer.User.HomeInstance.VrAppsForDeeplinkTarget {
                    @DoNotStrip
                    public VrAppsForDeeplinkTarget(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.graphql.oculus.parties.SuggestedDestinationsResponse.Viewer.User.HomeInstance.VrAppsForDeeplinkTarget
                    @Nullable
                    public String getId() {
                        return getNullableString("id");
                    }
                }
            }
        }

        @Override // com.oculus.graphql.oculus.parties.SuggestedDestinationsResponse.Viewer
        public ImmutableList<? extends SuggestedDestinationsResponse.Viewer.SuggestedDestinations> getSuggestedDestinations() {
            return getTreeList("suggested_destinations", SuggestedDestinations.class);
        }

        @GeneratedGraphQL
        @ThreadSafe
        public static final class SuggestedDestinations extends MinimalFragmentModel implements SuggestedDestinationsResponse.Viewer.SuggestedDestinations {
            @DoNotStrip
            public SuggestedDestinations(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.parties.SuggestedDestinationsResponse.Viewer.SuggestedDestinations
            @Nullable
            public SuggestedDestinationsResponse.Viewer.SuggestedDestinations.Destination getDestination() {
                return (SuggestedDestinationsResponse.Viewer.SuggestedDestinations.Destination) getTree(LoggingConstants.DESTINATION, Destination.class);
            }

            @GeneratedGraphQL
            @ThreadSafe
            public static final class Destination extends MinimalFragmentModel implements SuggestedDestinationsResponse.Viewer.SuggestedDestinations.Destination {
                @DoNotStrip
                public Destination(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.parties.SuggestedDestinationsResponse.Viewer.SuggestedDestinations.Destination
                @Nullable
                public String getId() {
                    return getNullableString("id");
                }

                @Override // com.oculus.graphql.oculus.parties.SuggestedDestinationsResponse.Viewer.SuggestedDestinations.Destination
                @Nullable
                public String getNameForDeeplinkTargetWebsite() {
                    return getNullableString("name_for_deeplink_target_website");
                }

                @Override // com.oculus.graphql.oculus.parties.SuggestedDestinationsResponse.Viewer.SuggestedDestinations.Destination
                @Nullable
                public SuggestedDestinationsResponse.Viewer.SuggestedDestinations.Destination.LandscapeImageForDeeplinkTarget getLandscapeImageForDeeplinkTarget() {
                    return (SuggestedDestinationsResponse.Viewer.SuggestedDestinations.Destination.LandscapeImageForDeeplinkTarget) getTree("landscape_image_for_deeplink_target", LandscapeImageForDeeplinkTarget.class);
                }

                @ThreadSafe
                @GeneratedGraphQL
                public static final class LandscapeImageForDeeplinkTarget extends MinimalFragmentModel implements SuggestedDestinationsResponse.Viewer.SuggestedDestinations.Destination.LandscapeImageForDeeplinkTarget {
                    @DoNotStrip
                    public LandscapeImageForDeeplinkTarget(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.graphql.oculus.parties.SuggestedDestinationsResponse.Viewer.SuggestedDestinations.Destination.LandscapeImageForDeeplinkTarget
                    @Nullable
                    public String getUri() {
                        return getNullableString("uri");
                    }
                }

                @Override // com.oculus.graphql.oculus.parties.SuggestedDestinationsResponse.Viewer.SuggestedDestinations.Destination
                @Nullable
                public SuggestedDestinationsResponse.Viewer.SuggestedDestinations.Destination.Application getApplication() {
                    return (SuggestedDestinationsResponse.Viewer.SuggestedDestinations.Destination.Application) getTree(CapabilitiesProviderContract.APPLICATION_PATH, Application.class);
                }

                @GeneratedGraphQL
                @ThreadSafe
                public static final class Application extends MinimalFragmentModel implements SuggestedDestinationsResponse.Viewer.SuggestedDestinations.Destination.Application {
                    @DoNotStrip
                    public Application(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.graphql.oculus.parties.SuggestedDestinationsResponse.Viewer.SuggestedDestinations.Destination.Application
                    @Nullable
                    public String getId() {
                        return getNullableString("id");
                    }

                    @Override // com.oculus.graphql.oculus.parties.SuggestedDestinationsResponse.Viewer.SuggestedDestinations.Destination.Application
                    @Nullable
                    public String getDisplayName() {
                        return getNullableString("display_name");
                    }

                    @Override // com.oculus.graphql.oculus.parties.SuggestedDestinationsResponse.Viewer.SuggestedDestinations.Destination.Application
                    @Nullable
                    public SuggestedDestinationsResponse.Viewer.SuggestedDestinations.Destination.Application.IconImageForDeeplinkTarget getIconImageForDeeplinkTarget() {
                        return (SuggestedDestinationsResponse.Viewer.SuggestedDestinations.Destination.Application.IconImageForDeeplinkTarget) getTree("icon_image_for_deeplink_target", IconImageForDeeplinkTarget.class);
                    }

                    @ThreadSafe
                    @GeneratedGraphQL
                    public static final class IconImageForDeeplinkTarget extends MinimalFragmentModel implements SuggestedDestinationsResponse.Viewer.SuggestedDestinations.Destination.Application.IconImageForDeeplinkTarget {
                        @DoNotStrip
                        public IconImageForDeeplinkTarget(JSONObject jSONObject) {
                            super(jSONObject);
                        }

                        @Override // com.oculus.graphql.oculus.parties.SuggestedDestinationsResponse.Viewer.SuggestedDestinations.Destination.Application.IconImageForDeeplinkTarget
                        @Nullable
                        public String getUri() {
                            return getNullableString("uri");
                        }
                    }
                }

                @Override // com.oculus.graphql.oculus.parties.SuggestedDestinationsResponse.Viewer.SuggestedDestinations.Destination
                public boolean hasMaxGroupLaunchCapacity() {
                    return hasFieldValue("max_group_launch_capacity");
                }

                @Override // com.oculus.graphql.oculus.parties.SuggestedDestinationsResponse.Viewer.SuggestedDestinations.Destination
                public int getMaxGroupLaunchCapacity() {
                    return this.mRawModel.optInt("max_group_launch_capacity");
                }

                @Override // com.oculus.graphql.oculus.parties.SuggestedDestinationsResponse.Viewer.SuggestedDestinations.Destination
                @Nullable
                public String getDescription() {
                    return getNullableString("description");
                }
            }

            @Override // com.oculus.graphql.oculus.parties.SuggestedDestinationsResponse.Viewer.SuggestedDestinations
            @Nullable
            public GraphQLXOCSuggestedDestinationType getSuggestionType() {
                return (GraphQLXOCSuggestedDestinationType) getNullableEnum(LoggingConstants.SUGGESTION_TYPE, GraphQLXOCSuggestedDestinationType.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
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

            @Override // com.oculus.graphql.oculus.parties.SuggestedDestinationsResponse.Viewer.SuggestedDestinations
            public int getPartyEntitlementCount() {
                return this.mRawModel.optInt("party_entitlement_count");
            }
        }
    }
}
