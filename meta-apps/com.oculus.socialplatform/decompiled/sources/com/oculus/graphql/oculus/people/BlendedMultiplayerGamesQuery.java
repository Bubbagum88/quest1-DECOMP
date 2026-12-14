package com.oculus.graphql.oculus.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.people.BlendedMultiplayerGamesQueryImpl;
import kotlin.C2CT;
import kotlin.C4ns;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class BlendedMultiplayerGamesQuery {

    @GeneratedGraphQL
    public interface Builder extends BuilderForPackage, C4ns<C2CT<BlendedMultiplayerGamesQueryResponse>, BlendedMultiplayerGamesQueryResponse> {
        @Override // com.oculus.graphql.oculus.people.BlendedMultiplayerGamesQuery.BuilderForPackage
        Builder setPackage(String str);
    }

    @GeneratedGraphQL
    public interface BuilderForPackage {
        Builder setPackage(String str);
    }

    public static BuilderForPackage create() {
        return new BlendedMultiplayerGamesQueryImpl.Builder();
    }
}
