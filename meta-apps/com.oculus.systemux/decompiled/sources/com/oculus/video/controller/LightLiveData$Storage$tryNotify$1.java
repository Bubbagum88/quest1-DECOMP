package com.oculus.video.controller;

import com.oculus.video.controller.LightLiveData;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.Map;
import java.util.concurrent.atomic.AtomicBoolean;
import kotlin.Metadata;
import kotlin.ResultKt;
import kotlin.Unit;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.intrinsics.IntrinsicsKt;
import kotlin.coroutines.jvm.internal.Boxing;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import kotlin.coroutines.jvm.internal.SuspendLambda;
import kotlin.jvm.functions.Function2;
import kotlinx.coroutines.CoroutineScope;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: LightLiveData.kt */
@Metadata
@DebugMetadata(c = "com.oculus.video.controller.LightLiveData$Storage$tryNotify$1", f = "LightLiveData.kt", l = {}, m = "invokeSuspend")
/* loaded from: classes2.dex */
final class LightLiveData$Storage$tryNotify$1 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super Unit>, Object> {
    int label;
    final /* synthetic */ LightLiveData.Storage this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    LightLiveData$Storage$tryNotify$1(LightLiveData.Storage storage, Continuation<? super LightLiveData$Storage$tryNotify$1> continuation) {
        super(2, continuation);
        this.this$0 = storage;
    }

    @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
    @NotNull
    public final Continuation<Unit> create(@Nullable Object obj, @NotNull Continuation<?> continuation) {
        return new LightLiveData$Storage$tryNotify$1(this.this$0, continuation);
    }

    @Override // kotlin.jvm.functions.Function2
    @Nullable
    public final Object invoke(@NotNull CoroutineScope coroutineScope, @Nullable Continuation<? super Unit> continuation) {
        return ((LightLiveData$Storage$tryNotify$1) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
    }

    @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
    @Nullable
    public final Object invokeSuspend(@NotNull Object obj) {
        IntrinsicsKt.getCOROUTINE_SUSPENDED();
        if (this.label == 0) {
            ResultKt.throwOnFailure(obj);
            AtomicBoolean atomicBoolean = this.this$0.upgrading;
            LightLiveData.Storage storage = this.this$0;
            synchronized (atomicBoolean) {
                Map map = storage.register;
                LinkedHashMap linkedHashMap = new LinkedHashMap();
                Iterator it = map.entrySet().iterator();
                while (true) {
                    boolean z = true;
                    if (!it.hasNext()) {
                        break;
                    }
                    Map.Entry entry = (Map.Entry) it.next();
                    if (((Number) entry.getValue()).intValue() <= 0) {
                        z = false;
                    }
                    if (z) {
                        linkedHashMap.put(entry.getKey(), entry.getValue());
                    }
                }
                for (Map.Entry entry2 : linkedHashMap.entrySet()) {
                    storage.register.put(entry2.getKey(), Boxing.boxInt(0));
                    storage.update$arvr_libraries_videosdk_immersive_player_immersive_player((LightLiveData) entry2.getKey());
                }
                storage.upgrading.set(false);
                Unit unit = Unit.INSTANCE;
            }
            Map map2 = this.this$0.register;
            LinkedHashMap linkedHashMap2 = new LinkedHashMap();
            for (Map.Entry entry3 : map2.entrySet()) {
                if (((Number) entry3.getValue()).intValue() > 0) {
                    linkedHashMap2.put(entry3.getKey(), entry3.getValue());
                }
            }
            if (linkedHashMap2.size() > 0) {
                this.this$0.tryNotify();
            }
            return Unit.INSTANCE;
        }
        throw new IllegalStateException("call to 'resume' before 'invoke' with coroutine");
    }
}
