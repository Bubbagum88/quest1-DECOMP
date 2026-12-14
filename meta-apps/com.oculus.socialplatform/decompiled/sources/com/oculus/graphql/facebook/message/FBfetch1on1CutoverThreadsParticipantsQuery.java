package com.oculus.graphql.facebook.message;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.facebook.message.FBfetch1on1CutoverThreadsParticipantsQueryImpl;
import kotlin.C2CT;
import kotlin.C4ns;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class FBfetch1on1CutoverThreadsParticipantsQuery {

    @GeneratedGraphQL
    /* loaded from: classes.dex */
    public interface Builder extends C4ns<C2CT<FBfetch1on1CutoverThreadsParticipantsQueryResponse>, FBfetch1on1CutoverThreadsParticipantsQueryResponse> {
    }

    public static Builder create() {
        return new FBfetch1on1CutoverThreadsParticipantsQueryImpl.Builder();
    }
}
