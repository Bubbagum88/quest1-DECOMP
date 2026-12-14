package com.oculus.graphql.oculus.follower.fragments;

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
public interface OculusParty extends InterfaceC02530ar {

    @GeneratedGraphQL
    @ThreadSafe
    /* loaded from: classes.dex */
    public interface InvitedUsers extends InterfaceC02530ar {

        @GeneratedGraphQL
        @ThreadSafe
        public interface Edges extends InterfaceC02530ar {

            @ThreadSafe
            @GeneratedGraphQL
            public interface Node extends InterfaceC02530ar {
                @Nullable
                String getId();
            }

            @Nullable
            Node getNode();
        }

        ImmutableList<? extends Edges> getEdges();
    }

    @GeneratedGraphQL
    @ThreadSafe
    public interface PartyUsers extends InterfaceC02530ar {

        @GeneratedGraphQL
        @ThreadSafe
        /* loaded from: classes.dex */
        public interface Edges extends InterfaceC02530ar {

            @ThreadSafe
            @GeneratedGraphQL
            public interface Node extends InterfaceC02530ar {
                @Nullable
                String getId();
            }

            @Nullable
            Node getNode();
        }

        int getCount();

        ImmutableList<? extends Edges> getEdges();

        boolean hasCount();
    }

    @Nullable
    String getId();

    @Nullable
    InvitedUsers getInvitedUsers();

    int getMaxSize();

    @Nullable
    PartyUsers getPartyUsers();

    boolean hasMaxSize();
}
