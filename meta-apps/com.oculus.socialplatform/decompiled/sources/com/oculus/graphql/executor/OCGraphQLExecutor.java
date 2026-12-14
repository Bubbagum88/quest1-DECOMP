package com.oculus.graphql.executor;

import com.oculus.graphql.shared.interfaces.Token;
import kotlin.C05Q;
import kotlin.C28d;
import kotlin.C2CT;

/* loaded from: classes2.dex */
public interface OCGraphQLExecutor {
    <T> Token createTokenAndFetchOculusResponse(String str, C2CT<T> c2ct, C05Q<C28d<T>> c05q);

    <T> void fetchOculusResponse(String str, C2CT<T> c2ct, C05Q<C28d<T>> c05q);
}
