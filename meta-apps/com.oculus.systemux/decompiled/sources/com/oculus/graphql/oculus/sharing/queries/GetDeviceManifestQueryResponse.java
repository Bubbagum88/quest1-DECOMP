package com.oculus.graphql.oculus.sharing.queries;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public interface GetDeviceManifestQueryResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public interface Viewer {

        @GeneratedGraphQL
        @ThreadSafe
        public interface User {

            @GeneratedGraphQL
            @ThreadSafe
            public interface Hmds {

                @GeneratedGraphQL
                @ThreadSafe
                public interface Edges {

                    @GeneratedGraphQL
                    @ThreadSafe
                    public interface Node {

                        @ThreadSafe
                        @GeneratedGraphQL
                        public interface DeviceManifest {
                            @Nullable
                            String getId();
                        }

                        @Nullable
                        DeviceManifest getDeviceManifest();

                        @Nullable
                        String getHmdSerial();
                    }

                    @Nullable
                    Node getNode();
                }

                ImmutableList<? extends Edges> getEdges();
            }

            @Nullable
            Hmds getHmds();
        }

        @Nullable
        User getUser();
    }

    @Nullable
    Viewer getViewer();
}
