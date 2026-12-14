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
public interface OCCommunicatorThreadMutationResponse extends InterfaceC02530ar {

    @ThreadSafe
    @GeneratedGraphQL
    public interface CommunicatorMutateThread extends InterfaceC02530ar {
        @Nullable
        String getMigratedThreadId();
    }

    @Nullable
    CommunicatorMutateThread getCommunicatorMutateThread();
}
