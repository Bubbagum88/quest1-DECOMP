package kotlin;

import com.oculus.vrshell.panels.AndroidPanelApp;
import java.util.concurrent.atomic.AtomicIntegerFieldUpdater;
import java.util.concurrent.atomic.AtomicReferenceFieldUpdater;
import kotlin.Metadata;
import kotlin.PublishedApi;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000¶\u0001\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0002\b\u0003\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0001\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0003\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0010\u000b\n\u0002\b\u0011\n\u0002\u0018\u0002\n\u0002\b\t\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0018\u0002\n\u0002\b\n\n\u0002\u0010\u000e\n\u0002\b\f\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\t\n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0010\n\u0002\u0018\u0002\n\u0002\u0018\u0002\b\u0011\u0018\u0000*\u0006\b\u0000\u0010\u0001 \u00002\t\u0012\u0004\u0012\u00028\u00000\u008a\u00012\t\u0012\u0004\u0012\u00028\u00000\u008b\u00012\u00060tj\u0002`uB\u001d\u0012\f\u0010\u0003\u001a\b\u0012\u0004\u0012\u00028\u00000\u0002\u0012\u0006\u0010\u0005\u001a\u00020\u0004¢\u0006\u0004\b\u0006\u0010\u0007J\u0019\u0010\u000b\u001a\u00020\n2\b\u0010\t\u001a\u0004\u0018\u00010\bH\u0002¢\u0006\u0004\b\u000b\u0010\fJ\u001f\u0010\u0012\u001a\u00020\u00112\u0006\u0010\u000e\u001a\u00020\r2\b\u0010\u0010\u001a\u0004\u0018\u00010\u000f¢\u0006\u0004\b\u0012\u0010\u0013JB\u0010\u0012\u001a\u00020\u00112'\u0010\u000e\u001a#\u0012\u0015\u0012\u0013\u0018\u00010\u000f¢\u0006\f\b\u0015\u0012\b\b\u0016\u0012\u0004\b\b(\u0010\u0012\u0004\u0012\u00020\u00110\u0014j\u0002`\u00172\b\u0010\u0010\u001a\u0004\u0018\u00010\u000fH\u0002¢\u0006\u0004\b\u0012\u0010\u0018J\u001e\u0010\u001b\u001a\u00020\u00112\f\u0010\u001a\u001a\b\u0012\u0004\u0012\u00020\u00110\u0019H\u0082\b¢\u0006\u0004\b\u001b\u0010\u001cJ8\u0010\u001e\u001a\u00020\u00112!\u0010\u001d\u001a\u001d\u0012\u0013\u0012\u00110\u000f¢\u0006\f\b\u0015\u0012\b\b\u0016\u0012\u0004\b\b(\u0010\u0012\u0004\u0012\u00020\u00110\u00142\u0006\u0010\u0010\u001a\u00020\u000f¢\u0006\u0004\b\u001e\u0010\u0018J\u0019\u0010 \u001a\u00020\u001f2\b\u0010\u0010\u001a\u0004\u0018\u00010\u000fH\u0016¢\u0006\u0004\b \u0010!J!\u0010%\u001a\u00020\u00112\b\u0010\"\u001a\u0004\u0018\u00010\b2\u0006\u0010\u0010\u001a\u00020\u000fH\u0010¢\u0006\u0004\b#\u0010$J\u0017\u0010&\u001a\u00020\u001f2\u0006\u0010\u0010\u001a\u00020\u000fH\u0002¢\u0006\u0004\b&\u0010!J\u0017\u0010(\u001a\u00020\u00112\u0006\u0010'\u001a\u00020\bH\u0016¢\u0006\u0004\b(\u0010)J\u000f\u0010,\u001a\u00020\u0011H\u0000¢\u0006\u0004\b*\u0010+J\u000f\u0010-\u001a\u00020\u0011H\u0002¢\u0006\u0004\b-\u0010+J\u0017\u0010/\u001a\u00020\u00112\u0006\u0010.\u001a\u00020\u0004H\u0002¢\u0006\u0004\b/\u00100J\u0017\u00103\u001a\u00020\u000f2\u0006\u00102\u001a\u000201H\u0016¢\u0006\u0004\b3\u00104J\u001b\u00108\u001a\u0004\u0018\u00010\u000f2\b\u00105\u001a\u0004\u0018\u00010\bH\u0010¢\u0006\u0004\b6\u00107J\u0011\u00109\u001a\u0004\u0018\u00010\bH\u0001¢\u0006\u0004\b9\u0010:J\u0017\u0010=\u001a\n\u0018\u00010;j\u0004\u0018\u0001`<H\u0016¢\u0006\u0004\b=\u0010>J\u001f\u0010A\u001a\u00028\u0001\"\u0004\b\u0001\u0010\u00012\b\u00105\u001a\u0004\u0018\u00010\bH\u0010¢\u0006\u0004\b?\u0010@J\u000f\u0010B\u001a\u00020\u0011H\u0016¢\u0006\u0004\bB\u0010+J\u0011\u0010D\u001a\u0004\u0018\u00010CH\u0002¢\u0006\u0004\bD\u0010EJ8\u0010F\u001a\u00020\u00112'\u0010\u000e\u001a#\u0012\u0015\u0012\u0013\u0018\u00010\u000f¢\u0006\f\b\u0015\u0012\b\b\u0016\u0012\u0004\b\b(\u0010\u0012\u0004\u0012\u00020\u00110\u0014j\u0002`\u0017H\u0016¢\u0006\u0004\bF\u0010GJ\u000f\u0010H\u001a\u00020\u001fH\u0002¢\u0006\u0004\bH\u0010IJ8\u0010J\u001a\u00020\r2'\u0010\u000e\u001a#\u0012\u0015\u0012\u0013\u0018\u00010\u000f¢\u0006\f\b\u0015\u0012\b\b\u0016\u0012\u0004\b\b(\u0010\u0012\u0004\u0012\u00020\u00110\u0014j\u0002`\u0017H\u0002¢\u0006\u0004\bJ\u0010KJB\u0010L\u001a\u00020\u00112'\u0010\u000e\u001a#\u0012\u0015\u0012\u0013\u0018\u00010\u000f¢\u0006\f\b\u0015\u0012\b\b\u0016\u0012\u0004\b\b(\u0010\u0012\u0004\u0012\u00020\u00110\u0014j\u0002`\u00172\b\u00105\u001a\u0004\u0018\u00010\bH\u0002¢\u0006\u0004\bL\u0010MJ\u000f\u0010O\u001a\u00020NH\u0014¢\u0006\u0004\bO\u0010PJ\u0017\u0010S\u001a\u00020\u00112\u0006\u0010\u0010\u001a\u00020\u000fH\u0000¢\u0006\u0004\bQ\u0010RJ\u000f\u0010T\u001a\u00020\u0011H\u0002¢\u0006\u0004\bT\u0010+J\u000f\u0010U\u001a\u00020\u001fH\u0001¢\u0006\u0004\bU\u0010IJ<\u0010W\u001a\u00020\u00112\u0006\u0010V\u001a\u00028\u00002#\u0010\u001d\u001a\u001f\u0012\u0013\u0012\u00110\u000f¢\u0006\f\b\u0015\u0012\b\b\u0016\u0012\u0004\b\b(\u0010\u0012\u0004\u0012\u00020\u0011\u0018\u00010\u0014H\u0016¢\u0006\u0004\bW\u0010XJH\u0010Y\u001a\u00020\u00112\b\u0010\t\u001a\u0004\u0018\u00010\b2\u0006\u0010\u0005\u001a\u00020\u00042%\b\u0002\u0010\u001d\u001a\u001f\u0012\u0013\u0012\u00110\u000f¢\u0006\f\b\u0015\u0012\b\b\u0016\u0012\u0004\b\b(\u0010\u0012\u0004\u0012\u00020\u0011\u0018\u00010\u0014H\u0002¢\u0006\u0004\bY\u0010ZJ \u0010]\u001a\u00020\u00112\f\u0010\\\u001a\b\u0012\u0004\u0012\u00028\u00000[H\u0016ø\u0001\u0000¢\u0006\u0004\b]\u0010)JZ\u0010`\u001a\u0004\u0018\u00010\b2\u0006\u00105\u001a\u00020^2\b\u0010\t\u001a\u0004\u0018\u00010\b2\u0006\u0010\u0005\u001a\u00020\u00042#\u0010\u001d\u001a\u001f\u0012\u0013\u0012\u00110\u000f¢\u0006\f\b\u0015\u0012\b\b\u0016\u0012\u0004\b\b(\u0010\u0012\u0004\u0012\u00020\u0011\u0018\u00010\u00142\b\u0010_\u001a\u0004\u0018\u00010\bH\u0002¢\u0006\u0004\b`\u0010aJ\u0011\u0010c\u001a\u0004\u0018\u00010\bH\u0010¢\u0006\u0004\bb\u0010:J\u000f\u0010d\u001a\u00020NH\u0016¢\u0006\u0004\bd\u0010PJ\u000f\u0010e\u001a\u00020\u001fH\u0002¢\u0006\u0004\be\u0010IJ#\u0010e\u001a\u0004\u0018\u00010\b2\u0006\u0010V\u001a\u00028\u00002\b\u0010_\u001a\u0004\u0018\u00010\bH\u0016¢\u0006\u0004\be\u0010fJH\u0010e\u001a\u0004\u0018\u00010\b2\u0006\u0010V\u001a\u00028\u00002\b\u0010_\u001a\u0004\u0018\u00010\b2#\u0010\u001d\u001a\u001f\u0012\u0013\u0012\u00110\u000f¢\u0006\f\b\u0015\u0012\b\b\u0016\u0012\u0004\b\b(\u0010\u0012\u0004\u0012\u00020\u0011\u0018\u00010\u0014H\u0016¢\u0006\u0004\be\u0010gJJ\u0010i\u001a\u0004\u0018\u00010h2\b\u0010\t\u001a\u0004\u0018\u00010\b2\b\u0010_\u001a\u0004\u0018\u00010\b2#\u0010\u001d\u001a\u001f\u0012\u0013\u0012\u00110\u000f¢\u0006\f\b\u0015\u0012\b\b\u0016\u0012\u0004\b\b(\u0010\u0012\u0004\u0012\u00020\u0011\u0018\u00010\u0014H\u0002¢\u0006\u0004\bi\u0010jJ\u0019\u0010l\u001a\u0004\u0018\u00010\b2\u0006\u0010k\u001a\u00020\u000fH\u0016¢\u0006\u0004\bl\u0010mJ\u000f\u0010n\u001a\u00020\u001fH\u0002¢\u0006\u0004\bn\u0010IJ\u001b\u0010p\u001a\u00020\u0011*\u00020o2\u0006\u0010V\u001a\u00028\u0000H\u0016¢\u0006\u0004\bp\u0010qJ\u001b\u0010r\u001a\u00020\u0011*\u00020o2\u0006\u0010k\u001a\u00020\u000fH\u0016¢\u0006\u0004\br\u0010sR\u001c\u0010x\u001a\n\u0018\u00010tj\u0004\u0018\u0001`u8VX\u0096\u0004¢\u0006\u0006\u001a\u0004\bv\u0010wR\u001a\u0010z\u001a\u00020y8\u0016X\u0096\u0004¢\u0006\f\n\u0004\bz\u0010{\u001a\u0004\b|\u0010}R!\u0010\u0003\u001a\b\u0012\u0004\u0012\u00028\u00000\u00028\u0000X\u0080\u0004¢\u0006\r\n\u0004\b\u0003\u0010~\u001a\u0005\b\u007f\u0010\u0080\u0001R\u0016\u0010\u0081\u0001\u001a\u00020\u001f8VX\u0096\u0004¢\u0006\u0007\u001a\u0005\b\u0081\u0001\u0010IR\u0016\u0010\u0082\u0001\u001a\u00020\u001f8VX\u0096\u0004¢\u0006\u0007\u001a\u0005\b\u0082\u0001\u0010IR\u0016\u0010\u0083\u0001\u001a\u00020\u001f8VX\u0096\u0004¢\u0006\u0007\u001a\u0005\b\u0083\u0001\u0010IR\u001b\u0010\u0084\u0001\u001a\u0004\u0018\u00010C8\u0002@\u0002X\u0082\u000e¢\u0006\b\n\u0006\b\u0084\u0001\u0010\u0085\u0001R\u0017\u00105\u001a\u0004\u0018\u00010\b8@X\u0080\u0004¢\u0006\u0007\u001a\u0005\b\u0086\u0001\u0010:R\u0016\u0010\u0088\u0001\u001a\u00020N8BX\u0082\u0004¢\u0006\u0007\u001a\u0005\b\u0087\u0001\u0010P\u0082\u0002\u0004\n\u0002\b\u0019¨\u0006\u0089\u0001"}, d2 = {"Lkotlinx/coroutines/CancellableContinuationImpl;", "T", "Lkotlin/coroutines/Continuation;", "delegate", "", "resumeMode", "<init>", "(Lkotlin/coroutines/Continuation;I)V", "", "proposedUpdate", "", "alreadyResumedError", "(Ljava/lang/Object;)Ljava/lang/Void;", "Lkotlinx/coroutines/CancelHandler;", "handler", "", "cause", "", "callCancelHandler", "(Lkotlinx/coroutines/CancelHandler;Ljava/lang/Throwable;)V", "Lkotlin/Function1;", "Lkotlin/ParameterName;", "name", "Lkotlinx/coroutines/CompletionHandler;", "(Lkotlin/jvm/functions/Function1;Ljava/lang/Throwable;)V", "Lkotlin/Function0;", "block", "callCancelHandlerSafely", "(Lkotlin/jvm/functions/Function0;)V", "onCancellation", "callOnCancellation", "", "cancel", "(Ljava/lang/Throwable;)Z", "takenState", "cancelCompletedResult$kotlinx_coroutines_core", "(Ljava/lang/Object;Ljava/lang/Throwable;)V", "cancelCompletedResult", "cancelLater", "token", "completeResume", "(Ljava/lang/Object;)V", "detachChild$kotlinx_coroutines_core", "()V", "detachChild", "detachChildIfNonResuable", "mode", "dispatchResume", "(I)V", "Lkotlinx/coroutines/Job;", AndroidPanelApp.LAYER_PARENT_COMMAND_PARENT_KEY, "getContinuationCancellationCause", "(Lkotlinx/coroutines/Job;)Ljava/lang/Throwable;", "state", "getExceptionalResult$kotlinx_coroutines_core", "(Ljava/lang/Object;)Ljava/lang/Throwable;", "getExceptionalResult", "getResult", "()Ljava/lang/Object;", "Ljava/lang/StackTraceElement;", "Lkotlinx/coroutines/internal/StackTraceElement;", "getStackTraceElement", "()Ljava/lang/StackTraceElement;", "getSuccessfulResult$kotlinx_coroutines_core", "(Ljava/lang/Object;)Ljava/lang/Object;", "getSuccessfulResult", "initCancellability", "Lkotlinx/coroutines/DisposableHandle;", "installParentHandle", "()Lkotlinx/coroutines/DisposableHandle;", "invokeOnCancellation", "(Lkotlin/jvm/functions/Function1;)V", "isReusable", "()Z", "makeCancelHandler", "(Lkotlin/jvm/functions/Function1;)Lkotlinx/coroutines/CancelHandler;", "multipleHandlersError", "(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)V", "", "nameString", "()Ljava/lang/String;", "parentCancelled$kotlinx_coroutines_core", "(Ljava/lang/Throwable;)V", "parentCancelled", "releaseClaimedReusableContinuation", "resetStateReusable", "value", "resume", "(Ljava/lang/Object;Lkotlin/jvm/functions/Function1;)V", "resumeImpl", "(Ljava/lang/Object;ILkotlin/jvm/functions/Function1;)V", "Lkotlin/Result;", "result", "resumeWith", "Lkotlinx/coroutines/NotCompleted;", "idempotent", "resumedState", "(Lkotlinx/coroutines/NotCompleted;Ljava/lang/Object;ILkotlin/jvm/functions/Function1;Ljava/lang/Object;)Ljava/lang/Object;", "takeState$kotlinx_coroutines_core", "takeState", "toString", "tryResume", "(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;", "(Ljava/lang/Object;Ljava/lang/Object;Lkotlin/jvm/functions/Function1;)Ljava/lang/Object;", "Lkotlinx/coroutines/internal/Symbol;", "tryResumeImpl", "(Ljava/lang/Object;Ljava/lang/Object;Lkotlin/jvm/functions/Function1;)Lkotlinx/coroutines/internal/Symbol;", "exception", "tryResumeWithException", "(Ljava/lang/Throwable;)Ljava/lang/Object;", "trySuspend", "Lkotlinx/coroutines/CoroutineDispatcher;", "resumeUndispatched", "(Lkotlinx/coroutines/CoroutineDispatcher;Ljava/lang/Object;)V", "resumeUndispatchedWithException", "(Lkotlinx/coroutines/CoroutineDispatcher;Ljava/lang/Throwable;)V", "Lkotlin/coroutines/jvm/internal/CoroutineStackFrame;", "Lkotlinx/coroutines/internal/CoroutineStackFrame;", "getCallerFrame", "()Lkotlin/coroutines/jvm/internal/CoroutineStackFrame;", "callerFrame", "Lkotlin/coroutines/CoroutineContext;", "context", "Lkotlin/coroutines/CoroutineContext;", "getContext", "()Lkotlin/coroutines/CoroutineContext;", "Lkotlin/coroutines/Continuation;", "getDelegate$kotlinx_coroutines_core", "()Lkotlin/coroutines/Continuation;", "isActive", "isCancelled", "isCompleted", "parentHandle", "Lkotlinx/coroutines/DisposableHandle;", "getState$kotlinx_coroutines_core", "getStateDebugRepresentation", "stateDebugRepresentation", "kotlinx-coroutines-core", "Lkotlinx/coroutines/DispatchedTask;", "Lkotlinx/coroutines/CancellableContinuation;"}, k = 1, mv = {1, 6, 0}, xi = 48)
@PublishedApi
/* renamed from: X.300, reason: invalid class name */
/* loaded from: classes2.dex */
public class AnonymousClass300<T> extends AnonymousClass301<T> implements AnonymousClass305<T>, InterfaceC14602y4 {
    public static final /* synthetic */ AtomicIntegerFieldUpdater A03 = AtomicIntegerFieldUpdater.newUpdater(AnonymousClass300.class, "_decision");
    public static final /* synthetic */ AtomicReferenceFieldUpdater A04 = AtomicReferenceFieldUpdater.newUpdater(AnonymousClass300.class, Object.class, "_state");
    public static final String __redex_internal_original_name = "CancellableContinuationImpl";

