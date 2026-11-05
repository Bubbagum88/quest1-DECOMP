package kotlin;

import com.facebook.internal.AnalyticsEvents;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.mediaupload.logging.UploadEventFields;
import java.util.concurrent.atomic.AtomicIntegerFieldUpdater;
import java.util.concurrent.atomic.AtomicReferenceFieldUpdater;
import kotlin.Metadata;
import kotlin.PublishedApi;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000¶\u0001\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0002\b\u0003\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0001\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0003\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0010\u000b\n\u0002\b\u0011\n\u0002\u0018\u0002\n\u0002\b\t\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0018\u0002\n\u0002\b\n\n\u0002\u0010\u000e\n\u0002\b\f\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\t\n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0010\n\u0002\u0018\u0002\n\u0002\u0018\u0002\b\u0011\u0018\u0000*\u0006\b\u0000\u0010\u0001 \u00002\t\u0012\u0004\u0012\u00028\u00000\u008a\u00012\t\u0012\u0004\u0012\u00028\u00000\u008b\u00012\u00060tj\u0002`uB\u001d\u0012\f\u0010\u0003\u001a\b\u0012\u0004\u0012\u00028\u00000\u0002\u0012\u0006\u0010\u0005\u001a\u00020\u0004¢\u0006\u0004\b\u0006\u0010\u0007J\u0019\u0010\u000b\u001a\u00020\n2\b\u0010\t\u001a\u0004\u0018\u00010\bH\u0002¢\u0006\u0004\b\u000b\u0010\fJ\u001f\u0010\u0012\u001a\u00020\u00112\u0006\u0010\u000e\u001a\u00020\r2\b\u0010\u0010\u001a\u0004\u0018\u00010\u000f¢\u0006\u0004\b\u0012\u0010\u0013JB\u0010\u0012\u001a\u00020\u00112'\u0010\u000e\u001a#\u0012\u0015\u0012\u0013\u0018\u00010\u000f¢\u0006\f\b\u0015\u0012\b\b\u0016\u0012\u0004\b\b(\u0010\u0012\u0004\u0012\u00020\u00110\u0014j\u0002`\u00172\b\u0010\u0010\u001a\u0004\u0018\u00010\u000fH\u0002¢\u0006\u0004\b\u0012\u0010\u0018J\u001e\u0010\u001b\u001a\u00020\u00112\f\u0010\u001a\u001a\b\u0012\u0004\u0012\u00020\u00110\u0019H\u0082\b¢\u0006\u0004\b\u001b\u0010\u001cJ8\u0010\u001e\u001a\u00020\u00112!\u0010\u001d\u001a\u001d\u0012\u0013\u0012\u00110\u000f¢\u0006\f\b\u0015\u0012\b\b\u0016\u0012\u0004\b\b(\u0010\u0012\u0004\u0012\u00020\u00110\u00142\u0006\u0010\u0010\u001a\u00020\u000f¢\u0006\u0004\b\u001e\u0010\u0018J\u0019\u0010 \u001a\u00020\u001f2\b\u0010\u0010\u001a\u0004\u0018\u00010\u000fH\u0016¢\u0006\u0004\b \u0010!J!\u0010%\u001a\u00020\u00112\b\u0010\"\u001a\u0004\u0018\u00010\b2\u0006\u0010\u0010\u001a\u00020\u000fH\u0010¢\u0006\u0004\b#\u0010$J\u0017\u0010&\u001a\u00020\u001f2\u0006\u0010\u0010\u001a\u00020\u000fH\u0002¢\u0006\u0004\b&\u0010!J\u0017\u0010(\u001a\u00020\u00112\u0006\u0010'\u001a\u00020\bH\u0016¢\u0006\u0004\b(\u0010)J\u000f\u0010,\u001a\u00020\u0011H\u0000¢\u0006\u0004\b*\u0010+J\u000f\u0010-\u001a\u00020\u0011H\u0002¢\u0006\u0004\b-\u0010+J\u0017\u0010/\u001a\u00020\u00112\u0006\u0010.\u001a\u00020\u0004H\u0002¢\u0006\u0004\b/\u00100J\u0017\u00103\u001a\u00020\u000f2\u0006\u00102\u001a\u000201H\u0016¢\u0006\u0004\b3\u00104J\u001b\u00108\u001a\u0004\u0018\u00010\u000f2\b\u00105\u001a\u0004\u0018\u00010\bH\u0010¢\u0006\u0004\b6\u00107J\u0011\u00109\u001a\u0004\u0018\u00010\bH\u0001¢\u0006\u0004\b9\u0010:J\u0017\u0010=\u001a\n\u0018\u00010;j\u0004\u0018\u0001`<H\u0016¢\u0006\u0004\b=\u0010>J\u001f\u0010A\u001a\u00028\u0001\"\u0004\b\u0001\u0010\u00012\b\u00105\u001a\u0004\u0018\u00010\bH\u0010¢\u0006\u0004\b?\u0010@J\u000f\u0010B\u001a\u00020\u0011H\u0016¢\u0006\u0004\bB\u0010+J\u0011\u0010D\u001a\u0004\u0018\u00010CH\u0002¢\u0006\u0004\bD\u0010EJ8\u0010F\u001a\u00020\u00112'\u0010\u000e\u001a#\u0012\u0015\u0012\u0013\u0018\u00010\u000f¢\u0006\f\b\u0015\u0012\b\b\u0016\u0012\u0004\b\b(\u0010\u0012\u0004\u0012\u00020\u00110\u0014j\u0002`\u0017H\u0016¢\u0006\u0004\bF\u0010GJ\u000f\u0010H\u001a\u00020\u001fH\u0002¢\u0006\u0004\bH\u0010IJ8\u0010J\u001a\u00020\r2'\u0010\u000e\u001a#\u0012\u0015\u0012\u0013\u0018\u00010\u000f¢\u0006\f\b\u0015\u0012\b\b\u0016\u0012\u0004\b\b(\u0010\u0012\u0004\u0012\u00020\u00110\u0014j\u0002`\u0017H\u0002¢\u0006\u0004\bJ\u0010KJB\u0010L\u001a\u00020\u00112'\u0010\u000e\u001a#\u0012\u0015\u0012\u0013\u0018\u00010\u000f¢\u0006\f\b\u0015\u0012\b\b\u0016\u0012\u0004\b\b(\u0010\u0012\u0004\u0012\u00020\u00110\u0014j\u0002`\u00172\b\u00105\u001a\u0004\u0018\u00010\bH\u0002¢\u0006\u0004\bL\u0010MJ\u000f\u0010O\u001a\u00020NH\u0014¢\u0006\u0004\bO\u0010PJ\u0017\u0010S\u001a\u00020\u00112\u0006\u0010\u0010\u001a\u00020\u000fH\u0000¢\u0006\u0004\bQ\u0010RJ\u000f\u0010T\u001a\u00020\u0011H\u0002¢\u0006\u0004\bT\u0010+J\u000f\u0010U\u001a\u00020\u001fH\u0001¢\u0006\u0004\bU\u0010IJ<\u0010W\u001a\u00020\u00112\u0006\u0010V\u001a\u00028\u00002#\u0010\u001d\u001a\u001f\u0012\u0013\u0012\u00110\u000f¢\u0006\f\b\u0015\u0012\b\b\u0016\u0012\u0004\b\b(\u0010\u0012\u0004\u0012\u00020\u0011\u0018\u00010\u0014H\u0016¢\u0006\u0004\bW\u0010XJH\u0010Y\u001a\u00020\u00112\b\u0010\t\u001a\u0004\u0018\u00010\b2\u0006\u0010\u0005\u001a\u00020\u00042%\b\u0002\u0010\u001d\u001a\u001f\u0012\u0013\u0012\u00110\u000f¢\u0006\f\b\u0015\u0012\b\b\u0016\u0012\u0004\b\b(\u0010\u0012\u0004\u0012\u00020\u0011\u0018\u00010\u0014H\u0002¢\u0006\u0004\bY\u0010ZJ \u0010]\u001a\u00020\u00112\f\u0010\\\u001a\b\u0012\u0004\u0012\u00028\u00000[H\u0016ø\u0001\u0000¢\u0006\u0004\b]\u0010)JZ\u0010`\u001a\u0004\u0018\u00010\b2\u0006\u00105\u001a\u00020^2\b\u0010\t\u001a\u0004\u0018\u00010\b2\u0006\u0010\u0005\u001a\u00020\u00042#\u0010\u001d\u001a\u001f\u0012\u0013\u0012\u00110\u000f¢\u0006\f\b\u0015\u0012\b\b\u0016\u0012\u0004\b\b(\u0010\u0012\u0004\u0012\u00020\u0011\u0018\u00010\u00142\b\u0010_\u001a\u0004\u0018\u00010\bH\u0002¢\u0006\u0004\b`\u0010aJ\u0011\u0010c\u001a\u0004\u0018\u00010\bH\u0010¢\u0006\u0004\bb\u0010:J\u000f\u0010d\u001a\u00020NH\u0016¢\u0006\u0004\bd\u0010PJ\u000f\u0010e\u001a\u00020\u001fH\u0002¢\u0006\u0004\be\u0010IJ#\u0010e\u001a\u0004\u0018\u00010\b2\u0006\u0010V\u001a\u00028\u00002\b\u0010_\u001a\u0004\u0018\u00010\bH\u0016¢\u0006\u0004\be\u0010fJH\u0010e\u001a\u0004\u0018\u00010\b2\u0006\u0010V\u001a\u00028\u00002\b\u0010_\u001a\u0004\u0018\u00010\b2#\u0010\u001d\u001a\u001f\u0012\u0013\u0012\u00110\u000f¢\u0006\f\b\u0015\u0012\b\b\u0016\u0012\u0004\b\b(\u0010\u0012\u0004\u0012\u00020\u0011\u0018\u00010\u0014H\u0016¢\u0006\u0004\be\u0010gJJ\u0010i\u001a\u0004\u0018\u00010h2\b\u0010\t\u001a\u0004\u0018\u00010\b2\b\u0010_\u001a\u0004\u0018\u00010\b2#\u0010\u001d\u001a\u001f\u0012\u0013\u0012\u00110\u000f¢\u0006\f\b\u0015\u0012\b\b\u0016\u0012\u0004\b\b(\u0010\u0012\u0004\u0012\u00020\u0011\u0018\u00010\u0014H\u0002¢\u0006\u0004\bi\u0010jJ\u0019\u0010l\u001a\u0004\u0018\u00010\b2\u0006\u0010k\u001a\u00020\u000fH\u0016¢\u0006\u0004\bl\u0010mJ\u000f\u0010n\u001a\u00020\u001fH\u0002¢\u0006\u0004\bn\u0010IJ\u001b\u0010p\u001a\u00020\u0011*\u00020o2\u0006\u0010V\u001a\u00028\u0000H\u0016¢\u0006\u0004\bp\u0010qJ\u001b\u0010r\u001a\u00020\u0011*\u00020o2\u0006\u0010k\u001a\u00020\u000fH\u0016¢\u0006\u0004\br\u0010sR\u001c\u0010x\u001a\n\u0018\u00010tj\u0004\u0018\u0001`u8VX\u0096\u0004¢\u0006\u0006\u001a\u0004\bv\u0010wR\u001a\u0010z\u001a\u00020y8\u0016X\u0096\u0004¢\u0006\f\n\u0004\bz\u0010{\u001a\u0004\b|\u0010}R!\u0010\u0003\u001a\b\u0012\u0004\u0012\u00028\u00000\u00028\u0000X\u0080\u0004¢\u0006\r\n\u0004\b\u0003\u0010~\u001a\u0005\b\u007f\u0010\u0080\u0001R\u0016\u0010\u0081\u0001\u001a\u00020\u001f8VX\u0096\u0004¢\u0006\u0007\u001a\u0005\b\u0081\u0001\u0010IR\u0016\u0010\u0082\u0001\u001a\u00020\u001f8VX\u0096\u0004¢\u0006\u0007\u001a\u0005\b\u0082\u0001\u0010IR\u0016\u0010\u0083\u0001\u001a\u00020\u001f8VX\u0096\u0004¢\u0006\u0007\u001a\u0005\b\u0083\u0001\u0010IR\u001b\u0010\u0084\u0001\u001a\u0004\u0018\u00010C8\u0002@\u0002X\u0082\u000e¢\u0006\b\n\u0006\b\u0084\u0001\u0010\u0085\u0001R\u0017\u00105\u001a\u0004\u0018\u00010\b8@X\u0080\u0004¢\u0006\u0007\u001a\u0005\b\u0086\u0001\u0010:R\u0016\u0010\u0088\u0001\u001a\u00020N8BX\u0082\u0004¢\u0006\u0007\u001a\u0005\b\u0087\u0001\u0010P\u0082\u0002\u0004\n\u0002\b\u0019¨\u0006\u0089\u0001"}, d2 = {"Lkotlinx/coroutines/CancellableContinuationImpl;", "T", "Lkotlin/coroutines/Continuation;", "delegate", "", "resumeMode", "<init>", "(Lkotlin/coroutines/Continuation;I)V", "", "proposedUpdate", "", "alreadyResumedError", "(Ljava/lang/Object;)Ljava/lang/Void;", "Lkotlinx/coroutines/CancelHandler;", "handler", "", "cause", "", "callCancelHandler", "(Lkotlinx/coroutines/CancelHandler;Ljava/lang/Throwable;)V", "Lkotlin/Function1;", "Lkotlin/ParameterName;", "name", "Lkotlinx/coroutines/CompletionHandler;", "(Lkotlin/jvm/functions/Function1;Ljava/lang/Throwable;)V", "Lkotlin/Function0;", "block", "callCancelHandlerSafely", "(Lkotlin/jvm/functions/Function0;)V", "onCancellation", "callOnCancellation", "", "cancel", "(Ljava/lang/Throwable;)Z", "takenState", "cancelCompletedResult$kotlinx_coroutines_core", "(Ljava/lang/Object;Ljava/lang/Throwable;)V", "cancelCompletedResult", "cancelLater", "token", "completeResume", "(Ljava/lang/Object;)V", "detachChild$kotlinx_coroutines_core", "()V", "detachChild", "detachChildIfNonResuable", "mode", "dispatchResume", "(I)V", "Lkotlinx/coroutines/Job;", "parent", "getContinuationCancellationCause", "(Lkotlinx/coroutines/Job;)Ljava/lang/Throwable;", "state", "getExceptionalResult$kotlinx_coroutines_core", "(Ljava/lang/Object;)Ljava/lang/Throwable;", "getExceptionalResult", "getResult", "()Ljava/lang/Object;", "Ljava/lang/StackTraceElement;", "Lkotlinx/coroutines/internal/StackTraceElement;", "getStackTraceElement", "()Ljava/lang/StackTraceElement;", "getSuccessfulResult$kotlinx_coroutines_core", "(Ljava/lang/Object;)Ljava/lang/Object;", "getSuccessfulResult", "initCancellability", "Lkotlinx/coroutines/DisposableHandle;", "installParentHandle", "()Lkotlinx/coroutines/DisposableHandle;", "invokeOnCancellation", "(Lkotlin/jvm/functions/Function1;)V", "isReusable", "()Z", "makeCancelHandler", "(Lkotlin/jvm/functions/Function1;)Lkotlinx/coroutines/CancelHandler;", "multipleHandlersError", "(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)V", "", "nameString", "()Ljava/lang/String;", "parentCancelled$kotlinx_coroutines_core", "(Ljava/lang/Throwable;)V", "parentCancelled", "releaseClaimedReusableContinuation", "resetStateReusable", "value", "resume", "(Ljava/lang/Object;Lkotlin/jvm/functions/Function1;)V", "resumeImpl", "(Ljava/lang/Object;ILkotlin/jvm/functions/Function1;)V", "Lkotlin/Result;", "result", "resumeWith", "Lkotlinx/coroutines/NotCompleted;", "idempotent", "resumedState", "(Lkotlinx/coroutines/NotCompleted;Ljava/lang/Object;ILkotlin/jvm/functions/Function1;Ljava/lang/Object;)Ljava/lang/Object;", "takeState$kotlinx_coroutines_core", "takeState", "toString", "tryResume", "(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;", "(Ljava/lang/Object;Ljava/lang/Object;Lkotlin/jvm/functions/Function1;)Ljava/lang/Object;", "Lkotlinx/coroutines/internal/Symbol;", "tryResumeImpl", "(Ljava/lang/Object;Ljava/lang/Object;Lkotlin/jvm/functions/Function1;)Lkotlinx/coroutines/internal/Symbol;", UploadEventFields.EXCEPTION, "tryResumeWithException", "(Ljava/lang/Throwable;)Ljava/lang/Object;", "trySuspend", "Lkotlinx/coroutines/CoroutineDispatcher;", "resumeUndispatched", "(Lkotlinx/coroutines/CoroutineDispatcher;Ljava/lang/Object;)V", "resumeUndispatchedWithException", "(Lkotlinx/coroutines/CoroutineDispatcher;Ljava/lang/Throwable;)V", "Lkotlin/coroutines/jvm/internal/CoroutineStackFrame;", "Lkotlinx/coroutines/internal/CoroutineStackFrame;", "getCallerFrame", "()Lkotlin/coroutines/jvm/internal/CoroutineStackFrame;", "callerFrame", "Lkotlin/coroutines/CoroutineContext;", "context", "Lkotlin/coroutines/CoroutineContext;", "getContext", "()Lkotlin/coroutines/CoroutineContext;", "Lkotlin/coroutines/Continuation;", "getDelegate$kotlinx_coroutines_core", "()Lkotlin/coroutines/Continuation;", "isActive", "isCancelled", "isCompleted", "parentHandle", "Lkotlinx/coroutines/DisposableHandle;", "getState$kotlinx_coroutines_core", "getStateDebugRepresentation", "stateDebugRepresentation", "kotlinx-coroutines-core", "Lkotlinx/coroutines/DispatchedTask;", "Lkotlinx/coroutines/CancellableContinuation;"}, k = 1, mv = {1, 6, 0}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
@PublishedApi
/* renamed from: X.26Q, reason: invalid class name */
/* loaded from: classes2.dex */
public class C26Q<T> extends C26S<T> implements C26U<T>, InterfaceC03370bl {
    public static final /* synthetic */ AtomicIntegerFieldUpdater A03 = AtomicIntegerFieldUpdater.newUpdater(C26Q.class, "_decision");
    public static final /* synthetic */ AtomicReferenceFieldUpdater A04 = AtomicReferenceFieldUpdater.newUpdater(C26Q.class, Object.class, "_state");
    public static final String __redex_internal_original_name = "CancellableContinuationImpl";

