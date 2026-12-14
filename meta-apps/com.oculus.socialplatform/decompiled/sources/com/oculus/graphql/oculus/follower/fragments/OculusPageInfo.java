package com.oculus.graphql.oculus.follower.fragments;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.privacy.datacollection.Semantic;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.EnumC02860gT;
import kotlin.InterfaceC02530ar;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public interface OculusPageInfo extends InterfaceC02530ar {
    @Semantic(canonicalSemanticTypeName = "Misc", value = EnumC02860gT.USE_CANONICAL_SEMANTIC)
    @Nullable
    String getEndCursor();

    boolean getHasNextPage();

    boolean hasHasNextPage();
}
