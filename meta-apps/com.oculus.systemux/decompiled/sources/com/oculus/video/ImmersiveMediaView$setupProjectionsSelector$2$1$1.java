package com.oculus.video;

import com.oculus.video.MediaConstants;
import com.oculus.video.util.ProjectionDetection;
import kotlin.Metadata;
import kotlin.ResultKt;
import kotlin.Unit;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.intrinsics.IntrinsicsKt;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import kotlin.coroutines.jvm.internal.SuspendLambda;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.internal.Intrinsics;
import kotlinx.coroutines.CoroutineScope;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: ImmersiveMediaView.kt */
@Metadata
@DebugMetadata(c = "com.oculus.video.ImmersiveMediaView$setupProjectionsSelector$2$1$1", f = "ImmersiveMediaView.kt", l = {311}, m = "invokeSuspend")
/* loaded from: classes2.dex */
final class ImmersiveMediaView$setupProjectionsSelector$2$1$1 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super Unit>, Object> {
    final /* synthetic */ String $path;
    final /* synthetic */ MediaConstants.Projection $selected;
    int label;
    final /* synthetic */ ImmersiveMediaView this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    ImmersiveMediaView$setupProjectionsSelector$2$1$1(String str, ImmersiveMediaView immersiveMediaView, MediaConstants.Projection projection, Continuation<? super ImmersiveMediaView$setupProjectionsSelector$2$1$1> continuation) {
        super(2, continuation);
        this.$path = str;
        this.this$0 = immersiveMediaView;
        this.$selected = projection;
    }

    @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
    @NotNull
    public final Continuation<Unit> create(@Nullable Object obj, @NotNull Continuation<?> continuation) {
        return new ImmersiveMediaView$setupProjectionsSelector$2$1$1(this.$path, this.this$0, this.$selected, continuation);
    }

    @Override // kotlin.jvm.functions.Function2
    @Nullable
    public final Object invoke(@NotNull CoroutineScope coroutineScope, @Nullable Continuation<? super Unit> continuation) {
        return ((ImmersiveMediaView$setupProjectionsSelector$2$1$1) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
    }

    @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
    @Nullable
    public final Object invokeSuspend(@NotNull Object obj) {
        Object coroutine_suspended = IntrinsicsKt.getCOROUTINE_SUSPENDED();
        int i = this.label;
        if (i == 0) {
            ResultKt.throwOnFailure(obj);
            ProjectionDetection projectionDetection = ProjectionDetection.INSTANCE;
            String str = this.$path;
            boolean z = this.this$0.getVideoModule() != null;
            MediaConstants.Projection selected = this.$selected;
            Intrinsics.checkNotNullExpressionValue(selected, "selected");
            this.label = 1;
            if (projectionDetection.safeProjection(str, z, selected, this) == coroutine_suspended) {
                return coroutine_suspended;
            }
        } else {
            if (i != 1) {
                throw new IllegalStateException("call to 'resume' before 'invoke' with coroutine");
            }
            ResultKt.throwOnFailure(obj);
        }
        return Unit.INSTANCE;
    }
}
