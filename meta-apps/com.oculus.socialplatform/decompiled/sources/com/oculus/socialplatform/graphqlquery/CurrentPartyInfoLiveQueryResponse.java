package com.oculus.socialplatform.graphqlquery;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.InterfaceC02530ar;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface CurrentPartyInfoLiveQueryResponse extends InterfaceC02530ar {

    @GeneratedGraphQL
    @ThreadSafe
    public interface Me extends InterfaceC02530ar {

        @ThreadSafe
        @GeneratedGraphQL
        public interface CurrentParty extends InterfaceC02530ar {
            PartyInfoFragment asPartyInfoFragment();
        }

        @Nullable
        CurrentParty getCurrentParty();
    }

    @Nullable
    Me getMe();
}
