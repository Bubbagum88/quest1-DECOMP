package com.oculus.graphql.oculus.messengercall;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.InterfaceC02530ar;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public interface OCCFriendQueryResponse extends InterfaceC02530ar {

    @GeneratedGraphQL
    @ThreadSafe
    public interface Viewer extends InterfaceC02530ar {

        @GeneratedGraphQL
        @ThreadSafe
        public interface User extends InterfaceC02530ar {

            @GeneratedGraphQL
            @ThreadSafe
            public interface Friends extends InterfaceC02530ar {

                @GeneratedGraphQL
                @ThreadSafe
                public interface Edges extends InterfaceC02530ar {

                    @GeneratedGraphQL
                    @ThreadSafe
                    public interface Node extends InterfaceC02530ar {

                        @ThreadSafe
                        @GeneratedGraphQL
                        public interface ProfilePicture extends InterfaceC02530ar {
                            @Nullable
                            String getDownloadableUri();
                        }

                        @Nullable
                        String getAlias();

                        boolean getCanViewerMessage();

                        @Nullable
                        String getId();

                        boolean getIsBlockedByViewer();

                        @Nullable
                        String getPresence();

                        @Nullable
                        ProfilePicture getProfilePicture();

                        @Nullable
                        String getProxyUserId();

                        boolean hasCanViewerMessage();

                        boolean hasIsBlockedByViewer();
                    }

                    @Nullable
                    Node getNode();
                }

                ImmutableList<? extends Edges> getEdges();
            }

            @Nullable
            Friends getFriends();
        }

        @Nullable
        User getUser();
    }

    @Nullable
    Viewer getViewer();
}
