package com.oculus.graphql.oculus.messengercall;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.enums.GraphQLApplicationPlatformEnum;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.InterfaceC02530ar;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface CallParticipantsPresenceQueryResponse extends InterfaceC02530ar {

    @GeneratedGraphQL
    @ThreadSafe
    public interface UserOrBlockedUser extends InterfaceC02530ar {

        @GeneratedGraphQL
        @ThreadSafe
        public interface InlineUser extends InterfaceC02530ar {

            @GeneratedGraphQL
            @ThreadSafe
            public interface MostRecentPresence extends InterfaceC02530ar {

                @ThreadSafe
                @GeneratedGraphQL
                public interface Application extends InterfaceC02530ar {
                    @Nullable
                    String getDisplayName();
                }

                @ThreadSafe
                @GeneratedGraphQL
                public interface VrAppsForDeeplinkTarget extends InterfaceC02530ar {
                    @Nullable
                    String getPackageName();

                    @Nullable
                    GraphQLApplicationPlatformEnum getVrPlatform();
                }

                @Nullable
                Application getApplication();

                boolean getIsCurrent();

                @Nullable
                String getLaunchParamsAsJsonString();

                ImmutableList<? extends VrAppsForDeeplinkTarget> getVrAppsForDeeplinkTarget();

                boolean hasIsCurrent();
            }

            @Nullable
            String getId();

            boolean getIsPresenceDeeplinkJoinable();

            @Nullable
            MostRecentPresence getMostRecentPresence();

            boolean hasIsPresenceDeeplinkJoinable();
        }

        @Nullable
        InlineUser asInlineUser();
    }

    @Nullable
    UserOrBlockedUser getUserOrBlockedUser();
}
