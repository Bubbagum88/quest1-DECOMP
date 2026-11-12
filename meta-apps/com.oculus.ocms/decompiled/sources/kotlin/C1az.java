package kotlin;

import com.oculus.ocms.installer2.shellcmd.Installer2ServiceDumperPlugin;
import java.util.concurrent.atomic.AtomicIntegerFieldUpdater;
import java.util.concurrent.atomic.AtomicReferenceFieldUpdater;
import kotlin.Metadata;
import kotlin.PublishedApi;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000¶\u0001\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0002\b\u0003\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0001\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0003\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0010\u000b\n\u0002\b\u0011\n\u0002\u0018\u0002\n\u0002\b\t\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0018\u0002\n\u0002\b\n\n\u0002\u0010\u000e\n\u0002\b\f\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\t\n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0010\n\u0002\u0018\u0002\n\u0002\u0018\u0002\b\u0011\u0018\u0000*\u0006\b\u0000\u0010\u0001 \u00002\t\u0012\u0004\u0012\u00028\u00000\u008a\u00012\t\u0012\u0004\u0012\u00028\u00000\u008b\u00012\u00060tj\u0002`uB\u001d\u0012\f\u0010\u0003\u001a\b\u0012\u0004\u0012\u00028\u00000\u0002\u0012\u0006\u0010\u0005\u001a\u00020\u0004¢\u0006\u0004\b\u0006\u0010\u0007J\u0019\u0010\u000b\u001a\u00020\n2\b\u0010\t\u001a\u0004\u0018\u00010\bH\u0002¢\u0006\u0004\b\u000b\u0010\fJ\u001f\u0010\u0012\u001a\u00020\u00112\u0006\u0010\u000e\u001a\u00020\r2\b\u0010\u0010\u001a\u0004\u0018\u00010\u000f¢\u0006\u0004\b\u0012\u0010\u0013JB\u0010\u0012\u001a\u00020\u00112'\u0010\u000e\u001a#\u0012\u0015\u0012\u0013\u0018\u00010\u000f¢\u0006\f\b\u0015\u0012\b\b\u0016\u0012\u0004\b\b(\u0010\u0012\u0004\u0012\u00020\u00110\u0014j\u0002`\u00172\b\u0010\u0010\u001a\u0004\u0018\u00010\u000fH\u0002¢\u0006\u0004\b\u0012\u0010\u0018J\u001e\u0010\u001b\u001a\u00020\u00112\f\u0010\u001a\u001a\b\u0012\u0004\u0012\u00020\u00110\u0019H\u0082\b¢\u0006\u0004\b\u001b\u0010\u001cJ8\u0010\u001e\u001a\u00020\u00112!\u0010\u001d\u001a\u001d\u0012\u0013\u0012\u00110\u000f¢\u0006\f\b\u0015\u0012\b\b\u0016\u0012\u0004\b\b(\u0010\u0012\u0004\u0012\u00020\u00110\u00142\u0006\u0010\u0010\u001a\u00020\u000f¢\u0006\u0004\b\u001e\u0010\u0018J\u0019\u0010 \u001a\u00020\u001f2\b\u0010\u0010\u001a\u0004\u0018\u00010\u000fH\u0016¢\u0006\u0004\b \u0010!J!\u0010%\u001a\u00020\u00112\b\u0010\"\u001a\u0004\u0018\u00010\b2\u0006\u0010\u0010\u001a\u00020\u000fH\u0010¢\u0006\u0004\b#\u0010$J\u0017\u0010&\u001a\u00020\u001f2\u0006\u0010\u0010\u001a\u00020\u000fH\u0002¢\u0006\u0004\b&\u0010!J\u0017\u0010(\u001a\u00020\u00112\u0006\u0010'\u001a\u00020\bH\u0016¢\u0006\u0004\b(\u0010)J\u000f\u0010,\u001a\u00020\u0011H\u0000¢\u0006\u0004\b*\u0010+J\u000f\u0010-\u001a\u00020\u0011H\u0002¢\u0006\u0004\b-\u0010+J\u0017\u0010/\u001a\u00020\u00112\u0006\u0010.\u001a\u00020\u0004H\u0002¢\u0006\u0004\b/\u00100J\u0017\u00103\u001a\u00020\u000f2\u0006\u00102\u001a\u000201H\u0016¢\u0006\u0004\b3\u00104J\u001b\u00108\u001a\u0004\u0018\u00010\u000f2\b\u00105\u001a\u0004\u0018\u00010\bH\u0010¢\u0006\u0004\b6\u00107J\u0011\u00109\u001a\u0004\u0018\u00010\bH\u0001¢\u0006\u0004\b9\u0010:J\u0017\u0010=\u001a\n\u0018\u00010;j\u0004\u0018\u0001`<H\u0016¢\u0006\u0004\b=\u0010>J\u001f\u0010A\u001a\u00028\u0001\"\u0004\b\u0001\u0010\u00012\b\u00105\u001a\u0004\u0018\u00010\bH\u0010¢\u0006\u0004\b?\u0010@J\u000f\u0010B\u001a\u00020\u0011H\u0016¢\u0006\u0004\bB\u0010+J\u0011\u0010D\u001a\u0004\u0018\u00010CH\u0002¢\u0006\u0004\bD\u0010EJ8\u0010F\u001a\u00020\u00112'\u0010\u000e\u001a#\u0012\u0015\u0012\u0013\u0018\u00010\u000f¢\u0006\f\b\u0015\u0012\b\b\u0016\u0012\u0004\b\b(\u0010\u0012\u0004\u0012\u00020\u00110\u0014j\u0002`\u0017H\u0016¢\u0006\u0004\bF\u0010GJ\u000f\u0010H\u001a\u00020\u001fH\u0002¢\u0006\u0004\bH\u0010IJ8\u0010J\u001a\u00020\r2'\u0010\u000e\u001a#\u0012\u0015\u0012\u0013\u0018\u00010\u000f¢\u0006\f\b\u0015\u0012\b\b\u0016\u0012\u0004\b\b(\u0010\u0012\u0004\u0012\u00020\u00110\u0014j\u0002`\u0017H\u0002¢\u0006\u0004\bJ\u0010KJB\u0010L\u001a\u00020\u00112'\u0010\u000e\u001a#\u0012\u0015\u0012\u0013\u0018\u00010\u000f¢\u0006\f\b\u0015\u0012\b\b\u0016\u0012\u0004\b\b(\u0010\u0012\u0004\u0012\u00020\u00110\u0014j\u0002`\u00172\b\u00105\u001a\u0004\u0018\u00010\bH\u0002¢\u0006\u0004\bL\u0010MJ\u000f\u0010O\u001a\u00020NH\u0014¢\u0006\u0004\bO\u0010PJ\u0017\u0010S\u001a\u00020\u00112\u0006\u0010\u0010\u001a\u00020\u000fH\u0000¢\u0006\u0004\bQ\u0010RJ\u000f\u0010T\u001a\u00020\u0011H\u0002¢\u0006\u0004\bT\u0010+J\u000f\u0010U\u001a\u00020\u001fH\u0001¢\u0006\u0004\bU\u0010IJ<\u0010W\u001a\u00020\u00112\u0006\u0010V\u001a\u00028\u00002#\u0010\u001d\u001a\u001f\u0012\u0013\u0012\u00110\u000f¢\u0006\f\b\u0015\u0012\b\b\u0016\u0012\u0004\b\b(\u0010\u0012\u0004\u0012\u00020\u0011\u0018\u00010\u0014H\u0016¢\u0006\u0004\bW\u0010XJH\u0010Y\u001a\u00020\u00112\b\u0010\t\u001a\u0004\u0018\u00010\b2\u0006\u0010\u0005\u001a\u00020\u00042%\b\u0002\u0010\u001d\u001a\u001f\u0012\u0013\u0012\u00110\u000f¢\u0006\f\b\u0015\u0012\b\b\u0016\u0012\u0004\b\b(\u0010\u0012\u0004\u0012\u00020\u0011\u0018\u00010\u0014H\u0002¢\u0006\u0004\bY\u0010ZJ \u0010]\u001a\u00020\u00112\f\u0010\\\u001a\b\u0012\u0004\u0012\u00028\u00000[H\u0016ø\u0001\u0000¢\u0006\u0004\b]\u0010)JZ\u0010`\u001a\u0004\u0018\u00010\b2\u0006\u00105\u001a\u00020^2\b\u0010\t\u001a\u0004\u0018\u00010\b2\u0006\u0010\u0005\u001a\u00020\u00042#\u0010\u001d\u001a\u001f\u0012\u0013\u0012\u00110\u000f¢\u0006\f\b\u0015\u0012\b\b\u0016\u0012\u0004\b\b(\u0010\u0012\u0004\u0012\u00020\u0011\u0018\u00010\u00142\b\u0010_\u001a\u0004\u0018\u00010\bH\u0002¢\u0006\u0004\b`\u0010aJ\u0011\u0010c\u001a\u0004\u0018\u00010\bH\u0010¢\u0006\u0004\bb\u0010:J\u000f\u0010d\u001a\u00020NH\u0016¢\u0006\u0004\bd\u0010PJ\u000f\u0010e\u001a\u00020\u001fH\u0002¢\u0006\u0004\be\u0010IJ#\u0010e\u001a\u0004\u0018\u00010\b2\u0006\u0010V\u001a\u00028\u00002\b\u0010_\u001a\u0004\u0018\u00010\bH\u0016¢\u0006\u0004\be\u0010fJH\u0010e\u001a\u0004\u0018\u00010\b2\u0006\u0010V\u001a\u00028\u00002\b\u0010_\u001a\u0004\u0018\u00010\b2#\u0010\u001d\u001a\u001f\u0012\u0013\u0012\u00110\u000f¢\u0006\f\b\u0015\u0012\b\b\u0016\u0012\u0004\b\b(\u0010\u0012\u0004\u0012\u00020\u0011\u0018\u00010\u0014H\u0016¢\u0006\u0004\be\u0010gJJ\u0010i\u001a\u0004\u0018\u00010h2\b\u0010\t\u001a\u0004\u0018\u00010\b2\b\u0010_\u001a\u0004\u0018\u00010\b2#\u0010\u001d\u001a\u001f\u0012\u0013\u0012\u00110\u000f¢\u0006\f\b\u0015\u0012\b\b\u0016\u0012\u0004\b\b(\u0010\u0012\u0004\u0012\u00020\u0011\u0018\u00010\u0014H\u0002¢\u0006\u0004\bi\u0010jJ\u0019\u0010l\u001a\u0004\u0018\u00010\b2\u0006\u0010k\u001a\u00020\u000fH\u0016¢\u0006\u0004\bl\u0010mJ\u000f\u0010n\u001a\u00020\u001fH\u0002¢\u0006\u0004\bn\u0010IJ\u001b\u0010p\u001a\u00020\u0011*\u00020o2\u0006\u0010V\u001a\u00028\u0000H\u0016¢\u0006\u0004\bp\u0010qJ\u001b\u0010r\u001a\u00020\u0011*\u00020o2\u0006\u0010k\u001a\u00020\u000fH\u0016¢\u0006\u0004\br\u0010sR\u001c\u0010x\u001a\n\u0018\u00010tj\u0004\u0018\u0001`u8VX\u0096\u0004¢\u0006\u0006\u001a\u0004\bv\u0010wR\u001a\u0010z\u001a\u00020y8\u0016X\u0096\u0004¢\u0006\f\n\u0004\bz\u0010{\u001a\u0004\b|\u0010}R!\u0010\u0003\u001a\b\u0012\u0004\u0012\u00028\u00000\u00028\u0000X\u0080\u0004¢\u0006\r\n\u0004\b\u0003\u0010~\u001a\u0005\b\u007f\u0010\u0080\u0001R\u0016\u0010\u0081\u0001\u001a\u00020\u001f8VX\u0096\u0004¢\u0006\u0007\u001a\u0005\b\u0081\u0001\u0010IR\u0016\u0010\u0082\u0001\u001a\u00020\u001f8VX\u0096\u0004¢\u0006\u0007\u001a\u0005\b\u0082\u0001\u0010IR\u0016\u0010\u0083\u0001\u001a\u00020\u001f8VX\u0096\u0004¢\u0006\u0007\u001a\u0005\b\u0083\u0001\u0010IR\u001b\u0010\u0084\u0001\u001a\u0004\u0018\u00010C8\u0002@\u0002X\u0082\u000e¢\u0006\b\n\u0006\b\u0084\u0001\u0010\u0085\u0001R\u0017\u00105\u001a\u0004\u0018\u00010\b8@X\u0080\u0004¢\u0006\u0007\u001a\u0005\b\u0086\u0001\u0010:R\u0016\u0010\u0088\u0001\u001a\u00020N8BX\u0082\u0004¢\u0006\u0007\u001a\u0005\b\u0087\u0001\u0010P\u0082\u0002\u0004\n\u0002\b\u0019¨\u0006\u0089\u0001"}, d2 = {"Lkotlinx/coroutines/CancellableContinuationImpl;", "T", "Lkotlin/coroutines/Continuation;", "delegate", "", "resumeMode", "<init>", "(Lkotlin/coroutines/Continuation;I)V", "", "proposedUpdate", "", "alreadyResumedError", "(Ljava/lang/Object;)Ljava/lang/Void;", "Lkotlinx/coroutines/CancelHandler;", "handler", "", "cause", "", "callCancelHandler", "(Lkotlinx/coroutines/CancelHandler;Ljava/lang/Throwable;)V", "Lkotlin/Function1;", "Lkotlin/ParameterName;", "name", "Lkotlinx/coroutines/CompletionHandler;", "(Lkotlin/jvm/functions/Function1;Ljava/lang/Throwable;)V", "Lkotlin/Function0;", "block", "callCancelHandlerSafely", "(Lkotlin/jvm/functions/Function0;)V", "onCancellation", "callOnCancellation", "", "cancel", "(Ljava/lang/Throwable;)Z", "takenState", "cancelCompletedResult$kotlinx_coroutines_core", "(Ljava/lang/Object;Ljava/lang/Throwable;)V", "cancelCompletedResult", "cancelLater", "token", "completeResume", "(Ljava/lang/Object;)V", "detachChild$kotlinx_coroutines_core", "()V", "detachChild", "detachChildIfNonResuable", "mode", "dispatchResume", "(I)V", "Lkotlinx/coroutines/Job;", "parent", "getContinuationCancellationCause", "(Lkotlinx/coroutines/Job;)Ljava/lang/Throwable;", "state", "getExceptionalResult$kotlinx_coroutines_core", "(Ljava/lang/Object;)Ljava/lang/Throwable;", "getExceptionalResult", "getResult", "()Ljava/lang/Object;", "Ljava/lang/StackTraceElement;", "Lkotlinx/coroutines/internal/StackTraceElement;", "getStackTraceElement", "()Ljava/lang/StackTraceElement;", "getSuccessfulResult$kotlinx_coroutines_core", "(Ljava/lang/Object;)Ljava/lang/Object;", "getSuccessfulResult", "initCancellability", "Lkotlinx/coroutines/DisposableHandle;", "installParentHandle", "()Lkotlinx/coroutines/DisposableHandle;", "invokeOnCancellation", "(Lkotlin/jvm/functions/Function1;)V", "isReusable", "()Z", "makeCancelHandler", "(Lkotlin/jvm/functions/Function1;)Lkotlinx/coroutines/CancelHandler;", "multipleHandlersError", "(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)V", "", "nameString", "()Ljava/lang/String;", "parentCancelled$kotlinx_coroutines_core", "(Ljava/lang/Throwable;)V", "parentCancelled", "releaseClaimedReusableContinuation", "resetStateReusable", "value", Installer2ServiceDumperPlugin.CMD_RESUME, "(Ljava/lang/Object;Lkotlin/jvm/functions/Function1;)V", "resumeImpl", "(Ljava/lang/Object;ILkotlin/jvm/functions/Function1;)V", "Lkotlin/Result;", "result", "resumeWith", "Lkotlinx/coroutines/NotCompleted;", "idempotent", "resumedState", "(Lkotlinx/coroutines/NotCompleted;Ljava/lang/Object;ILkotlin/jvm/functions/Function1;Ljava/lang/Object;)Ljava/lang/Object;", "takeState$kotlinx_coroutines_core", "takeState", "toString", "tryResume", "(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;", "(Ljava/lang/Object;Ljava/lang/Object;Lkotlin/jvm/functions/Function1;)Ljava/lang/Object;", "Lkotlinx/coroutines/internal/Symbol;", "tryResumeImpl", "(Ljava/lang/Object;Ljava/lang/Object;Lkotlin/jvm/functions/Function1;)Lkotlinx/coroutines/internal/Symbol;", "exception", "tryResumeWithException", "(Ljava/lang/Throwable;)Ljava/lang/Object;", "trySuspend", "Lkotlinx/coroutines/CoroutineDispatcher;", "resumeUndispatched", "(Lkotlinx/coroutines/CoroutineDispatcher;Ljava/lang/Object;)V", "resumeUndispatchedWithException", "(Lkotlinx/coroutines/CoroutineDispatcher;Ljava/lang/Throwable;)V", "Lkotlin/coroutines/jvm/internal/CoroutineStackFrame;", "Lkotlinx/coroutines/internal/CoroutineStackFrame;", "getCallerFrame", "()Lkotlin/coroutines/jvm/internal/CoroutineStackFrame;", "callerFrame", "Lkotlin/coroutines/CoroutineContext;", "context", "Lkotlin/coroutines/CoroutineContext;", "getContext", "()Lkotlin/coroutines/CoroutineContext;", "Lkotlin/coroutines/Continuation;", "getDelegate$kotlinx_coroutines_core", "()Lkotlin/coroutines/Continuation;", "isActive", "isCancelled", "isCompleted", "parentHandle", "Lkotlinx/coroutines/DisposableHandle;", "getState$kotlinx_coroutines_core", "getStateDebugRepresentation", "stateDebugRepresentation", "kotlinx-coroutines-core", "Lkotlinx/coroutines/DispatchedTask;", "Lkotlinx/coroutines/CancellableContinuation;"}, k = 1, mv = {1, 6, 0}, xi = 48)
@PublishedApi
/* renamed from: X.1az, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1az<T> extends C1b1<T> implements C1b5<T>, C0a0 {
    public static final /* synthetic */ AtomicIntegerFieldUpdater A03 = AtomicIntegerFieldUpdater.newUpdater(C1az.class, "_decision");
    public static final /* synthetic */ AtomicReferenceFieldUpdater A04 = AtomicReferenceFieldUpdater.newUpdater(C1az.class, Object.class, "_state");
    public static final String __redex_internal_original_name = "CancellableContinuationImpl";

    @Nullable
    public C1lX A00;

    @NotNull
    public final InterfaceC03180aC<T> A01;

    @NotNull
    public final C0a6 A02;

    @NotNull
    public volatile /* synthetic */ int _decision;

    @NotNull
    public volatile /* synthetic */ Object _state;

    @Override // kotlin.C1b5
    public final void A40(@NotNull C0IF<? super Throwable, C03310ae> c0if) {
        C1Qu c1Qu;
        boolean zCompareAndSet;
        C0IF<? super Throwable, C03310ae> c05851Zz = c0if;
        if (!(c0if instanceof C1TN)) {
            c05851Zz = new C05851Zz(c0if);
        }
        C1TN c1tn = (C1TN) c05851Zz;
        do {
            Object obj = this._state;
            if (!(obj instanceof C1TM)) {
                if (!(obj instanceof C1TN)) {
                    if (obj instanceof C06051bm) {
                        C06051bm c06051bm = (C06051bm) obj;
                        if (C06051bm.A01.compareAndSet(c06051bm, 0, 1)) {
                            if (obj instanceof C05981bf) {
                                A02(c06051bm.A00, c0if);
                                return;
                            }
                            return;
                        }
                    } else {
                        if (obj instanceof C1Qu) {
                            C1Qu c1Qu2 = (C1Qu) obj;
                            if (c1Qu2.A04 == null) {
                                Throwable th = c1Qu2.A02;
                                if (th != null) {
                                    A02(th, c0if);
                                    return;
                                } else {
                                    c1Qu = new C1Qu(c1Qu2.A01, c1Qu2.A00, th, c1Qu2.A03, c1tn);
                                }
                            }
                        } else {
                            c1Qu = new C1Qu(obj, null, null, null, c1tn);
                        }
                        zCompareAndSet = A04.compareAndSet(this, obj, c1Qu);
                    }
                }
                throw C04780kz.A0j(AnonymousClass000.A0N(obj, ", already has ", AnonymousClass000.A0W(c0if, "It's prohibited to register multiple handlers, tried to register ")));
            }
            zCompareAndSet = A04.compareAndSet(this, obj, c1tn);
        } while (!zCompareAndSet);
    }

    private final void A00() {
        C1b0 c1b0;
        C1RP c1rp;
        InterfaceC03180aC<T> interfaceC03180aC = this.A01;
        if (!(interfaceC03180aC instanceof C1b0) || (c1b0 = (C1b0) interfaceC03180aC) == null) {
            return;
        }
        do {
            Object obj = c1b0._reusableCancellableContinuation;
            c1rp = C1b2.A00;
            if (obj != c1rp) {
                if (!(obj instanceof Throwable)) {
                    throw C04780kz.A0j(C0Z0.A00("Inconsistent state ", obj));
                }
                if (!C1b0.A04.compareAndSet(c1b0, obj, null)) {
                    throw AnonymousClass000.A0G("Failed requirement.".toString());
                }
                Throwable th = (Throwable) obj;
                if (th != null) {
                    A0B();
                    A03(th, this);
                    return;
                }
                return;
            }
        } while (!C1b0.A04.compareAndSet(c1b0, c1rp, this));
    }

    public static final void A01(Object obj, C0IF c0if, C1az c1az, int i) {
        Object obj2;
        Object c1Qu;
        do {
            obj2 = c1az._state;
            if (!(obj2 instanceof C0YQ)) {
                if (obj2 instanceof C05981bf) {
                    C06051bm c06051bm = (C06051bm) obj2;
                    if (C05981bf.A00.compareAndSet(c06051bm, 0, 1)) {
                        if (c0if != null) {
                            c1az.A0D(c06051bm.A00, c0if);
                            return;
                        }
                        return;
                    }
                }
                throw C04780kz.A0j(C0Z0.A00("Already resumed, but proposed with update ", obj));
            }
            C0YQ c0yq = (C0YQ) obj2;
            c1Qu = obj;
            if (!(obj instanceof C06051bm) && ((i == 1 || i == 2) && (c0if != null || (c0yq instanceof C1TN)))) {
                c1Qu = new C1Qu(obj, null, null, c0if, c0yq instanceof C1TN ? (C1TN) c0yq : null);
            }
        } while (!A04.compareAndSet(c1az, obj2, c1Qu));
        A05(c1az);
        A06(c1az, i);
    }

    public static final void A03(@Nullable Throwable th, C1az c1az) {
        Object obj;
        boolean z;
        C1TN c1tn;
        do {
            obj = c1az._state;
            if (!(obj instanceof C0YQ)) {
                return;
            } else {
                z = obj instanceof C1TN;
            }
        } while (!A04.compareAndSet(c1az, obj, new C05981bf(th, c1az, z)));
        if (z && (c1tn = (C1TN) obj) != null) {
            c1az.A0E(th, c1tn);
        }
        A05(c1az);
        A06(c1az, ((C1b1) c1az).A00);
    }

    /* JADX WARN: Incorrect types in method signature: <T:Ljava/lang/Object;>(LX/1b1<-TT;>;LX/0aC<-TT;>;Z)V */
    public static final void A04(@NotNull InterfaceC03180aC interfaceC03180aC, @NotNull C1b1 c1b1, boolean z) {
        Object c03330am;
        if (c1b1 instanceof C1b0) {
            C1b0 c1b0 = (C1b0) c1b1;
            c03330am = c1b0.A00;
            c1b0.A00 = C1b2.A01;
        } else {
            c03330am = ((C1az) c1b1)._state;
        }
        Throwable thA09 = c1b1.A09(c03330am);
        if (thA09 != null) {
            c03330am = new C03330am(thA09);
        } else if ((c1b1 instanceof C1az) && (c03330am instanceof C1Qu)) {
            c03330am = ((C1Qu) c03330am).A01;
        }
        if (!z) {
            interfaceC03180aC.A5u(c03330am);
            return;
        }
        C1b0 c1b02 = (C1b0) interfaceC03180aC;
        InterfaceC03180aC<T> interfaceC03180aC2 = c1b02.A02;
        Object obj = c1b02.A01;
        C0a6 a02 = interfaceC03180aC2.getA00();
        Object objA00 = C1c6.A00(obj, a02);
        C05921ax c05921axA02 = objA00 != C1c6.A01 ? C05891au.A02(objA00, interfaceC03180aC2, a02) : null;
        try {
            interfaceC03180aC2.A5u(c03330am);
        } finally {
            if (c05921axA02 == null || c05921axA02.A0H()) {
                C1c6.A01(objA00, a02);
            }
        }
    }

    public static final void A05(C1az c1az) {
        if (((C1b1) c1az).A00 != 2 || ((C1b0) c1az.A01)._reusableCancellableContinuation == null) {
            c1az.A0B();
        }
    }

    /* JADX WARN: Finally extract failed */
    public static final void A06(C1az c1az, int i) {
        do {
            int i2 = c1az._decision;
            if (i2 != 0) {
                if (i2 != 1) {
                    throw C04780kz.A0j("Already resumed");
                }
                boolean z = true;
                InterfaceC03180aC<T> interfaceC03180aC = c1az.A01;
                if (i != 4) {
                    z = false;
                    if (interfaceC03180aC instanceof C1b0) {
                        boolean z2 = true;
                        if (i != 1 && i != 2) {
                            z2 = false;
                        }
                        int i3 = ((C1b1) c1az).A00;
                        boolean z3 = true;
                        if (i3 != 1 && i3 != 2) {
                            z3 = false;
                        }
                        if (z2 == z3) {
                            C1as c1as = ((C1b0) interfaceC03180aC).A03;
                            C0a6 a02 = interfaceC03180aC.getA00();
                            if (c1as.A04()) {
                                c1as.A03(c1az, a02);
                                return;
                            }
                            C1bJ c1bJA00 = C06281cy.A00();
                            long j = c1bJA00.A00;
                            if (j >= 4294967296L) {
                                c1bJA00.A07(c1az);
                                return;
                            }
                            c1bJA00.A00 = j + 4294967296L;
                            try {
                                A04(interfaceC03180aC, c1az, true);
                                do {
                                } while (c1bJA00.A09());
                            } catch (Throwable th) {
                                try {
                                    c1az.A08(th, null);
                                } finally {
                                    c1bJA00.A08(true);
                                }
                            }
                            return;
                        }
                    }
                }
                A04(interfaceC03180aC, c1az, z);
                return;
            }
        } while (!A03.compareAndSet(c1az, 0, 2));
    }

    /* JADX WARN: Removed duplicated region for block: B:6:0x000e  */
    @kotlin.PublishedApi
    @org.jetbrains.annotations.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object A0A() {
        /*
            r5 = this;
            int r0 = r5.A00
            r4 = 2
            if (r0 != r4) goto Le
            X.0aC<T> r0 = r5.A01
            X.1b0 r0 = (kotlin.C1b0) r0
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
            r5.A00()
        L1b:
            java.lang.Object r2 = r5._state
            boolean r0 = r2 instanceof kotlin.C06051bm
            if (r0 == 0) goto L52
            X.1bm r2 = (kotlin.C06051bm) r2
            java.lang.Throwable r0 = r2.A00
            throw r0
        L26:
            java.util.concurrent.atomic.AtomicIntegerFieldUpdater r0 = kotlin.C1az.A03
            r2 = 1
            boolean r0 = r0.compareAndSet(r5, r1, r2)
            if (r0 == 0) goto Lf
            X.1lX r0 = r5.A00
            if (r0 != 0) goto L4a
            X.0a6 r1 = r5.A02
            X.1SK r0 = kotlin.C1b6.A00
            X.0Iw r1 = r1.A2X(r0)
            X.1b6 r1 = (kotlin.C1b6) r1
            if (r1 == 0) goto L4a
            X.1bE r0 = new X.1bE
            r0.<init>(r5)
            X.1lX r0 = r1.A41(r0, r2, r2)
            r5.A00 = r0
        L4a:
            if (r3 == 0) goto L4f
            r5.A00()
        L4f:
            X.0a3 r2 = kotlin.EnumC03160a3.COROUTINE_SUSPENDED
            return r2
        L52:
            int r1 = r5.A00
            r0 = 1
            if (r1 == r0) goto L59
            if (r1 != r4) goto L6f
        L59:
            X.0a6 r0 = r5.A02
            X.1b6 r1 = kotlin.C04790l0.A12(r0)
            if (r1 == 0) goto L6f
            boolean r0 = r1.A43()
            if (r0 != 0) goto L6f
            java.util.concurrent.CancellationException r0 = r1.A2l()
            r5.A07(r2, r0)
            throw r0
        L6f:
            boolean r0 = r2 instanceof kotlin.C1Qu
            if (r0 == 0) goto L77
            X.1Qu r2 = (kotlin.C1Qu) r2
            java.lang.Object r2 = r2.A01
        L77:
            return r2
        L78:
            java.lang.String r0 = "Already suspended"
            java.lang.IllegalStateException r0 = kotlin.C04780kz.A0j(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C1az.A0A():java.lang.Object");
    }

    public final void A0B() {
        C1lX c1lX = this.A00;
        if (c1lX != null) {
            c1lX.A20();
            this.A00 = C1d1.A00;
        }
    }

    public final void A0C() {
        C1b6 c1b6 = (C1b6) this.A02.A2X(C1b6.A00);
        if (c1b6 != null) {
            C1lX c1lXA41 = c1b6.A41(new C1bE(this), true, true);
            this.A00 = c1lXA41;
            if (c1lXA41 == null || (this._state instanceof C0YQ)) {
                return;
            }
            c1lXA41.A20();
            this.A00 = C1d1.A00;
        }
    }

    @Override // kotlin.C0a0
    @Nullable
    public final C0a0 A2k() {
        InterfaceC03180aC<T> interfaceC03180aC = this.A01;
        if (interfaceC03180aC instanceof C0a0) {
            return (C0a0) interfaceC03180aC;
        }
        return null;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/1as;TT;)V */
    @Override // kotlin.C1b5
    public final void A5t(@NotNull Object obj, C1as c1as) {
        C1b0 c1b0;
        InterfaceC03180aC<T> interfaceC03180aC = this.A01;
        C1as c1as2 = null;
        if ((interfaceC03180aC instanceof C1b0) && (c1b0 = (C1b0) interfaceC03180aC) != null) {
            c1as2 = c1b0.A03;
        }
        A01(obj, null, this, c1as2 == c1as ? 4 : ((C1b1) this).A00);
    }

    /* JADX WARN: Multi-variable type inference failed */
    public C1az(@NotNull InterfaceC03180aC<? super T> interfaceC03180aC, int i) {
        super(i);
        this.A01 = interfaceC03180aC;
        this.A02 = interfaceC03180aC.getA00();
        this._decision = 0;
        this._state = C1TM.A00;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0IF<-Ljava/lang/Throwable;LX/0ae;>;Ljava/lang/Throwable;)V */
    private final void A02(Throwable th, C0IF c0if) {
        try {
            c0if.invoke(th);
        } catch (Throwable th2) {
            C1Ue.A00(new C1WK(C0Z0.A00("Exception in invokeOnCancellation handler for ", this), th2), this.A02);
        }
    }

    @Override // kotlin.C1b1
    @Nullable
    public final Throwable A09(@Nullable Object obj) {
        Throwable thA09 = super.A09(obj);
        if (thA09 == null) {
            return null;
        }
        return thA09;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0IF<-Ljava/lang/Throwable;LX/0ae;>;Ljava/lang/Throwable;)V */
    public final void A0D(@NotNull Throwable th, @NotNull C0IF c0if) {
        try {
            c0if.invoke(th);
        } catch (Throwable th2) {
            C1Ue.A00(new C1WK(C0Z0.A00("Exception in resume onCancellation handler for ", this), th2), this.A02);
        }
    }

    public final void A0E(@NotNull Throwable th, @Nullable C1TN c1tn) {
        try {
            c1tn.A00(th);
        } catch (Throwable th2) {
            C1Ue.A00(new C1WK(C0Z0.A00("Exception in invokeOnCancellation handler for ", this), th2), this.A02);
        }
    }

    @Override // kotlin.InterfaceC03180aC
    @NotNull
    /* renamed from: A2m, reason: from getter */
    public final C0a6 getA00() {
        return this.A02;
    }

    @Override // kotlin.InterfaceC03180aC
    public final void A5u(@NotNull Object obj) {
        Throwable thA00 = Result.A00(obj);
        if (thA00 != null) {
            obj = new C06051bm(thA00, false);
        }
        A01(obj, null, this, ((C1b1) this).A00);
    }

    @NotNull
    public final String toString() {
        StringBuilder sbA0U = AnonymousClass000.A0U();
        sbA0U.append(this instanceof C1bI ? "AwaitContinuation" : "CancellableContinuation");
        sbA0U.append('(');
        sbA0U.append(C1bP.A00(this.A01));
        sbA0U.append("){");
        Object obj = this._state;
        sbA0U.append(obj instanceof C0YQ ? "Active" : obj instanceof C05981bf ? "Cancelled" : "Completed");
        sbA0U.append("}@");
        return AnonymousClass000.A0Q(Integer.toHexString(System.identityHashCode(this)), sbA0U);
    }
}
