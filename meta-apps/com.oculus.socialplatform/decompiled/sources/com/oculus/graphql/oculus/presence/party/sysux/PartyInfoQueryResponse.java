package com.oculus.graphql.oculus.presence.party.sysux;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.InterfaceC02530ar;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface PartyInfoQueryResponse extends InterfaceC02530ar {

    @GeneratedGraphQL
    @ThreadSafe
    public interface Node extends InterfaceC02530ar {

        @GeneratedGraphQL
        @ThreadSafe
        public interface InlineParty extends InterfaceC02530ar {

            @ThreadSafe
            @GeneratedGraphQL
            public interface CallDoor extends InterfaceC02530ar {
                @Nullable
                String getId();
            }

            @Nullable
            CallDoor getCallDoor();

            @Nullable
            String getId();
        }

        @Nullable
        InlineParty asInlineParty();
    }

    @Nullable
    Node getNode();
}
