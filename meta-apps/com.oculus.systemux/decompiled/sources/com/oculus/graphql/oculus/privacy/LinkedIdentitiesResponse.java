package com.oculus.graphql.oculus.privacy;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.enums.GraphQLFXIdentityType;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface LinkedIdentitiesResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public interface FxIdentityManagement {

        @GeneratedGraphQL
        @ThreadSafe
        public interface IdentitiesAndCentralIdentities {

            @GeneratedGraphQL
            @ThreadSafe
            public interface BusinessIdentities {

                @ThreadSafe
                @GeneratedGraphQL
                public interface ProfilePictureInfo {
                    @Nullable
                    String getProfilePictureUrl();
                }

                @Nullable
                String getFullName();

                @Nullable
                String getIdentityId();

                @Nullable
                GraphQLFXIdentityType getIdentityType();

                @Nullable
                ProfilePictureInfo getProfilePictureInfo();

                @Nullable
                String getUsername();
            }

            @GeneratedGraphQL
            @ThreadSafe
            public interface LinkedIdentitiesToPci {

                @ThreadSafe
                @GeneratedGraphQL
                public interface ProfilePictureInfo {
                    @Nullable
                    String getProfilePictureUrl();
                }

                @Nullable
                String getFullName();

                @Nullable
                String getIdentityId();

                @Nullable
                GraphQLFXIdentityType getIdentityType();

                @Nullable
                ProfilePictureInfo getProfilePictureInfo();

                @Nullable
                String getUsername();
            }

            ImmutableList<? extends BusinessIdentities> getBusinessIdentities();

            ImmutableList<? extends LinkedIdentitiesToPci> getLinkedIdentitiesToPci();
        }

        @Nullable
        IdentitiesAndCentralIdentities getIdentitiesAndCentralIdentities();
    }

    @Nullable
    FxIdentityManagement getFxIdentityManagement();
}
