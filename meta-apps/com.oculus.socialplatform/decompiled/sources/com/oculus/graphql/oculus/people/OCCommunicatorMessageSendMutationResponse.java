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
public interface OCCommunicatorMessageSendMutationResponse extends InterfaceC02530ar {

    @ThreadSafe
    @GeneratedGraphQL
    public interface SendUserMessage extends InterfaceC02530ar {
        boolean getSuccess();

        boolean hasSuccess();
    }

    @Nullable
    SendUserMessage getSendUserMessage();
}