    @Nullable
    public C2Ao A00;

    @NotNull
    public final InterfaceC03290bb<T> A01;

    @NotNull
    public final InterfaceC03320bf A02;

    @NotNull
    public volatile /* synthetic */ int _decision;

    @NotNull
    public volatile /* synthetic */ Object _state;

    @Override // kotlin.C26U
    public final void A4E(@NotNull C0C8<? super Throwable, C03120b7> c0c8) {
        C23c c23c;
        boolean zCompareAndSet;
        C0C8<? super Throwable, C03120b7> c26v = c0c8;
        if (!(c0c8 instanceof AbstractC102928z)) {
            c26v = new C26V(c0c8);
        }
        AbstractC102928z abstractC102928z = (AbstractC102928z) c26v;
        do {
            Object obj = this._state;
            if (!(obj instanceof C29y)) {
                if (!(obj instanceof AbstractC102928z)) {
                    if (obj instanceof C27A) {
                        C27A c27a = (C27A) obj;
                        if (C27A.A01.compareAndSet(c27a, 0, 1)) {
                            if (obj instanceof AnonymousClass273) {
                                A02(c27a.A00, c0c8);
                                return;
                            }
                            return;
                        }
                    } else {
                        if (obj instanceof C23c) {
                            C23c c23c2 = (C23c) obj;
                            if (c23c2.A04 == null) {
                                Throwable th = c23c2.A02;
                                if (th != null) {
                                    A02(th, c0c8);
                                    return;
                                } else {
                                    c23c = new C23c(c23c2.A01, c23c2.A00, th, c23c2.A03, abstractC102928z);
                                }
                            }
                        } else {
                            c23c = new C23c(obj, null, null, null, abstractC102928z);
                        }
                        zCompareAndSet = A04.compareAndSet(this, obj, c23c);
                    }
                }
                throw AnonymousClass000.A0J(AnonymousClass000.A0R(obj, ", already has ", AnonymousClass000.A0d(c0c8, "It's prohibited to register multiple handlers, tried to register ")).toString());
            }
            zCompareAndSet = A04.compareAndSet(this, obj, abstractC102928z);
        } while (!zCompareAndSet);
    }

