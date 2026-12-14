package com.oculus.graphql.oculus.privacy;

import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.enums.GraphQLFXIdentityType;

/* loaded from: classes2.dex */
public interface LinkedIdentitiesResponse {

    public interface FxIdentityManagement {

        public interface IdentitiesAndCentralIdentities {

            public interface BusinessIdentities {

                public interface ProfilePictureInfo {
                    String getProfilePictureUrl();
                }

                String getFullName();

                String getIdentityId();

                GraphQLFXIdentityType getIdentityType();

                ProfilePictureInfo getProfilePictureInfo();

                String getUsername();
            }

            public interface LinkedIdentitiesToPci {

                public interface ProfilePictureInfo {
                    String getProfilePictureUrl();
                }

                String getFullName();

                String getIdentityId();

                GraphQLFXIdentityType getIdentityType();

                ProfilePictureInfo getProfilePictureInfo();

                String getUsername();
            }

            ImmutableList getBusinessIdentities();

            ImmutableList getLinkedIdentitiesToPci();
        }

        IdentitiesAndCentralIdentities getIdentitiesAndCentralIdentities();
    }

    FxIdentityManagement getFxIdentityManagement();
}
