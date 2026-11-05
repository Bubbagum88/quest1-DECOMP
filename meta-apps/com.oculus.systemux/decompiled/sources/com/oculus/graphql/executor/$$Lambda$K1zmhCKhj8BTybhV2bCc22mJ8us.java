package com.oculus.graphql.executor;

import com.google.common.util.concurrent.FutureCallback;
import java.util.function.Consumer;

/* compiled from: lambda */
/* renamed from: com.oculus.graphql.executor.-$$Lambda$K1zmhCKhj8BTybhV2bCc22mJ8us, reason: invalid class name */
/* loaded from: classes.dex */
public final /* synthetic */ class $$Lambda$K1zmhCKhj8BTybhV2bCc22mJ8us implements Consumer {
    private final /* synthetic */ FutureCallback f$0;

    @Override // java.util.function.Consumer
    public final void accept(Object obj) {
        this.f$0.onFailure((Throwable) obj);
    }
}