    private final void A00() {
        C26R c26r;
        AnonymousClass252 anonymousClass252;
        InterfaceC03290bb<T> interfaceC03290bb = this.A01;
        if (!(interfaceC03290bb instanceof C26R) || (c26r = (C26R) interfaceC03290bb) == null) {
            return;
        }
        do {
            Object obj = c26r._reusableCancellableContinuation;
            anonymousClass252 = C26T.A00;
            if (obj != anonymousClass252) {
                if (!(obj instanceof Throwable)) {
                    throw AnonymousClass000.A0J(C08530qc.A0m("Inconsistent state ", obj));
                }
                if (!C26R.A04.compareAndSet(c26r, obj, null)) {
                    throw AnonymousClass000.A0H("Failed requirement.".toString());
                }
                Throwable th = (Throwable) obj;
                if (th != null) {
                    A0B();
                    A03(th, this);
                    return;
                }
                return;
            }
        } while (!C26R.A04.compareAndSet(c26r, anonymousClass252, this));
    }

    public static final void A01(Object obj, C0C8 c0c8, C26Q c26q, int i) {
        Object obj2;
        Object c23c;
        do {
            obj2 = c26q._state;
            if (!(obj2 instanceof InterfaceC04160eC)) {
                if (obj2 instanceof AnonymousClass273) {
                    C27A c27a = (C27A) obj2;
                    if (AnonymousClass273.A00.compareAndSet(c27a, 0, 1)) {
                        if (c0c8 != null) {
                            c26q.A0D(c27a.A00, c0c8);
                            return;
                        }
                        return;
                    }
                }
                throw AnonymousClass000.A0J(C08530qc.A0m("Already resumed, but proposed with update ", obj));
            }
            InterfaceC04160eC interfaceC04160eC = (InterfaceC04160eC) obj2;
            c23c = obj;
            if (!(obj instanceof C27A) && ((i == 1 || i == 2) && (c0c8 != null || (interfaceC04160eC instanceof AbstractC102928z)))) {
                c23c = new C23c(obj, null, null, c0c8, interfaceC04160eC instanceof AbstractC102928z ? (AbstractC102928z) interfaceC04160eC : null);
            }
        } while (!A04.compareAndSet(c26q, obj2, c23c));
        A05(c26q);
        A06(c26q, i);
    }