    @Nullable
    public InterfaceC15642zx A00;

    @NotNull
    public final InterfaceC14442xk<T> A01;

    @NotNull
    public final InterfaceC14752yT A02;

    @NotNull
    public volatile /* synthetic */ int _decision;

    @NotNull
    public volatile /* synthetic */ Object _state;

    public static final Object A00(Object obj, C10Z c10z, int i) {
        if ((obj instanceof C156730a) || !((i == 1 || i == 2) && (c10z instanceof AbstractC15482zh) && !(c10z instanceof C32I))) {
            return obj;
        }
        return new AnonymousClass302(obj, null, null, null, c10z instanceof AbstractC15482zh ? (AbstractC15482zh) c10z : null);
    }

    private final void A01() {
        C15652zy c15652zy;
        C15352zT c15352zT;
        InterfaceC14442xk<T> interfaceC14442xk = this.A01;
        if (!(interfaceC14442xk instanceof C15652zy) || (c15652zy = (C15652zy) interfaceC14442xk) == null) {
            return;
        }
        do {
            Object obj = c15652zy._reusableCancellableContinuation;
            c15352zT = C15662zz.A00;
            if (obj != c15352zT) {
                if (!(obj instanceof Throwable)) {
                    throw C1Gc.A0l(AnonymousClass001.A0V(obj, "Inconsistent state ", AnonymousClass001.A0g()));
                }
                if (!C15652zy.A04.compareAndSet(c15652zy, obj, null)) {
                    throw AnonymousClass001.A0M("Failed requirement.".toString());
                }
                Throwable th = (Throwable) obj;
                if (th != null) {
                    A0C();
                    A04(th, this);
                    return;
                }
                return;
            }
        } while (!C15652zy.A04.compareAndSet(c15652zy, c15352zT, this));
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/Object;ILX/34h<-Ljava/lang/Throwable;LX/2TX;>;)V */
    public static final void A02(Object obj, AnonymousClass300 anonymousClass300, int i) {
        Object obj2;
        do {
            obj2 = anonymousClass300._state;
            if (!(obj2 instanceof C10Z)) {
                if (obj2 instanceof C30K) {
                    if (C30K.A00.compareAndSet((C156730a) obj2, 0, 1)) {
                        return;
                    }
                }
                throw C1Gc.A0l(AnonymousClass001.A0V(obj, "Already resumed, but proposed with update ", AnonymousClass001.A0g()));
            }
        } while (!A04.compareAndSet(anonymousClass300, obj2, A00(obj, (C10Z) obj2, i)));
        A06(anonymousClass300);
        A07(anonymousClass300, i);
    }

