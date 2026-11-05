package com.oculus.graphql.oculus.destinationui;

import com.facebook.graphql.minimal.model.MinimalFragmentModel;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.destinationui.TravelToHomeQueryResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class TravelToHomeQueryResponseImpl extends MinimalFragmentModel implements TravelToHomeQueryResponse {
    @DoNotStrip
    public TravelToHomeQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.destinationui.TravelToHomeQueryResponse
    @Nullable
    public TravelToHomeQueryResponse.Node getNode() {
        return (TravelToHomeQueryResponse.Node) getTree("node", Node.class);
    }

    @GeneratedGraphQL
    @ThreadSafe
    public static final class Node extends MinimalFragmentModel implements TravelToHomeQueryResponse.Node {
        @DoNotStrip
        public Node(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.destinationui.TravelToHomeQueryResponse.Node
        @Nullable
        public TravelToHomeQueryResponse.Node.InlineHomeInstance asInlineHomeInstance() {
            if (this.mRawModel.optString("__typename").hashCode() != 1616245428) {
                return null;
            }
            return new InlineHomeInstance(this.mRawModel);
        }

        @GeneratedGraphQL
        @ThreadSafe
        public static final class InlineHomeInstance extends MinimalFragmentModel implements TravelToHomeQueryResponse.Node.InlineHomeInstance {
            @DoNotStrip
            public InlineHomeInstance(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.destinationui.TravelToHomeQueryResponse.Node.InlineHomeInstance
            @Nullable
            public String getId() {
                return getNullableString("id");
            }

            @Override // com.oculus.graphql.oculus.destinationui.TravelToHomeQueryResponse.Node.InlineHomeInstance
            @Nullable
            public String getNameForDeeplinkTargetWebsite() {
                return getNullableString("name_for_deeplink_target_website");
            }

            @Override // com.oculus.graphql.oculus.destinationui.TravelToHomeQueryResponse.Node.InlineHomeInstance
            @Nullable
            public TravelToHomeQueryResponse.Node.InlineHomeInstance.RosterForDeeplinkTarget getRosterForDeeplinkTarget() {
                return (TravelToHomeQueryResponse.Node.InlineHomeInstance.RosterForDeeplinkTarget) getTree("roster_for_deeplink_target", RosterForDeeplinkTarget.class);
            }

            @GeneratedGraphQL
            @ThreadSafe
            public static final class RosterForDeeplinkTarget extends MinimalFragmentModel implements TravelToHomeQueryResponse.Node.InlineHomeInstance.RosterForDeeplinkTarget {
                @DoNotStrip
                public RosterForDeeplinkTarget(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.destinationui.TravelToHomeQueryResponse.Node.InlineHomeInstance.RosterForDeeplinkTarget
                public ImmutableList<? extends TravelToHomeQueryResponse.Node.InlineHomeInstance.RosterForDeeplinkTarget.Edges> getEdges() {
                    return getTreeList("edges", Edges.class);
                }

                @GeneratedGraphQL
                @ThreadSafe
                public static final class Edges extends MinimalFragmentModel implements TravelToHomeQueryResponse.Node.InlineHomeInstance.RosterForDeeplinkTarget.Edges {
                    @DoNotStrip
                    public Edges(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.graphql.oculus.destinationui.TravelToHomeQueryResponse.Node.InlineHomeInstance.RosterForDeeplinkTarget.Edges
                    @Nullable
                    public TravelToHomeQueryResponse.Node.InlineHomeInstance.RosterForDeeplinkTarget.Edges.EdgesNode getNode() {
                        return (TravelToHomeQueryResponse.Node.InlineHomeInstance.RosterForDeeplinkTarget.Edges.EdgesNode) getTree("node", EdgesNode.class);
                    }

                    @ThreadSafe
                    @GeneratedGraphQL
                    public static final class EdgesNode extends MinimalFragmentModel implements TravelToHomeQueryResponse.Node.InlineHomeInstance.RosterForDeeplinkTarget.Edges.EdgesNode {
                        @DoNotStrip
                        public EdgesNode(JSONObject jSONObject) {
                            super(jSONObject);
                        }

                        @Override // com.oculus.graphql.oculus.destinationui.TravelToHomeQueryResponse.Node.InlineHomeInstance.RosterForDeeplinkTarget.Edges.EdgesNode
                        @Nullable
                        public RosterUserFields asRosterUserFields() {
                            if (this.mRawModel.optString("__typename").hashCode() != 2645995) {
                                return null;
                            }
                            return new RosterUserFieldsImpl(this.mRawModel);
                        }
                    }
                }
            }
        }
    }

    @Override // com.oculus.graphql.oculus.destinationui.TravelToHomeQueryResponse
    @Nullable
    public TravelToHomeQueryResponse.Viewer getViewer() {
        return (TravelToHomeQueryResponse.Viewer) getTree("viewer", Viewer.class);
    }

    @GeneratedGraphQL
    @ThreadSafe
    public static final class Viewer extends MinimalFragmentModel implements TravelToHomeQueryResponse.Viewer {
        @DoNotStrip
        public Viewer(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.destinationui.TravelToHomeQueryResponse.Viewer
        @Nullable
        public TravelToHomeQueryResponse.Viewer.User getUser() {
            return (TravelToHomeQueryResponse.Viewer.User) getTree("user", User.class);
        }

        @GeneratedGraphQL
        @ThreadSafe
        public static final class User extends MinimalFragmentModel implements TravelToHomeQueryResponse.Viewer.User {
            @DoNotStrip
            public User(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.destinationui.TravelToHomeQueryResponse.Viewer.User
            @Nullable
            public String getAlias() {
                return getNullableString("alias");
            }

            @Override // com.oculus.graphql.oculus.destinationui.TravelToHomeQueryResponse.Viewer.User
            @Nullable
            public TravelToHomeQueryResponse.Viewer.User.AvatarV3 getAvatarV3() {
                return (TravelToHomeQueryResponse.Viewer.User.AvatarV3) getTree("avatar_v3", AvatarV3.class);
            }

            @GeneratedGraphQL
            @ThreadSafe
            public static final class AvatarV3 extends MinimalFragmentModel implements TravelToHomeQueryResponse.Viewer.User.AvatarV3 {
                @DoNotStrip
                public AvatarV3(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.destinationui.TravelToHomeQueryResponse.Viewer.User.AvatarV3
                @Nullable
                public TravelToHomeQueryResponse.Viewer.User.AvatarV3.AvatarProfilePicture getAvatarProfilePicture() {
                    return (TravelToHomeQueryResponse.Viewer.User.AvatarV3.AvatarProfilePicture) getTree("avatar_profile_picture", AvatarProfilePicture.class);
                }

                @GeneratedGraphQL
                @ThreadSafe
                public static final class AvatarProfilePicture extends MinimalFragmentModel implements TravelToHomeQueryResponse.Viewer.User.AvatarV3.AvatarProfilePicture {
                    @DoNotStrip
                    public AvatarProfilePicture(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.graphql.oculus.destinationui.TravelToHomeQueryResponse.Viewer.User.AvatarV3.AvatarProfilePicture
                    @Nullable
                    public TravelToHomeQueryResponse.Viewer.User.AvatarV3.AvatarProfilePicture.Image getImage() {
                        return (TravelToHomeQueryResponse.Viewer.User.AvatarV3.AvatarProfilePicture.Image) getTree("image", Image.class);
                    }

                    @ThreadSafe
                    @GeneratedGraphQL
                    public static final class Image extends MinimalFragmentModel implements TravelToHomeQueryResponse.Viewer.User.AvatarV3.AvatarProfilePicture.Image {
                        @DoNotStrip
                        public Image(JSONObject jSONObject) {
                            super(jSONObject);
                        }

                        @Override // com.oculus.graphql.oculus.destinationui.TravelToHomeQueryResponse.Viewer.User.AvatarV3.AvatarProfilePicture.Image
                        @Nullable
                        public String getUri() {
                            return getNullableString("uri");
                        }
                    }
                }
            }

            @Override // com.oculus.graphql.oculus.destinationui.TravelToHomeQueryResponse.Viewer.User
            @Nullable
            public TravelToHomeQueryResponse.Viewer.User.ProfilePhoto getProfilePhoto() {
                return (TravelToHomeQueryResponse.Viewer.User.ProfilePhoto) getTree("profile_photo", ProfilePhoto.class);
            }

            @ThreadSafe
            @GeneratedGraphQL
            public static final class ProfilePhoto extends MinimalFragmentModel implements TravelToHomeQueryResponse.Viewer.User.ProfilePhoto {
                @DoNotStrip
                public ProfilePhoto(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.destinationui.TravelToHomeQueryResponse.Viewer.User.ProfilePhoto
                @Nullable
                public String getUri() {
                    return getNullableString("uri");
                }
            }
        }
    }
}