    public static final void A03(@Nullable Throwable th, C26Q c26q) {
        Object obj;
        boolean z;
        AbstractC102928z abstractC102928z;
        do {
            obj = c26q._state;
            if (!(obj instanceof InterfaceC04160eC)) {
                return;
            } else {
                z = obj instanceof AbstractC102928z;
            }
        } while (!A04.compareAndSet(c26q, obj, new AnonymousClass273(th, c26q, z)));
        if (z && (abstractC102928z = (AbstractC102928z) obj) != null) {
            c26q.A0E(th, abstractC102928z);
        }
        A05(c26q);
        A06(c26q, ((C26S) c26q).A00);
    }

    /* JADX WARN: Incorrect types in method signature: <T:Ljava/lang/Object;>(LX/26S<-TT;>;LX/0bb<-TT;>;Z)V */
    public static final void A04(@NotNull InterfaceC03290bb interfaceC03290bb, @NotNull C26S c26s, boolean z) {
        Object c03100b0;
        if (c26s instanceof C26R) {
            C26R c26r = (C26R) c26s;
            c03100b0 = c26r.A00;
            c26r.A00 = C26T.A01;
        } else {
            c03100b0 = ((C26Q) c26s)._state;
        }
        Throwable thA09 = c26s.A09(c03100b0);
        if (thA09 != null) {
            c03100b0 = new C03100b0(thA09);
        } else if ((c26s instanceof C26Q) && (c03100b0 instanceof C23c)) {
            c03100b0 = ((C23c) c03100b0).A01;
        }
        if (!z) {
            interfaceC03290bb.A7K(c03100b0);
            return;
        }
        C26R c26r2 = (C26R) interfaceC03290bb;
        InterfaceC03290bb<T> interfaceC03290bb2 = c26r2.A02;
        Object obj = c26r2.A01;
        InterfaceC03320bf a02 = interfaceC03290bb2.getA00();
        Object objA00 = C101327m.A00(obj, a02);
        C26H c26hA02 = objA00 != C101327m.A01 ? C26G.A02(objA00, interfaceC03290bb2, a02) : null;
        try {
            interfaceC03290bb2.A7K(c03100b0);
        } finally {
            if (c26hA02 == null || c26hA02.A0H()) {
                C101327m.A01(objA00, a02);
            }
        }
    }