    public static final void A04(@Nullable Throwable th, AnonymousClass300 anonymousClass300) {
        Object obj;
        boolean z;
        AbstractC15482zh abstractC15482zh;
        do {
            obj = anonymousClass300._state;
            if (!(obj instanceof C10Z)) {
                return;
            } else {
                z = obj instanceof AbstractC15482zh;
            }
        } while (!A04.compareAndSet(anonymousClass300, obj, new C30K(th, anonymousClass300, z)));
        if (z && (abstractC15482zh = (AbstractC15482zh) obj) != null) {
            anonymousClass300.A0F(th, abstractC15482zh);
        }
        A06(anonymousClass300);
        A07(anonymousClass300, ((AnonymousClass301) anonymousClass300).A00);
    }

    /* JADX WARN: Incorrect types in method signature: <T:Ljava/lang/Object;>(LX/301<-TT;>;LX/2xk<-TT;>;Z)V */
    public static final void A05(@NotNull InterfaceC14442xk interfaceC14442xk, @NotNull AnonymousClass301 anonymousClass301, boolean z) {
        Object obj;
        if (anonymousClass301 instanceof C15652zy) {
            C15652zy c15652zy = (C15652zy) anonymousClass301;
            obj = c15652zy.A00;
            c15652zy.A00 = C15662zz.A01;
        } else {
            obj = ((AnonymousClass300) anonymousClass301)._state;
        }
        Throwable A0A = anonymousClass301.A0A(obj);
        if (A0A != null) {
            obj = new C09002Qw(A0A);
        } else if ((anonymousClass301 instanceof AnonymousClass300) && (obj instanceof AnonymousClass302)) {
            obj = ((AnonymousClass302) obj).A01;
        }
        if (!z) {
            interfaceC14442xk.resumeWith(obj);
            return;
        }
        C15652zy c15652zy2 = (C15652zy) interfaceC14442xk;
        InterfaceC14442xk<T> interfaceC14442xk2 = c15652zy2.A02;
        Object obj2 = c15652zy2.A01;
        InterfaceC14752yT a01 = interfaceC14442xk2.getA01();
        Object A00 = C30B.A00(obj2, a01);
        AnonymousClass303 A02 = A00 != C30B.A01 ? AnonymousClass304.A02(A00, interfaceC14442xk2, a01) : null;
        try {
            interfaceC14442xk2.resumeWith(obj);
        } finally {
            if (A02 == null || A02.A0K()) {
                C30B.A01(A00, a01);
            }
        }
    }

