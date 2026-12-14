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
public interface PartyInviteMeInfo extends InterfaceC02530ar {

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
