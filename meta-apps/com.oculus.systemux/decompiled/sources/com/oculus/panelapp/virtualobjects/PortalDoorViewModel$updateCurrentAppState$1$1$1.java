package com.oculus.panelapp.virtualobjects;

import com.oculus.library.model.App;
import kotlin.Metadata;
import kotlin.ResultKt;
import kotlin.Unit;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.intrinsics.IntrinsicsKt;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import kotlin.coroutines.jvm.internal.SuspendLambda;
import kotlin.jvm.functions.Function2;
import kotlinx.coroutines.CoroutineScope;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: PortalDoorViewModel.kt */
@Metadata
@DebugMetadata(c = "com.oculus.panelapp.virtualobjects.PortalDoorViewModel$updateCurrentAppState$1$1$1", f = "PortalDoorViewModel.kt", l = {}, m = "invokeSuspend")
/* loaded from: classes2.dex */
final class PortalDoorViewModel$updateCurrentAppState$1$1$1 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super Unit>, Object> {
    final /* synthetic */ App $app;
    int label;
    final /* synthetic */ PortalDoorViewModel this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    PortalDoorViewModel$updateCurrentAppState$1$1$1(PortalDoorViewModel portalDoorViewModel, App app, Continuation<? super PortalDoorViewModel$updateCurrentAppState$1$1$1> continuation) {
        super(2, continuation);
        this.this$0 = portalDoorViewModel;
        this.$app = app;
    }

    @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
    @NotNull
    public final Continuation<Unit> create(@Nullable Object obj, @NotNull Continuation<?> continuation) {
        return new PortalDoorViewModel$updateCurrentAppState$1$1$1(this.this$0, this.$app, continuation);
    }

    @Override // kotlin.jvm.functions.Function2
    @Nullable
    public final Object invoke(@NotNull CoroutineScope coroutineScope, @Nullable Continuation<? super Unit> continuation) {
        return ((PortalDoorViewModel$updateCurrentAppState$1$1$1) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
    }

    @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
    @Nullable
    public final Object invokeSuspend(@NotNull Object obj) {
        IntrinsicsKt.getCOROUTINE_SUSPENDED();
        if (this.label != 0) {
            throw new IllegalStateException("call to 'resume' before 'invoke' with coroutine");
        }
        ResultKt.throwOnFailure(obj);
        this.this$0._portalAppListener.setValue(this.$app);
        return Unit.INSTANCE;
    }
}
