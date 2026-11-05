package com.oculus.graphql.oculus.destinationui;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface TravelToHomeQueryResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public interface Node {

        @GeneratedGraphQL
        @ThreadSafe
        public interface InlineHomeInstance {

            @GeneratedGraphQL
            @ThreadSafe
            public interface RosterForDeeplinkTarget {

                @GeneratedGraphQL
                @ThreadSafe
                public interface Edges {

                    @ThreadSafe
                    @GeneratedGraphQL
                    public interface EdgesNode {
                        @Nullable
                        RosterUserFields asRosterUserFields();
                    }

                    @Nullable
                    EdgesNode getNode();
                }

                ImmutableList<? extends Edges> getEdges();
            }

            @Nullable
            String getId();

            @Nullable
            String getNameForDeeplinkTargetWebsite();

            @Nullable
            RosterForDeeplinkTarget getRosterForDeeplinkTarget();
        }

        @Nullable
        InlineHomeInstance asInlineHomeInstance();
    }

    @GeneratedGraphQL
    @ThreadSafe
    public interface Viewer {

        @GeneratedGraphQL
        @ThreadSafe
        public interface User {

            @GeneratedGraphQL
            @ThreadSafe
            public interface AvatarV3 {

                @GeneratedGraphQL
                @ThreadSafe
                public interface AvatarProfilePicture {

                    @ThreadSafe
                    @GeneratedGraphQL
                    public interface Image {
                        @Nullable
                        String getUri();
                    }

                    @Nullable
                    Image getImage();
                }

                @Nullable
                AvatarProfilePicture getAvatarProfilePicture();
            }

            @ThreadSafe
            @GeneratedGraphQL
            public interface ProfilePhoto {
                @Nullable
                String getUri();
            }

            @Nullable
            String getAlias();

            @Nullable
            AvatarV3 getAvatarV3();

            @Nullable
            ProfilePhoto getProfilePhoto();
        }

        @Nullable
        User getUser();
    }

    @Nullable
    Node getNode();

    @Nullable
    Viewer getViewer();
}
