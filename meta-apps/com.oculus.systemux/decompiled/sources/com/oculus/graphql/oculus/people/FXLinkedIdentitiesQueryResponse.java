package com.oculus.graphql.oculus.people;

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
public interface FXLinkedIdentitiesQueryResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public interface FxIdentityManagement {

        @GeneratedGraphQL
        @ThreadSafe
        public interface IdentitiesAndCentralIdentities {

            @ThreadSafe
            @GeneratedGraphQL
            public interface LinkedIdentitiesToPci {
                @Nullable
                GraphQLFXIdentityType getIdentityType();
            }

            ImmutableList<? extends LinkedIdentitiesToPci> getLinkedIdentitiesToPci();
        }

        @Nullable
        IdentitiesAndCentralIdentities getIdentitiesAndCentralIdentities();
    }

    @Nullable
    FxIdentityManagement getFxIdentityManagement();
}
