package com.oculus.graphql.facebook.messengercall;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.facebook.messengercall.CallParticipantsQueryImpl;
import kotlin.C2CT;
import kotlin.C4ns;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class CallParticipantsQuery {

    @GeneratedGraphQL
    public interface Builder extends BuilderForUserIds, BuilderForImageWidth, BuilderForImageHeight, BuilderForBackgroundWidth, BuilderForBackgroundHeight, C4ns<C2CT<CallParticipantsQueryResponse>, CallParticipantsQueryResponse> {
        @Override // com.oculus.graphql.facebook.messengercall.CallParticipantsQuery.BuilderForBackgroundHeight
        Builder setBackgroundHeight(Integer num);

        @Override // com.oculus.graphql.facebook.messengercall.CallParticipantsQuery.BuilderForBackgroundWidth
        Builder setBackgroundWidth(Integer num);

        @Override // com.oculus.graphql.facebook.messengercall.CallParticipantsQuery.BuilderForImageHeight
        Builder setImageHeight(Integer num);

        @Override // com.oculus.graphql.facebook.messengercall.CallParticipantsQuery.BuilderForImageWidth
        Builder setImageWidth(Integer num);

        @Override // com.oculus.graphql.facebook.messengercall.CallParticipantsQuery.BuilderForUserIds
        Builder setUserIds(ImmutableList<String> immutableList);

        /* renamed from: com.oculus.graphql.facebook.messengercall.CallParticipantsQuery$Builder$-CC, reason: invalid class name */
        public final /* synthetic */ class CC {
        }
    }

    @GeneratedGraphQL
    public interface BuilderForBackgroundHeight {
        Builder setBackgroundHeight(Integer num);
    }

    @GeneratedGraphQL
    public interface BuilderForBackgroundWidth {
        BuilderForBackgroundHeight setBackgroundWidth(Integer num);
    }

    @GeneratedGraphQL
    public interface BuilderForImageHeight {
        BuilderForBackgroundWidth setImageHeight(Integer num);
    }

    @GeneratedGraphQL
    public interface BuilderForImageWidth {
        BuilderForImageHeight setImageWidth(Integer num);
    }

    @GeneratedGraphQL
    public interface BuilderForUserIds {
        BuilderForImageWidth setUserIds(ImmutableList<String> immutableList);
    }

    public static BuilderForUserIds create() {
        return new CallParticipantsQueryImpl.Builder();
    }
}
