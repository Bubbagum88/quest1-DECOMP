package com.oculus.graphql.oculus.messenger;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.messenger.OCUserRelationshipStatusQueryImpl;
import kotlin.C2CT;
import kotlin.C4ns;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OCUserRelationshipStatusQuery {

    @GeneratedGraphQL
    public interface Builder extends BuilderForUserID, C4ns<C2CT<OCUserRelationshipStatusQueryResponse>, OCUserRelationshipStatusQueryResponse> {
        @Override // com.oculus.graphql.oculus.messenger.OCUserRelationshipStatusQuery.BuilderForUserID
        Builder setUserID(String str);
    }

    @GeneratedGraphQL
    public interface BuilderForUserID {
        Builder setUserID(String str);
    }

    public static BuilderForUserID create() {
        return new OCUserRelationshipStatusQueryImpl.Builder();
    }
}
