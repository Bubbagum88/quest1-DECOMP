package com.oculus.graphql.oculus.communicator;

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
public interface OCCParticipantIdsQueryResponse extends InterfaceC02530ar {

    @GeneratedGraphQL
    @ThreadSafe
    public interface XocOcFromProxyUser extends InterfaceC02530ar {

        @GeneratedGraphQL
        @ThreadSafe
        public interface Users extends InterfaceC02530ar {

            @GeneratedGraphQL
            @ThreadSafe
            public interface Edges extends InterfaceC02530ar {

                @ThreadSafe
                @GeneratedGraphQL
                public interface Node extends InterfaceC02530ar {
                    @Nullable
                    String getId();

                    @Nullable
                    String getProxyUserId();
                }

                @Nullable
                Node getNode();
            }

            ImmutableList<? extends Edges> getEdges();
        }

        @Nullable
        Users getUsers();
    }

    @Nullable
    XocOcFromProxyUser getXocOcFromProxyUser();
}
