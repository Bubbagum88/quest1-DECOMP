package com.oculus.graphql.oculus.destinationui;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface HorizonHomeWorldQueryResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public interface Me {

        @GeneratedGraphQL
        @ThreadSafe
        public interface HorizonHomeWorld {

            @GeneratedGraphQL
            @ThreadSafe
            public interface VrDestination {

                @GeneratedGraphQL
                @ThreadSafe
                public interface InlineApplicationPresenceStatusDefinition {

                    @GeneratedGraphQL
                    @ThreadSafe
                    public interface Application {

                        @ThreadSafe
                        @GeneratedGraphQL
                        public interface IconImage {
                            @Nullable
                            String getUri();
                        }

                        @Nullable
                        IconImage getIconImage();

                        @Nullable
                        String getId();
                    }

                    @Nullable
                    Application getApplication();

                    @Nullable
                    String getId();

                    int getMaxGroupLaunchCapacity();

                    boolean hasMaxGroupLaunchCapacity();
                }

                @Nullable
                InlineApplicationPresenceStatusDefinition asInlineApplicationPresenceStatusDefinition();
            }

            @Nullable
            String getId();

            @Nullable
            String getName();

            @Nullable
            String getPrimaryScreenshotUri();

            @Nullable
            VrDestination getVrDestination();
        }

        @Nullable
        HorizonHomeWorld getHorizonHomeWorld();
    }

    @Nullable
    Me getMe();
}
