package com.oculus.video;

import com.oculus.video.MediaApp;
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

/* compiled from: MediaApp.kt */
@Metadata
@DebugMetadata(c = "com.oculus.video.MediaApp$Bridge$dispatchMessage$1", f = "MediaApp.kt", l = {151}, m = "invokeSuspend")
/* loaded from: classes2.dex */
final class MediaApp$Bridge$dispatchMessage$1 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super Unit>, Object> {
    final /* synthetic */ String $command;
    final /* synthetic */ int $index;
    final /* synthetic */ String $message;
    int label;
    final /* synthetic */ MediaApp.Bridge this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    MediaApp$Bridge$dispatchMessage$1(int i, String str, MediaApp.Bridge bridge, String str2, Continuation<? super MediaApp$Bridge$dispatchMessage$1> continuation) {
        super(2, continuation);
        this.$index = i;
        this.$message = str;
        this.this$0 = bridge;
        this.$command = str2;
    }

    @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
    @NotNull
    public final Continuation<Unit> create(@Nullable Object obj, @NotNull Continuation<?> continuation) {
        return new MediaApp$Bridge$dispatchMessage$1(this.$index, this.$message, this.this$0, this.$command, continuation);
    }

    @Override // kotlin.jvm.functions.Function2
    @Nullable
    public final Object invoke(@NotNull CoroutineScope coroutineScope, @Nullable Continuation<? super Unit> continuation) {
        return ((MediaApp$Bridge$dispatchMessage$1) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
    }

    @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
    @Nullable
    public final Object invokeSuspend(@NotNull Object obj) {
        String strSubstring;
        Object coroutine_suspended = IntrinsicsKt.getCOROUTINE_SUSPENDED();
        int i = this.label;
        if (i == 0) {
            ResultKt.throwOnFailure(obj);
            int i2 = this.$index;
            if (i2 >= 0) {
                String str = this.$message;
                strSubstring = str.substring(i2 + 1, str.length());
                Intrinsics.checkNotNullExpressionValue(strSubstring, "this as java.lang.String…ing(startIndex, endIndex)");
            } else {
                strSubstring = null;
            }
            this.label = 1;
            if (this.this$0.shellCommandChannel.send(new MediaApp.Command(this.$command, strSubstring), this) == coroutine_suspended) {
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
