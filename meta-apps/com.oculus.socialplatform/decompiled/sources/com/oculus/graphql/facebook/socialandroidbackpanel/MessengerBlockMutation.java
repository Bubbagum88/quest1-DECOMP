package com.oculus.graphql.facebook.socialandroidbackpanel;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.facebook.socialandroidbackpanel.MessengerBlockMutationImpl;
import kotlin.C4nr;
import kotlin.InterfaceC02550aw;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class MessengerBlockMutation {

    @GeneratedGraphQL
    public interface Builder extends BuilderForShouldBeBlocked, BuilderForTargetId, C4nr<InterfaceC02550aw<MessengerBlockMutationResponse>, MessengerBlockMutationResponse> {
        @Override // com.oculus.graphql.facebook.socialandroidbackpanel.MessengerBlockMutation.BuilderForShouldBeBlocked
        Builder setShouldBeBlocked(Boolean bool);

        @Override // com.oculus.graphql.facebook.socialandroidbackpanel.MessengerBlockMutation.BuilderForTargetId
        Builder setTargetId(String str);

        /* renamed from: com.oculus.graphql.facebook.socialandroidbackpanel.MessengerBlockMutation$Builder$-CC, reason: invalid class name */
        public final /* synthetic */ class CC {
        }
    }

    @GeneratedGraphQL
    public interface BuilderForShouldBeBlocked {
        BuilderForTargetId setShouldBeBlocked(Boolean bool);
    }

    @GeneratedGraphQL
    public interface BuilderForTargetId {
        Builder setTargetId(String str);
    }

    public static BuilderForShouldBeBlocked create() {
        return new MessengerBlockMutationImpl.Builder();
    }
}
