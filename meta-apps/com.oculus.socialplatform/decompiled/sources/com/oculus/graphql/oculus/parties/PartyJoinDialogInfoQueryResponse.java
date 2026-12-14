package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.InterfaceC02530ar;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface PartyJoinDialogInfoQueryResponse extends InterfaceC02530ar {

    @ThreadSafe
    @GeneratedGraphQL
    public interface DeeplinkTargetNode extends InterfaceC02530ar {
        @Nullable
        JoinDialogPartyInfo asJoinDialogPartyInfo();
    }

    @GeneratedGraphQL
    @ThreadSafe
    public interface Me extends InterfaceC02530ar {

        @ThreadSafe
        @GeneratedGraphQL
        public interface CurrentParty extends InterfaceC02530ar {
            @Nullable
            String getId();
        }

        @ThreadSafe
        @GeneratedGraphQL
        public interface ProfilePhoto extends InterfaceC02530ar {
            @Nullable
            String getUri();
        }

        @ThreadSafe
        @GeneratedGraphQL
        public interface UserNuxFlags extends InterfaceC02530ar {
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
    public interface Node extends InterfaceC02530ar {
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
