package com.oculus.metacam.localhttpsignaling;

import com.oculus.common.serial.BuildSerialUtil;
import com.oculus.metacam.notification.TwilightNotificationManager;
import com.oculus.metacam.signalinginterface.SignalingEventsDelegate;
import kotlin.Metadata;
import kotlin.ResultKt;
import kotlin.Unit;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.intrinsics.CoroutineSingletons;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import kotlin.coroutines.jvm.internal.SuspendLambda;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.internal.Intrinsics;
import kotlinx.coroutines.CoroutineScope;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata
@DebugMetadata(c = "com.oculus.metacam.localhttpsignaling.LocalHttpSignalingTransport$sendIntentToCast$1", f = "LocalHttpSignalingTransport.kt", l = {102}, m = "invokeSuspend")
/* loaded from: classes.dex */
public final class LocalHttpSignalingTransport$sendIntentToCast$1 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super Unit>, Object> {
    public int label;
    public final /* synthetic */ LocalHttpSignalingTransport this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public LocalHttpSignalingTransport$sendIntentToCast$1(LocalHttpSignalingTransport localHttpSignalingTransport, Continuation<? super LocalHttpSignalingTransport$sendIntentToCast$1> continuation) {
        super(2, continuation);
        this.this$0 = localHttpSignalingTransport;
    }

    @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
    @NotNull
    public final Continuation<Unit> create(@Nullable Object obj, @NotNull Continuation<?> continuation) {
        return new LocalHttpSignalingTransport$sendIntentToCast$1(this.this$0, continuation);
    }

    @Override // kotlin.jvm.functions.Function2
    public /* bridge */ /* synthetic */ Object invoke(CoroutineScope coroutineScope, Continuation<? super Unit> continuation) {
        return ((LocalHttpSignalingTransport$sendIntentToCast$1) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
    }

    @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
    @Nullable
    public final Object invokeSuspend(@NotNull Object obj) {
        CoroutineSingletons coroutineSingletons = CoroutineSingletons.COROUTINE_SUSPENDED;
        int i = this.label;
        try {
            if (i == 0) {
                ResultKt.throwOnFailure(obj);
                LocalHttpSignalingTransport localHttpSignalingTransport = this.this$0;
                TwilightNotificationManager twilightNotificationManager = localHttpSignalingTransport.twilightNotificationManager;
                String str = localHttpSignalingTransport.url;
                if (str != null) {
                    String str2 = localHttpSignalingTransport.sessionIdReal;
                    if (str2 != null) {
                        String serial = BuildSerialUtil.getSerial();
                        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(serial);
                        this.label = 1;
                        if (twilightNotificationManager.sendStartCastingNotification(str, str2, serial, false, this) == coroutineSingletons) {
                            return coroutineSingletons;
                        }
                    } else {
                        throw new IllegalStateException("sessionIdReal should not be null".toString());
                    }
                } else {
                    throw new IllegalStateException("url should not be null".toString());
                }
            } else {
                if (i != 1) {
                    throw new IllegalStateException("call to 'resume' before 'invoke' with coroutine");
                }
                ResultKt.throwOnFailure(obj);
            }
            this.this$0.logV("sendStartCastingNotification succeeded.", new Object[0]);
            this.this$0.notificationManager.showCastNotificationSent();
        } catch (Throwable th) {
            this.this$0.logE(th, "sendStartCastingNotification failed.", new Object[0]);
            SignalingEventsDelegate signalingEventsDelegate = this.this$0.signalingEventsDelegate;
            if (signalingEventsDelegate != null) {
                signalingEventsDelegate.onError();
            }
        }
        return Unit.INSTANCE;
    }
}
