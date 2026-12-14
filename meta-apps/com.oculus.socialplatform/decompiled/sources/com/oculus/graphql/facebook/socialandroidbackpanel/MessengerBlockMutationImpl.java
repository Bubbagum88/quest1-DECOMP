package com.oculus.graphql.facebook.socialandroidbackpanel;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.graphql.facebook.socialandroidbackpanel.MessengerBlockMutation;
import kotlin.AnonymousClass001;
import kotlin.C2IN;
import kotlin.C2UV;
import kotlin.InterfaceC02550aw;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class MessengerBlockMutationImpl {
    public static final String QUERY_NAME = "MessengerBlockMutation";

    @GeneratedGraphQL
    public static final class Builder implements MessengerBlockMutation.Builder {
        public boolean isShouldBeBlockedSet;
        public boolean isTargetIdSet;
        public C2UV mParams;

        @Override // kotlin.C4nr
        public InterfaceC02550aw<MessengerBlockMutationResponse> build() {
            Preconditions.checkArgument(this.isShouldBeBlockedSet);
            Preconditions.checkArgument(this.isTargetIdSet);
            return C2IN.A00(this.mParams, MessengerBlockMutationResponseImpl.class, MessengerBlockMutationImpl.QUERY_NAME);
        }

        @Override // com.oculus.graphql.facebook.socialandroidbackpanel.MessengerBlockMutation.Builder, com.oculus.graphql.facebook.socialandroidbackpanel.MessengerBlockMutation.BuilderForShouldBeBlocked
        public Builder setShouldBeBlocked(Boolean bool) {
            this.mParams.A02("should_be_blocked", bool);
            this.isShouldBeBlockedSet = AnonymousClass001.A1W(bool);
            return this;
        }

        @Override // com.oculus.graphql.facebook.socialandroidbackpanel.MessengerBlockMutation.Builder, com.oculus.graphql.facebook.socialandroidbackpanel.MessengerBlockMutation.BuilderForTargetId
        public Builder setTargetId(String str) {
            this.mParams.A04("target_id", str);
            this.isTargetIdSet = AnonymousClass001.A1W(str);
            return this;
        }

        public Builder() {
            this.mParams = C2UV.A00();
            this.isShouldBeBlockedSet = false;
            this.isTargetIdSet = false;
        }

        @Override // com.oculus.graphql.facebook.socialandroidbackpanel.MessengerBlockMutation.Builder, com.oculus.graphql.facebook.socialandroidbackpanel.MessengerBlockMutation.BuilderForShouldBeBlocked
        public /* bridge */ /* synthetic */ MessengerBlockMutation.Builder setShouldBeBlocked(Boolean bool) {
            setShouldBeBlocked(bool);
            return this;
        }

        @Override // com.oculus.graphql.facebook.socialandroidbackpanel.MessengerBlockMutation.Builder, com.oculus.graphql.facebook.socialandroidbackpanel.MessengerBlockMutation.BuilderForTargetId
        public /* bridge */ /* synthetic */ MessengerBlockMutation.Builder setTargetId(String str) {
            setTargetId(str);
            return this;
        }

        @Override // com.oculus.graphql.facebook.socialandroidbackpanel.MessengerBlockMutation.BuilderForShouldBeBlocked
        public /* bridge */ /* synthetic */ MessengerBlockMutation.BuilderForTargetId setShouldBeBlocked(Boolean bool) {
            setShouldBeBlocked(bool);
            return this;
        }
    }

    public static MessengerBlockMutation.BuilderForShouldBeBlocked create() {
        return new Builder();
    }
}
