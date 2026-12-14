package com.oculus.graphql.oculus.follower.mutations;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.InterfaceC02530ar;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public interface BlockUserMutationResponse extends InterfaceC02530ar {

    @ThreadSafe
    @GeneratedGraphQL
    public interface UserBlock extends InterfaceC02530ar {
        @Nullable
        String getUserId();
    }

    @Nullable
    UserBlock getUserBlock();
}
