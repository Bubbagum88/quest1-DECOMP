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
public interface EPOUIdQueryResponse extends InterfaceC02530ar {

    @GeneratedGraphQL
    @ThreadSafe
    public interface Viewer extends InterfaceC02530ar {

        @ThreadSafe
        @GeneratedGraphQL
        public interface UserOrBlockedUser extends InterfaceC02530ar {
            @Nullable
            String getId();

            @Nullable
            String getProxyUserId();
        }

        @Nullable
        UserOrBlockedUser getUserOrBlockedUser();
    }

    @Nullable
    Viewer getViewer();
}
