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
public interface CommunicatorThreadParticipantsQueryResponse extends InterfaceC02530ar {

    @GeneratedGraphQL
    @ThreadSafe
    public interface CommunicatorMessageThread extends InterfaceC02530ar {

        @GeneratedGraphQL
        @ThreadSafe
        public interface Users extends InterfaceC02530ar {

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
                        String getUri();
                    }

                    @Nullable
                    String getAlias();

                    @Nullable
                    String getId();

                    @Nullable
                    ProfilePicture getProfilePicture();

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
    CommunicatorMessageThread getCommunicatorMessageThread();
}
