package com.oculus.metacam.livestreaming;

import kotlin.Metadata;
import kotlin.coroutines.AbstractCoroutineContextElement;
import kotlin.coroutines.CoroutineContext;
import kotlinx.coroutines.CoroutineExceptionHandler;
import org.jetbrains.annotations.NotNull;

@Metadata
/* loaded from: classes.dex */
public final class LivestreamSessionManager$special$$inlined$CoroutineExceptionHandler$1 extends AbstractCoroutineContextElement implements CoroutineExceptionHandler {
    public final /* synthetic */ LivestreamSessionManager this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public LivestreamSessionManager$special$$inlined$CoroutineExceptionHandler$1(CoroutineExceptionHandler.Key key, LivestreamSessionManager livestreamSessionManager) {
        super(key);
        this.this$0 = livestreamSessionManager;
    }

    @Override // kotlinx.coroutines.CoroutineExceptionHandler
    public void handleException(@NotNull CoroutineContext coroutineContext, @NotNull Throwable th) {
        this.this$0.logE(th, "Caught exception in LivestreamSessionManager default scope.", new Object[0]);
    }
}
