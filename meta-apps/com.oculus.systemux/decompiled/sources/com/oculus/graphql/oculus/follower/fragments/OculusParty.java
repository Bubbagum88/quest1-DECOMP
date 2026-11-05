package com.oculus.graphql.oculus.follower.fragments;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface OculusParty {

    @ThreadSafe
    @GeneratedGraphQL
    public interface Group {
        @Nullable
        String getId();
    }

    @GeneratedGraphQL
    @ThreadSafe
    public interface InvitedUsers {

        @GeneratedGraphQL
        @ThreadSafe
        public interface Edges {

            @ThreadSafe
            @GeneratedGraphQL
            public interface Node {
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
    public interface PartyUsers {

        @GeneratedGraphQL
        @ThreadSafe
        public interface Edges {

            @ThreadSafe
            @GeneratedGraphQL
            public interface Node {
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
    Group getGroup();

    @Nullable
    String getId();

    @Nullable
    InvitedUsers getInvitedUsers();

    int getMaxSize();

    @Nullable
    PartyUsers getPartyUsers();

    boolean hasMaxSize();
}
