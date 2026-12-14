package com.oculus.graphql.facebook.messengercall;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.facebook.messengercall.ParticipantQueryImpl;
import kotlin.C2CT;
import kotlin.C4ns;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class ParticipantQuery {

    @GeneratedGraphQL
    public interface Builder extends BuilderForUserId, BuilderForImageWidth, BuilderForImageHeight, C4ns<C2CT<ParticipantQueryResponse>, ParticipantQueryResponse> {
        @Override // com.oculus.graphql.facebook.messengercall.ParticipantQuery.BuilderForImageHeight
        Builder setImageHeight(Integer num);

        @Override // com.oculus.graphql.facebook.messengercall.ParticipantQuery.BuilderForImageWidth
        Builder setImageWidth(Integer num);

        @Override // com.oculus.graphql.facebook.messengercall.ParticipantQuery.BuilderForUserId
        Builder setUserId(String str);

        /* renamed from: com.oculus.graphql.facebook.messengercall.ParticipantQuery$Builder$-CC, reason: invalid class name */
        public final /* synthetic */ class CC {
        }
    }

    @GeneratedGraphQL
    public interface BuilderForImageHeight {
        Builder setImageHeight(Integer num);
    }

    @GeneratedGraphQL
    public interface BuilderForImageWidth {
        BuilderForImageHeight setImageWidth(Integer num);
    }

    @GeneratedGraphQL
    public interface BuilderForUserId {
        BuilderForImageWidth setUserId(String str);
    }

    public static BuilderForUserId create() {
        return new ParticipantQueryImpl.Builder();
    }
}
