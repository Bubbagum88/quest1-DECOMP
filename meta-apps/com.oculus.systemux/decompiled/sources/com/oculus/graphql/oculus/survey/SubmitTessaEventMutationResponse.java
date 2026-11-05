package com.oculus.graphql.oculus.survey;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public interface SubmitTessaEventMutationResponse {

    @ThreadSafe
    @GeneratedGraphQL
    public interface RainbowSubmitEvent {
        boolean getStatus();

        boolean hasStatus();
    }

    @Nullable
    RainbowSubmitEvent getRainbowSubmitEvent();
}