    public static final void A06(AnonymousClass300 anonymousClass300) {
        if (((AnonymousClass301) anonymousClass300).A00 != 2 || ((C15652zy) anonymousClass300.A01)._reusableCancellableContinuation == null) {
            anonymousClass300.A0C();
        }
    }

    /* JADX WARN: Finally extract failed */
    public static final void A07(AnonymousClass300 anonymousClass300, int i) {
        do {
            int i2 = anonymousClass300._decision;
            if (i2 != 0) {
                if (i2 != 1) {
                    throw C1Gc.A0l("Already resumed");
                }
                boolean z = true;
                InterfaceC14442xk<T> interfaceC14442xk = anonymousClass300.A01;
                if (i != 4) {
                    z = false;
                    if (interfaceC14442xk instanceof C15652zy) {
                        boolean z2 = true;
                        if (i != 1 && i != 2) {
                            z2 = false;
                        }
                        int i3 = ((AnonymousClass301) anonymousClass300).A00;
                        boolean z3 = true;
                        if (i3 != 1 && i3 != 2) {
                            z3 = false;
                        }
                        if (z2 == z3) {
                            AbstractC15032yw abstractC15032yw = ((C15652zy) interfaceC14442xk).A03;
                            InterfaceC14752yT a01 = interfaceC14442xk.getA01();
                            if (abstractC15032yw.A04()) {
                                abstractC15032yw.A02(anonymousClass300, a01);
                                return;
                            }
                            AbstractC15492zi A00 = C15572zq.A00();
                            long j = A00.A00;
                            if (j >= 4294967296L) {
                                A00.A07(anonymousClass300);
                                return;
                            }
                            A00.A00 = j + 4294967296L;
                            try {
                                A05(interfaceC14442xk, anonymousClass300, true);
                                do {
                                } while (A00.A08());
                            } catch (Throwable th) {
                                try {
                                    anonymousClass300.A09(th, null);
                                } finally {
                                    A00.A05();
                                }
                            }
                            return;
                        }
                    }
                }
                A05(interfaceC14442xk, anonymousClass300, z);
                return;
            }
        } while (!A03.compareAndSet(anonymousClass300, 0, 2));
    }

