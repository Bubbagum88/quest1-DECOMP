package com.oculus.graphql.oculus.destinationui;

import com.facebook.graphql.minimal.model.MinimalFragmentModel;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.destinationui.HorizonHomeWorldQueryResponse;
import com.oculus.identitymanagement.capabilities.contentprovider.CapabilitiesProviderContract;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class HorizonHomeWorldQueryResponseImpl extends MinimalFragmentModel implements HorizonHomeWorldQueryResponse {
    @DoNotStrip
    public HorizonHomeWorldQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.destinationui.HorizonHomeWorldQueryResponse
    @Nullable
    public HorizonHomeWorldQueryResponse.Me getMe() {
        return (HorizonHomeWorldQueryResponse.Me) getTree("me", Me.class);
    }

    @GeneratedGraphQL
    @ThreadSafe
    public static final class Me extends MinimalFragmentModel implements HorizonHomeWorldQueryResponse.Me {
        @DoNotStrip
        public Me(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.destinationui.HorizonHomeWorldQueryResponse.Me
        @Nullable
        public HorizonHomeWorldQueryResponse.Me.HorizonHomeWorld getHorizonHomeWorld() {
            return (HorizonHomeWorldQueryResponse.Me.HorizonHomeWorld) getTree("horizon_home_world", HorizonHomeWorld.class);
        }

        @GeneratedGraphQL
        @ThreadSafe
        public static final class HorizonHomeWorld extends MinimalFragmentModel implements HorizonHomeWorldQueryResponse.Me.HorizonHomeWorld {
            @DoNotStrip
            public HorizonHomeWorld(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.destinationui.HorizonHomeWorldQueryResponse.Me.HorizonHomeWorld
            @Nullable
            public String getId() {
                return getNullableString("id");
            }

            @Override // com.oculus.graphql.oculus.destinationui.HorizonHomeWorldQueryResponse.Me.HorizonHomeWorld
            @Nullable
            public String getName() {
                return getNullableString("name");
            }

            @Override // com.oculus.graphql.oculus.destinationui.HorizonHomeWorldQueryResponse.Me.HorizonHomeWorld
            @Nullable
            public String getPrimaryScreenshotUri() {
                return getNullableString("primary_screenshot_uri");
            }

            @Override // com.oculus.graphql.oculus.destinationui.HorizonHomeWorldQueryResponse.Me.HorizonHomeWorld
            @Nullable
            public HorizonHomeWorldQueryResponse.Me.HorizonHomeWorld.VrDestination getVrDestination() {
                return (HorizonHomeWorldQueryResponse.Me.HorizonHomeWorld.VrDestination) getTree("vr_destination", VrDestination.class);
            }

            @GeneratedGraphQL
            @ThreadSafe
            public static final class VrDestination extends MinimalFragmentModel implements HorizonHomeWorldQueryResponse.Me.HorizonHomeWorld.VrDestination {
                @DoNotStrip
                public VrDestination(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.destinationui.HorizonHomeWorldQueryResponse.Me.HorizonHomeWorld.VrDestination
                @Nullable
                public HorizonHomeWorldQueryResponse.Me.HorizonHomeWorld.VrDestination.InlineApplicationPresenceStatusDefinition asInlineApplicationPresenceStatusDefinition() {
                    if (this.mRawModel.optString("__typename").hashCode() != 1494673232) {
                        return null;
                    }
                    return new InlineApplicationPresenceStatusDefinition(this.mRawModel);
                }

                @GeneratedGraphQL
                @ThreadSafe
                public static final class InlineApplicationPresenceStatusDefinition extends MinimalFragmentModel implements HorizonHomeWorldQueryResponse.Me.HorizonHomeWorld.VrDestination.InlineApplicationPresenceStatusDefinition {
                    @DoNotStrip
                    public InlineApplicationPresenceStatusDefinition(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.graphql.oculus.destinationui.HorizonHomeWorldQueryResponse.Me.HorizonHomeWorld.VrDestination.InlineApplicationPresenceStatusDefinition
                    @Nullable
                    public String getId() {
                        return getNullableString("id");
                    }

                    @Override // com.oculus.graphql.oculus.destinationui.HorizonHomeWorldQueryResponse.Me.HorizonHomeWorld.VrDestination.InlineApplicationPresenceStatusDefinition
                    @Nullable
                    public HorizonHomeWorldQueryResponse.Me.HorizonHomeWorld.VrDestination.InlineApplicationPresenceStatusDefinition.Application getApplication() {
                        return (HorizonHomeWorldQueryResponse.Me.HorizonHomeWorld.VrDestination.InlineApplicationPresenceStatusDefinition.Application) getTree(CapabilitiesProviderContract.APPLICATION_PATH, Application.class);
                    }

                    @GeneratedGraphQL
                    @ThreadSafe
                    public static final class Application extends MinimalFragmentModel implements HorizonHomeWorldQueryResponse.Me.HorizonHomeWorld.VrDestination.InlineApplicationPresenceStatusDefinition.Application {
                        @DoNotStrip
                        public Application(JSONObject jSONObject) {
                            super(jSONObject);
                        }

                        @Override // com.oculus.graphql.oculus.destinationui.HorizonHomeWorldQueryResponse.Me.HorizonHomeWorld.VrDestination.InlineApplicationPresenceStatusDefinition.Application
                        @Nullable
                        public String getId() {
                            return getNullableString("id");
                        }

                        @Override // com.oculus.graphql.oculus.destinationui.HorizonHomeWorldQueryResponse.Me.HorizonHomeWorld.VrDestination.InlineApplicationPresenceStatusDefinition.Application
                        @Nullable
                        public HorizonHomeWorldQueryResponse.Me.HorizonHomeWorld.VrDestination.InlineApplicationPresenceStatusDefinition.Application.IconImage getIconImage() {
                            return (HorizonHomeWorldQueryResponse.Me.HorizonHomeWorld.VrDestination.InlineApplicationPresenceStatusDefinition.Application.IconImage) getTree("icon_image", IconImage.class);
                        }

                        @ThreadSafe
                        @GeneratedGraphQL
                        public static final class IconImage extends MinimalFragmentModel implements HorizonHomeWorldQueryResponse.Me.HorizonHomeWorld.VrDestination.InlineApplicationPresenceStatusDefinition.Application.IconImage {
                            @DoNotStrip
                            public IconImage(JSONObject jSONObject) {
                                super(jSONObject);
                            }

                            @Override // com.oculus.graphql.oculus.destinationui.HorizonHomeWorldQueryResponse.Me.HorizonHomeWorld.VrDestination.InlineApplicationPresenceStatusDefinition.Application.IconImage
                            @Nullable
                            public String getUri() {
                                return getNullableString("uri");
                            }
                        }
                    }

                    @Override // com.oculus.graphql.oculus.destinationui.HorizonHomeWorldQueryResponse.Me.HorizonHomeWorld.VrDestination.InlineApplicationPresenceStatusDefinition
                    public boolean hasMaxGroupLaunchCapacity() {
                        return hasFieldValue("max_group_launch_capacity");
                    }

                    @Override // com.oculus.graphql.oculus.destinationui.HorizonHomeWorldQueryResponse.Me.HorizonHomeWorld.VrDestination.InlineApplicationPresenceStatusDefinition
                    public int getMaxGroupLaunchCapacity() {
                        return this.mRawModel.optInt("max_group_launch_capacity");
                    }
                }
            }
        }
    }
}
