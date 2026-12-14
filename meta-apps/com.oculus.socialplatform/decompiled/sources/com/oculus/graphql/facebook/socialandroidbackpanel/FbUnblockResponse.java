package com.oculus.graphql.facebook.socialandroidbackpanel;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.InterfaceC02530ar;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface FbUnblockResponse extends InterfaceC02530ar {

    @ThreadSafe
    @GeneratedGraphQL
    public interface FbUnblock extends InterfaceC02530ar {
        @Nullable
        String getClientMutationId();
    }

    @Nullable
    FbUnblock getFbUnblock();
}