    /* JADX WARN: Code restructure failed: missing block: B:4:0x000c, code lost:
    
        if (((kotlin.C15652zy) r5.A01)._reusableCancellableContinuation == null) goto L6;
     */
    @kotlin.PublishedApi
    @org.jetbrains.annotations.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object A0B() {
        /*
            r5 = this;
            int r0 = r5.A00
            r4 = 2
            if (r0 != r4) goto Le
            X.2xk<T> r0 = r5.A01
            X.2zy r0 = (kotlin.C15652zy) r0
            java.lang.Object r0 = r0._reusableCancellableContinuation
            r3 = 1
            if (r0 != 0) goto Lf
        Le:
            r3 = 0
        Lf:
            int r0 = r5._decision
            r1 = 0
            if (r0 == 0) goto L26
            if (r0 != r4) goto L78
            if (r3 == 0) goto L1b
            r5.A01()
        L1b:
            java.lang.Object r2 = r5._state
            boolean r0 = r2 instanceof kotlin.C156730a
            if (r0 == 0) goto L52
            X.30a r2 = (kotlin.C156730a) r2
            java.lang.Throwable r0 = r2.A00
            throw r0
        L26:
            java.util.concurrent.atomic.AtomicIntegerFieldUpdater r0 = kotlin.AnonymousClass300.A03
            r2 = 1
            boolean r0 = r0.compareAndSet(r5, r1, r2)
            if (r0 == 0) goto Lf
            X.2zx r0 = r5.A00
            if (r0 != 0) goto L4a
            X.2yT r1 = r5.A02
            X.2yn r0 = kotlin.C30O.A00
            X.2yW r1 = r1.A2q(r0)
            X.30O r1 = (kotlin.C30O) r1
            if (r1 == 0) goto L4a
            X.30D r0 = new X.30D
            r0.<init>(r5)
            X.2zx r0 = r1.A59(r0, r2, r2)
            r5.A00 = r0
        L4a:
            if (r3 == 0) goto L4f
            r5.A01()
        L4f:
            X.2X1 r2 = kotlin.C2X1.COROUTINE_SUSPENDED
            return r2
        L52:
            int r1 = r5.A00
            r0 = 1
            if (r1 == r0) goto L59
            if (r1 != r4) goto L6f
        L59:
            X.2yT r0 = r5.A02
            X.30O r1 = kotlin.InterfaceC14752yT.A00(r0)
            if (r1 == 0) goto L6f
            boolean r0 = r1.A5B()
            if (r0 != 0) goto L6f
            java.util.concurrent.CancellationException r0 = r1.A2x()
            r5.A08(r2, r0)
            throw r0
        L6f:
            boolean r0 = r2 instanceof kotlin.AnonymousClass302
            if (r0 == 0) goto L77
            X.302 r2 = (kotlin.AnonymousClass302) r2
            java.lang.Object r2 = r2.A01
        L77:
            return r2
        L78:
            java.lang.String r0 = "Already suspended"
            java.lang.IllegalStateException r0 = kotlin.C1Gc.A0l(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.AnonymousClass300.A0B():java.lang.Object");
    }

    public final void A0C() {
        InterfaceC15642zx interfaceC15642zx = this.A00;
        if (interfaceC15642zx != null) {
            interfaceC15642zx.dispose();
            this.A00 = C158830w.A00;
        }
    }

    public final void A0D() {
        C30O c30o = (C30O) this.A02.A2q(C30O.A00);
        if (c30o != null) {
            InterfaceC15642zx A59 = c30o.A59(new C30D(this), true, true);
            this.A00 = A59;
            if (A59 == null || !(!(this._state instanceof C10Z))) {
                return;
            }
            A59.dispose();
            this.A00 = C158830w.A00;
        }
    }

    @Override // kotlin.AnonymousClass305
    public final void A58(@NotNull C34h<? super Throwable, C2TX> c34h) {
        AnonymousClass302 anonymousClass302;
        boolean compareAndSet;
        C34h<? super Throwable, C2TX> c34h2 = c34h;
        if (!(c34h instanceof AbstractC15482zh)) {
            c34h2 = new C15462zf(c34h);
        }
        AbstractC15482zh abstractC15482zh = (AbstractC15482zh) c34h2;
        do {
            Object obj = this._state;
            if (!(obj instanceof C32F)) {
                if (!(obj instanceof AbstractC15482zh)) {
                    if (obj instanceof C156730a) {
                        C156730a c156730a = (C156730a) obj;
                        if (C156730a.A01.compareAndSet(c156730a, 0, 1)) {
                            if (obj instanceof C30K) {
                                A03(c156730a.A00, c34h);
                                return;
                            }
                            return;
                        }
                    } else {
                        if (obj instanceof AnonymousClass302) {
                            AnonymousClass302 anonymousClass3022 = (AnonymousClass302) obj;
                            if (anonymousClass3022.A04 == null) {
                                if (abstractC15482zh instanceof C32I) {
                                    return;
                                }
                                Throwable th = anonymousClass3022.A02;
                                if (th != null) {
                                    A03(th, c34h);
                                    return;
                                } else {
                                    anonymousClass302 = new AnonymousClass302(anonymousClass3022.A01, anonymousClass3022.A00, th, anonymousClass3022.A03, abstractC15482zh);
                                }
                            }
                        } else if (abstractC15482zh instanceof C32I) {
                            return;
                        } else {
                            anonymousClass302 = new AnonymousClass302(obj, null, null, null, abstractC15482zh);
                        }
                        compareAndSet = A04.compareAndSet(this, obj, anonymousClass302);
                    }
                }
                throw C1Gc.A0l(AnonymousClass001.A0V(obj, ", already has ", AnonymousClass001.A0h(c34h, "It's prohibited to register multiple handlers, tried to register ")));
            }
            compareAndSet = A04.compareAndSet(this, obj, abstractC15482zh);
        } while (!compareAndSet);
    }

    /* JADX WARN: Incorrect types in method signature: (LX/2yw;TT;)V */
    @Override // kotlin.AnonymousClass305
    public final void A8B(@NotNull Object obj, AbstractC15032yw abstractC15032yw) {
        C15652zy c15652zy;
        InterfaceC14442xk<T> interfaceC14442xk = this.A01;
        AbstractC15032yw abstractC15032yw2 = null;
        if ((interfaceC14442xk instanceof C15652zy) && (c15652zy = (C15652zy) interfaceC14442xk) != null) {
            abstractC15032yw2 = c15652zy.A03;
        }
        A02(obj, this, abstractC15032yw2 == abstractC15032yw ? 4 : ((AnonymousClass301) this).A00);
    }

    @Override // kotlin.InterfaceC14602y4
    @Nullable
    public final InterfaceC14602y4 getCallerFrame() {
        InterfaceC14442xk<T> interfaceC14442xk = this.A01;
        if (interfaceC14442xk instanceof InterfaceC14602y4) {
            return (InterfaceC14602y4) interfaceC14442xk;
        }
        return null;
    }

    @Override // kotlin.InterfaceC14442xk
    @NotNull
    /* renamed from: getContext, reason: from getter */
    public final InterfaceC14752yT getA01() {
        return this.A02;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/2xk<-TT;>;I)V */
    public AnonymousClass300(@NotNull int i, InterfaceC14442xk interfaceC14442xk) {
        super(i);
        this.A01 = interfaceC14442xk;
        this.A02 = interfaceC14442xk.getA01();
        this._decision = 0;
        this._state = C32F.A00;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/34h<-Ljava/lang/Throwable;LX/2TX;>;Ljava/lang/Throwable;)V */
    private final void A03(Throwable th, C34h c34h) {
        try {
            c34h.invoke(th);
        } catch (Throwable th2) {
            C14692yK.A00(new C2Qi(AnonymousClass001.A0V(this, "Exception in invokeOnCancellation handler for ", AnonymousClass001.A0g()), th2), this.A02);
        }
    }

    @Override // kotlin.AnonymousClass301
    @Nullable
    public final Throwable A0A(@Nullable Object obj) {
        Throwable A0A = super.A0A(obj);
        if (A0A == null) {
            return null;
        }
        return A0A;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/34h<-Ljava/lang/Throwable;LX/2TX;>;Ljava/lang/Throwable;)V */
    public final void A0E(@NotNull Throwable th, @NotNull C34h c34h) {
        try {
            c34h.invoke(th);
        } catch (Throwable th2) {
            C14692yK.A00(new C2Qi(AnonymousClass001.A0V(this, "Exception in resume onCancellation handler for ", AnonymousClass001.A0g()), th2), this.A02);
        }
    }

    public final void A0F(@NotNull Throwable th, @Nullable AbstractC15482zh abstractC15482zh) {
        try {
            abstractC15482zh.A00(th);
        } catch (Throwable th2) {
            C14692yK.A00(new C2Qi(AnonymousClass001.A0V(this, "Exception in invokeOnCancellation handler for ", AnonymousClass001.A0g()), th2), this.A02);
        }
    }

    @Override // kotlin.InterfaceC14442xk
    public final void resumeWith(@NotNull Object result) {
        A02(C1Gd.A0f(result, result, result), this, ((AnonymousClass301) this).A00);
    }

    @NotNull
    public final String toString() {
        StringBuilder A0g = AnonymousClass001.A0g();
        A0g.append(this instanceof C30I ? "AwaitContinuation" : "CancellableContinuation");
        A0g.append('(');
        A0g.append(C14482xo.A00(this.A01));
        A0g.append("){");
        Object obj = this._state;
        A0g.append(obj instanceof C10Z ? "Active" : obj instanceof C30K ? "Cancelled" : "Completed");
        A0g.append("}@");
        return AnonymousClass001.A0Z(C1Gd.A0r(this), A0g);
    }
}
