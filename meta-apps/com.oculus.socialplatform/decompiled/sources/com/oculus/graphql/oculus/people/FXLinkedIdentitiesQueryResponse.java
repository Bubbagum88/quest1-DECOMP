package com.oculus.graphql.oculus.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.enums.GraphQLFXIdentityType;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.InterfaceC02530ar;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface FXLinkedIdentitiesQueryResponse extends InterfaceC02530ar {

    @GeneratedGraphQL
    @ThreadSafe
    public interface FxIdentityManagement extends InterfaceC02530ar {

        @GeneratedGraphQL
        @ThreadSafe
        public interface IdentitiesAndCentralIdentities extends InterfaceC02530ar {

            @ThreadSafe
            @GeneratedGraphQL
            public interface LinkedIdentitiesToPci extends InterfaceC02530ar {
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
