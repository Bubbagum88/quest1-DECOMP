package com.oculus.graphql.oculus.messengercall;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.InterfaceC02530ar;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public interface HomeInstanceByIdQueryResponse extends InterfaceC02530ar {

    @GeneratedGraphQL
    @ThreadSafe
    public interface Node extends InterfaceC02530ar {

        @GeneratedGraphQL
        @ThreadSafe
        public interface InlineHomeInstance extends InterfaceC02530ar {

            @ThreadSafe
            @GeneratedGraphQL
            public interface IconImageForDeeplinkTarget extends InterfaceC02530ar {
                @Nullable
                String getUri();
            }

            @Nullable
            IconImageForDeeplinkTarget getIconImageForDeeplinkTarget();

            @Nullable
            String getId();
        }

        @Nullable
        InlineHomeInstance asInlineHomeInstance();
    }

    @Nullable
    Node getNode();
}
