package com.oculus.graphql.shared.interfaces;

import androidx.annotation.Nullable;
import kotlin.C05Q;
import kotlin.C28d;
import kotlin.C2CT;
import kotlin.C2F3;

/* loaded from: classes2.dex */
public interface ICancelableGraphQLQueryExecutor extends C2F3 {
    @Nullable
    <T> Token createTokenAndFetch(C2CT<T> c2ct, C05Q<C28d<T>> c05q);
}
