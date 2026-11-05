package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface PartyJoinDialogInfoQueryResponse {

    @ThreadSafe
    @GeneratedGraphQL
    public interface DeeplinkTargetNode {
        @Nullable
        JoinDialogPartyInfo asJoinDialogPartyInfo();
    }

    @GeneratedGraphQL
    @ThreadSafe
    public interface Me {

        @ThreadSafe
        @GeneratedGraphQL
        public interface CurrentParty {
            @Nullable
            String getId();
        }

        @ThreadSafe
        @GeneratedGraphQL
        public interface ProfilePhoto {
            @Nullable
            String getUri();
        }

        @ThreadSafe
        @GeneratedGraphQL
        public interface UserNuxFlags {
            boolean getSkipVrJoinPartyDialog();

            boolean hasSkipVrJoinPartyDialog();
        }

        @Nullable
        String getAlias();

        @Nullable
        CurrentParty getCurrentParty();

        @Nullable
        String getId();

        @Nullable
        ProfilePhoto getProfilePhoto();

        @Nullable
        UserNuxFlags getUserNuxFlags();
    }

    @ThreadSafe
    @GeneratedGraphQL
    public interface Node {
        @Nullable
        JoinDialogPartyInfo asJoinDialogPartyInfo();
    }

    @Nullable
    DeeplinkTargetNode getDeeplinkTargetNode();

    @Nullable
    Me getMe();

    @Nullable
    Node getNode();
}
