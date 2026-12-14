package com.oculus.graphql.oculus.communicator;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.InterfaceC02530ar;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface OCCommunicatorAcceptThreadMutationResponse extends InterfaceC02530ar {

    @ThreadSafe
    @GeneratedGraphQL
    public interface AcceptRequestThread extends InterfaceC02530ar {
        boolean getSuccess();

        boolean hasSuccess();
    }

    @Nullable
    AcceptRequestThread getAcceptRequestThread();
}