    public static final void A05(C26Q c26q) {
        if (((C26S) c26q).A00 != 2 || ((C26R) c26q.A01)._reusableCancellableContinuation == null) {
            c26q.A0B();
        }
    }

    /* JADX WARN: Finally extract failed */
    public static final void A06(C26Q c26q, int i) {
        do {
            int i2 = c26q._decision;
            if (i2 != 0) {
                if (i2 != 1) {
                    throw AnonymousClass000.A0J("Already resumed".toString());
                }
                boolean z = true;
                InterfaceC03290bb<T> interfaceC03290bb = c26q.A01;
                if (i != 4) {
                    z = false;
                    if (interfaceC03290bb instanceof C26R) {
                        boolean z2 = true;
                        if (i != 1 && i != 2) {
                            z2 = false;
                        }
                        int i3 = ((C26S) c26q).A00;
                        boolean z3 = true;
                        if (i3 != 1 && i3 != 2) {
                            z3 = false;
                        }
                        if (z2 == z3) {
                            C26X c26x = ((C26R) interfaceC03290bb).A03;
                            InterfaceC03320bf a02 = interfaceC03290bb.getA00();
                            if (c26x.A04()) {
                                c26x.A03(c26q, a02);
                                return;
                            }
                            AbstractC099326q abstractC099326qA00 = C101627s.A00();
                            long j = abstractC099326qA00.A00;
                            if (j >= 4294967296L) {
                                abstractC099326qA00.A07(c26q);
                                return;
                            }
                            abstractC099326qA00.A00 = j + 4294967296L;
                            try {
                                A04(interfaceC03290bb, c26q, true);
                                do {
                                } while (abstractC099326qA00.A09());
                            } catch (Throwable th) {
                                try {
                                    c26q.A08(th, null);
                                } finally {
                                    abstractC099326qA00.A08(true);
                                }
                            }
                            return;
                        }
                    }
                }
                A04(interfaceC03290bb, c26q, z);
                return;
            }
        } while (!A03.compareAndSet(c26q, 0, 2));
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
            X.0bb<T> r0 = r5.A01
            X.26R r0 = (kotlin.C26R) r0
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
            boolean r0 = r2 instanceof kotlin.C27A
            if (r0 == 0) goto L52
            X.27A r2 = (kotlin.C27A) r2
            java.lang.Throwable r0 = r2.A00
            throw r0
        L26:
            java.util.concurrent.atomic.AtomicIntegerFieldUpdater r0 = kotlin.C26Q.A03
            r2 = 1
            boolean r0 = r0.compareAndSet(r5, r1, r2)
            if (r0 == 0) goto Lf
            X.2Ao r0 = r5.A00
            if (r0 != 0) goto L4a
            X.0bf r1 = r5.A02
            X.25e r0 = kotlin.InterfaceC098026b.A00
            X.0DE r1 = r1.A2X(r0)
            X.26b r1 = (kotlin.InterfaceC098026b) r1
            if (r1 == 0) goto L4a
            X.26W r0 = new X.26W
            r0.<init>(r5)
            X.2Ao r0 = r1.A4F(r0, r2, r2)
            r5.A00 = r0
        L4a:
            if (r3 == 0) goto L4f
            r5.A00()
        L4f:
            X.0bj r2 = kotlin.EnumC03350bj.COROUTINE_SUSPENDED
            return r2
        L52:
            int r1 = r5.A00
            r0 = 1
            if (r1 == r0) goto L59
            if (r1 != r4) goto L6f
        L59:
            X.0bf r0 = r5.A02
            X.26b r1 = kotlin.C08540qd.A11(r0)
            if (r1 == 0) goto L6f
            boolean r0 = r1.isActive()
            if (r0 != 0) goto L6f
            java.util.concurrent.CancellationException r0 = r1.A2f()
            r5.A07(r2, r0)
            throw r0
        L6f:
            boolean r0 = r2 instanceof kotlin.C23c
            if (r0 == 0) goto L77
            X.23c r2 = (kotlin.C23c) r2
            java.lang.Object r2 = r2.A01
        L77:
            return r2
        L78:
            java.lang.String r0 = "Already suspended"
            java.lang.String r0 = r0.toString()
            java.lang.IllegalStateException r0 = kotlin.AnonymousClass000.A0J(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C26Q.A0A():java.lang.Object");
    }

    public final void A0B() {
        C2Ao c2Ao = this.A00;
        if (c2Ao != null) {
            c2Ao.dispose();
            this.A00 = C101927y.A00;
        }
    }

    public final void A0C() {
        InterfaceC098026b interfaceC098026b = (InterfaceC098026b) this.A02.A2X(InterfaceC098026b.A00);
        if (interfaceC098026b != null) {
            C2Ao c2AoA4F = interfaceC098026b.A4F(new C26W(this), true, true);
            this.A00 = c2AoA4F;
            if (c2AoA4F == null || (this._state instanceof InterfaceC04160eC)) {
                return;
            }
            c2AoA4F.dispose();
            this.A00 = C101927y.A00;
        }
    }

    @Override // kotlin.InterfaceC03370bl
    @Nullable
    public final InterfaceC03370bl A2e() {
        InterfaceC03290bb<T> interfaceC03290bb = this.A01;
        if (interfaceC03290bb instanceof InterfaceC03370bl) {
            return (InterfaceC03370bl) interfaceC03290bb;
        }
        return null;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/26X;TT;)V */
    @Override // kotlin.C26U
    public final void A7J(@NotNull Object obj, C26X c26x) {
        C26R c26r;
        InterfaceC03290bb<T> interfaceC03290bb = this.A01;
        C26X c26x2 = null;
        if ((interfaceC03290bb instanceof C26R) && (c26r = (C26R) interfaceC03290bb) != null) {
            c26x2 = c26r.A03;
        }
        A01(obj, null, this, c26x2 == c26x ? 4 : ((C26S) this).A00);
    }

    /* JADX WARN: Multi-variable type inference failed */
    public C26Q(@NotNull InterfaceC03290bb<? super T> interfaceC03290bb, int i) {
        super(i);
        this.A01 = interfaceC03290bb;
        this.A02 = interfaceC03290bb.getA00();
        this._decision = 0;
        this._state = C29y.A00;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0C8<-Ljava/lang/Throwable;LX/0b7;>;Ljava/lang/Throwable;)V */
    private final void A02(Throwable th, C0C8 c0c8) {
        try {
            c0c8.invoke(th);
        } catch (Throwable th2) {
            C20E.A00(new C20I(C03900dT.A00("Exception in invokeOnCancellation handler for ", this), th2), this.A02);
        }
    }

    @Override // kotlin.C26S
    @Nullable
    public final Throwable A09(@Nullable Object obj) {
        Throwable thA09 = super.A09(obj);
        if (thA09 == null) {
            return null;
        }
        return thA09;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0C8<-Ljava/lang/Throwable;LX/0b7;>;Ljava/lang/Throwable;)V */
    public final void A0D(@NotNull Throwable th, @NotNull C0C8 c0c8) {
        try {
            c0c8.invoke(th);
        } catch (Throwable th2) {
            C20E.A00(new C20I(C03900dT.A00("Exception in resume onCancellation handler for ", this), th2), this.A02);
        }
    }

    public final void A0E(@NotNull Throwable th, @Nullable AbstractC102928z abstractC102928z) {
        try {
            abstractC102928z.A00(th);
        } catch (Throwable th2) {
            C20E.A00(new C20I(C03900dT.A00("Exception in invokeOnCancellation handler for ", this), th2), this.A02);
        }
    }

    @Override // kotlin.InterfaceC03290bb
    @NotNull
    /* renamed from: A2i, reason: from getter */
    public final InterfaceC03320bf getA00() {
        return this.A02;
    }

    @Override // kotlin.InterfaceC03290bb
    public final void A7K(@NotNull Object obj) {
        Throwable thA00 = Result.A00(obj);
        if (thA00 != null) {
            obj = new C27A(thA00, false);
        }
        A01(obj, null, this, ((C26S) this).A00);
    }

    @NotNull
    public final String toString() {
        StringBuilder sbA0b = AnonymousClass000.A0b();
        sbA0b.append(this instanceof C098926l ? "AwaitContinuation" : "CancellableContinuation");
        sbA0b.append('(');
        sbA0b.append(C099126o.A00(this.A01));
        sbA0b.append("){");
        Object obj = this._state;
        sbA0b.append(obj instanceof InterfaceC04160eC ? "Active" : obj instanceof AnonymousClass273 ? AnalyticsEvents.PARAMETER_DIALOG_OUTCOME_VALUE_CANCELLED : AnalyticsEvents.PARAMETER_DIALOG_OUTCOME_VALUE_COMPLETED);
        sbA0b.append("}@");
        return AnonymousClass000.A0U(C08540qd.A0m(this), sbA0b);
    }
}
