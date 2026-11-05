package kotlin;

import com.oculus.aidl.OVRServiceInterface;
import java.util.concurrent.atomic.AtomicReferenceFieldUpdater;
import kotlin.Metadata;
import kotlin.PublishedApi;
import kotlin.SinceKotlin;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@SinceKotlin(version = "1.3")
@Metadata(d1 = {"\u0000<\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u0000\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0002\b\u0001\u0018\u0000 \u001a*\u0006\b\u0000\u0010\u0001 \u00002\b\u0012\u0004\u0012\u0002H\u00010\u00022\u00020\u0003:\u0001\u001aB\u0015\b\u0011\u0012\f\u0010\u0004\u001a\b\u0012\u0004\u0012\u00028\u00000\u0002¢\u0006\u0002\u0010\u0005B\u001f\b\u0000\u0012\f\u0010\u0004\u001a\b\u0012\u0004\u0012\u00028\u00000\u0002\u0012\b\u0010\u0006\u001a\u0004\u0018\u00010\u0007¢\u0006\u0002\u0010\bJ\n\u0010\u0011\u001a\u0004\u0018\u00010\u0007H\u0001J\n\u0010\u0012\u001a\u0004\u0018\u00010\u0013H\u0016J\u001e\u0010\u0014\u001a\u00020\u00152\f\u0010\u0010\u001a\b\u0012\u0004\u0012\u00028\u00000\u0016H\u0016ø\u0001\u0000¢\u0006\u0002\u0010\u0017J\b\u0010\u0018\u001a\u00020\u0019H\u0016R\u0016\u0010\t\u001a\u0004\u0018\u00010\u00038VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\n\u0010\u000bR\u0014\u0010\f\u001a\u00020\r8VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u000e\u0010\u000fR\u0014\u0010\u0004\u001a\b\u0012\u0004\u0012\u00028\u00000\u0002X\u0082\u0004¢\u0006\u0002\n\u0000R\u0010\u0010\u0010\u001a\u0004\u0018\u00010\u0007X\u0082\u000e¢\u0006\u0002\n\u0000\u0082\u0002\u0004\n\u0002\b\u0019¨\u0006\u001b"}, d2 = {"Lkotlin/coroutines/SafeContinuation;", "T", "Lkotlin/coroutines/Continuation;", "Lkotlin/coroutines/jvm/internal/CoroutineStackFrame;", "delegate", "(Lkotlin/coroutines/Continuation;)V", "initialResult", "", "(Lkotlin/coroutines/Continuation;Ljava/lang/Object;)V", "callerFrame", "getCallerFrame", "()Lkotlin/coroutines/jvm/internal/CoroutineStackFrame;", "context", "Lkotlin/coroutines/CoroutineContext;", "getContext", "()Lkotlin/coroutines/CoroutineContext;", "result", "getOrThrow", "getStackTraceElement", "Ljava/lang/StackTraceElement;", "resumeWith", "", "Lkotlin/Result;", "(Ljava/lang/Object;)V", "toString", "", "Companion", "kotlin-stdlib"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
@PublishedApi
/* renamed from: X.0CS, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0CS<T> implements InterfaceC03290bb<T>, InterfaceC03370bl {

    @java.lang.Deprecated
    public static final AtomicReferenceFieldUpdater<C0CS<?>, Object> A01 = AtomicReferenceFieldUpdater.newUpdater(C0CS.class, Object.class, "result");

    @NotNull
    public final InterfaceC03290bb<T> A00;

    @Nullable
    public volatile Object result;

    /* JADX WARN: Multi-variable type inference failed */
    @PublishedApi
    public C0CS(@NotNull InterfaceC03290bb<? super T> interfaceC03290bb) {
        EnumC03350bj enumC03350bj = EnumC03350bj.UNDECIDED;
        this.A00 = interfaceC03290bb;
        this.result = enumC03350bj;
    }

    /* JADX WARN: Removed duplicated region for block: B:9:0x0016  */
    @kotlin.PublishedApi
    @org.jetbrains.annotations.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object A00() throws java.lang.Throwable {
        /*
            r3 = this;
            java.lang.Object r1 = r3.result
            X.0bj r2 = kotlin.EnumC03350bj.UNDECIDED
            if (r1 != r2) goto L12
            java.util.concurrent.atomic.AtomicReferenceFieldUpdater<X.0CS<?>, java.lang.Object> r1 = kotlin.C0CS.A01
            X.0bj r0 = kotlin.EnumC03350bj.COROUTINE_SUSPENDED
            boolean r0 = r1.compareAndSet(r3, r2, r0)
            if (r0 != 0) goto L1f
            java.lang.Object r1 = r3.result
        L12:
            X.0bj r0 = kotlin.EnumC03350bj.RESUMED
            if (r1 == r0) goto L1f
            boolean r0 = r1 instanceof kotlin.C03100b0
            if (r0 == 0) goto L21
            X.0b0 r1 = (kotlin.C03100b0) r1
            java.lang.Throwable r0 = r1.exception
            throw r0
        L1f:
            X.0bj r1 = kotlin.EnumC03350bj.COROUTINE_SUSPENDED
        L21:
            return r1
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0CS.A00():java.lang.Object");
    }

    @Override // kotlin.InterfaceC03370bl
    @Nullable
    public final InterfaceC03370bl A2e() {
        InterfaceC03290bb<T> interfaceC03290bb = this.A00;
        if (interfaceC03290bb instanceof InterfaceC03370bl) {
            return (InterfaceC03370bl) interfaceC03290bb;
        }
        return null;
    }

    @Override // kotlin.InterfaceC03290bb
    @NotNull
    /* renamed from: A2i */
    public final InterfaceC03320bf getA00() {
        return this.A00.getA00();
    }

    @Override // kotlin.InterfaceC03290bb
    public final void A7K(@NotNull Object obj) {
        while (true) {
            Object obj2 = this.result;
            EnumC03350bj enumC03350bj = EnumC03350bj.UNDECIDED;
            if (obj2 != enumC03350bj) {
                EnumC03350bj enumC03350bj2 = EnumC03350bj.COROUTINE_SUSPENDED;
                if (obj2 != enumC03350bj2) {
                    throw AnonymousClass000.A0J("Already resumed");
                }
                if (A01.compareAndSet(this, enumC03350bj2, EnumC03350bj.RESUMED)) {
                    this.A00.A7K(obj);
                    return;
                }
            } else if (A01.compareAndSet(this, enumC03350bj, obj)) {
                return;
            }
        }
    }

    @NotNull
    public final String toString() {
        return AnonymousClass000.A0S(this.A00, AnonymousClass000.A0f("SafeContinuation for "));
    }
}
