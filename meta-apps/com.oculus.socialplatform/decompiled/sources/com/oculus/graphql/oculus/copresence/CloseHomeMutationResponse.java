package com.oculus.graphql.oculus.copresence;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.InterfaceC02530ar;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface CloseHomeMutationResponse extends InterfaceC02530ar {

    @GeneratedGraphQL
    @ThreadSafe
    public interface CloseHomeHomeInstance extends InterfaceC02530ar {

        @ThreadSafe
        @GeneratedGraphQL
        public interface HomeInstance extends InterfaceC02530ar {
            @Nullable
            String getId();

            boolean getIsOpen();

            boolean hasIsOpen();
        }

        @Nullable
        HomeInstance getHomeInstance();
    }

    @Nullable
    CloseHomeHomeInstance getCloseHomeHomeInstance();
}
