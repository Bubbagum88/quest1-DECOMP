package com.oculus.graphql.oculus.identity_management;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.enums.GraphQLMAIdentitySyncField;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public interface FetchHorizonProfileIdentitySyncedQueryResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public interface FxIdentityManagement {

        @GeneratedGraphQL
        @ThreadSafe
        public interface IdentitiesAndCentralIdentities {

            @GeneratedGraphQL
            @ThreadSafe
            public interface PersonalCentralIdentities {

                @ThreadSafe
                @GeneratedGraphQL
                public interface LinkedIdentities {
                    @Nullable
                    String getIdentityId();
                }

                ImmutableList<? extends LinkedIdentities> getLinkedIdentities();

                ImmutableList<GraphQLMAIdentitySyncField> getSyncedAttributes();
            }

            ImmutableList<? extends PersonalCentralIdentities> getPersonalCentralIdentities();
        }

        @Nullable
        IdentitiesAndCentralIdentities getIdentitiesAndCentralIdentities();
    }

    @Nullable
    FxIdentityManagement getFxIdentityManagement();
}
