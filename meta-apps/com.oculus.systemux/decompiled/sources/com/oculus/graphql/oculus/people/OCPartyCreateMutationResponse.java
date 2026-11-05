package com.oculus.graphql.oculus.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface OCPartyCreateMutationResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public interface PartyCreate {

        @ThreadSafe
        @GeneratedGraphQL
        public interface Party {
            @Nullable
            String getId();
        }

        boolean getDidCreateParty();

        @Nullable
        Party getParty();

        boolean hasDidCreateParty();
    }

    @Nullable
    PartyCreate getPartyCreate();
}
