package com.oculus.graphql.executor;

import com.facebook.graphql.query.interfaces.IGraphQLResult;
import com.google.common.util.concurrent.FutureCallback;
import java.util.function.Consumer;

/* compiled from: lambda */
/* renamed from: com.oculus.graphql.executor.-$$Lambda$DAl2M_gIneD0H-NnGkhBgi3wnaY, reason: invalid class name */
/* loaded from: classes.dex */
public final /* synthetic */ class $$Lambda$DAl2M_gIneD0HNnGkhBgi3wnaY implements Consumer {
    private final /* synthetic */ FutureCallback f$0;

    @Override // java.util.function.Consumer
    public final void accept(Object obj) {
        this.f$0.onSuccess((IGraphQLResult) obj);
    }
}
