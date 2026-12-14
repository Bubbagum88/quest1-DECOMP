package com.oculus.graphql.facebook.messengercall;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.facebook.messengercall.MessengerCallQueryImpl;
import kotlin.C2CT;
import kotlin.C4ns;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class MessengerCallQuery {

    @GeneratedGraphQL
    public interface Builder extends BuilderForCallId, BuilderForUserIds, BuilderForImageWidth, BuilderForImageHeight, BuilderForBackgroundWidth, BuilderForBackgroundHeight, C4ns<C2CT<MessengerCallQueryResponse>, MessengerCallQueryResponse> {
        @Override // com.oculus.graphql.facebook.messengercall.MessengerCallQuery.BuilderForBackgroundHeight
        Builder setBackgroundHeight(Integer num);

        @Override // com.oculus.graphql.facebook.messengercall.MessengerCallQuery.BuilderForBackgroundWidth
        Builder setBackgroundWidth(Integer num);

        @Override // com.oculus.graphql.facebook.messengercall.MessengerCallQuery.BuilderForCallId
        Builder setCallId(String str);

        @Override // com.oculus.graphql.facebook.messengercall.MessengerCallQuery.BuilderForImageHeight
        Builder setImageHeight(Integer num);

        @Override // com.oculus.graphql.facebook.messengercall.MessengerCallQuery.BuilderForImageWidth
        Builder setImageWidth(Integer num);

        @Override // com.oculus.graphql.facebook.messengercall.MessengerCallQuery.BuilderForUserIds
        Builder setUserIds(ImmutableList<String> immutableList);

        /* renamed from: com.oculus.graphql.facebook.messengercall.MessengerCallQuery$Builder$-CC, reason: invalid class name */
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
    public interface BuilderForCallId {
        BuilderForUserIds setCallId(String str);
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

    public static BuilderForCallId create() {
        return new MessengerCallQueryImpl.Builder();
    }
}
