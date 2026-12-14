package com.oculus.graphql.oculus.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.InterfaceC02530ar;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface OCSendRequestToJoinResponse extends InterfaceC02530ar {

    @ThreadSafe
    @GeneratedGraphQL
    public interface SendRequestToJoin extends InterfaceC02530ar {
        @Nullable
        String getClientMutationId();
    }

    @Nullable
    SendRequestToJoin getSendRequestToJoin();
}
