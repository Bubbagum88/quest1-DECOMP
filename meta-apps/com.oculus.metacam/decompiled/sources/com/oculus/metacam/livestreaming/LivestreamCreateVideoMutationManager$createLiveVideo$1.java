package com.oculus.metacam.livestreaming;

import kotlin.Metadata;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.jvm.internal.ContinuationImpl;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata
@DebugMetadata(c = "com.oculus.metacam.livestreaming.LivestreamCreateVideoMutationManager", f = "LivestreamCreateVideoMutationManager.kt", l = {94}, m = "createLiveVideo")
/* loaded from: classes.dex */
public final class LivestreamCreateVideoMutationManager$createLiveVideo$1 extends ContinuationImpl {
    public Object L$0;
    public int label;
    public /* synthetic */ Object result;
    public final /* synthetic */ LivestreamCreateVideoMutationManager this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public LivestreamCreateVideoMutationManager$createLiveVideo$1(LivestreamCreateVideoMutationManager livestreamCreateVideoMutationManager, Continuation<? super LivestreamCreateVideoMutationManager$createLiveVideo$1> continuation) {
        super(continuation);
        this.this$0 = livestreamCreateVideoMutationManager;
    }

    @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
    @Nullable
    public final Object invokeSuspend(@NotNull Object obj) {
        this.result = obj;
        this.label |= Integer.MIN_VALUE;
        return this.this$0.createLiveVideo(this);
    }
}
