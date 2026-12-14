package androidx.compose.runtime;

import X.AnonymousClass000;
import X.AnonymousClass144;
import X.C023418w;
import X.C18F;
import X.InterfaceC024119l;
import kotlin.ResultKt;
import kotlin.Unit;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.ContinuationInterceptor;
import kotlin.coroutines.CoroutineContext;
import kotlin.coroutines.intrinsics.CoroutineSingletons;
import kotlin.coroutines.intrinsics.IntrinsicsKt__IntrinsicsJvmKt;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import kotlin.coroutines.jvm.internal.SuspendLambda;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.functions.Function2;

@DebugMetadata(c = "androidx.compose.runtime.SdkStubsFallbackFrameClock$withFrameNanos$2", f = "ActualAndroid.android.kt", i = {}, l = {51}, m = "invokeSuspend", n = {}, s = {})
/* loaded from: classes2.dex */
public final class SdkStubsFallbackFrameClock$withFrameNanos$2 extends SuspendLambda implements Function2 {
    public final /* synthetic */ Function1 $onFrame;
    public int label;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public SdkStubsFallbackFrameClock$withFrameNanos$2(Function1 function1, Continuation continuation) {
        super(2, continuation);
        this.$onFrame = function1;
    }

    @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
    public final Continuation create(Object obj, Continuation continuation) {
        return new SdkStubsFallbackFrameClock$withFrameNanos$2(this.$onFrame, continuation);
    }

    @Override // kotlin.jvm.functions.Function2
    public final Object invoke(AnonymousClass144 anonymousClass144, Continuation continuation) {
        return new SdkStubsFallbackFrameClock$withFrameNanos$2(this.$onFrame, continuation).invokeSuspend(Unit.INSTANCE);
    }

    @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
    public final Object invokeSuspend(Object obj) {
        InterfaceC024119l interfaceC024119l;
        CoroutineSingletons coroutineSingletons = CoroutineSingletons.COROUTINE_SUSPENDED;
        int i = this.label;
        if (i == 0) {
            ResultKt.throwOnFailure(obj);
            this.label = 1;
            C18F c18f = new C18F(1, IntrinsicsKt__IntrinsicsJvmKt.intercepted(this));
            c18f.A0D();
            CoroutineContext.Element element = c18f.getContext().get(ContinuationInterceptor.Key);
            if (!(element instanceof InterfaceC024119l) || (interfaceC024119l = (InterfaceC024119l) element) == null) {
                interfaceC024119l = C023418w.A00;
            }
            interfaceC024119l.A5i(c18f, 16L);
            Object A0B = c18f.A0B();
            if (A0B != coroutineSingletons) {
                A0B = Unit.INSTANCE;
            }
            if (A0B == coroutineSingletons) {
                return coroutineSingletons;
            }
        } else {
            if (i != 1) {
                throw AnonymousClass000.A0Z("call to 'resume' before 'invoke' with coroutine");
            }
            ResultKt.throwOnFailure(obj);
        }
        return this.$onFrame.invoke(new Long(System.nanoTime()));
    }
}
