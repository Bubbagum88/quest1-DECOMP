package kotlin;

import java.util.concurrent.atomic.AtomicReferenceFieldUpdater;
import kotlin.Metadata;
import kotlin.PublishedApi;
import kotlin.SinceKotlin;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@SinceKotlin(version = "1.3")
@Metadata(d1 = {"\u0000<\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u0000\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0002\b\u0001\u0018\u0000 \u001a*\u0006\b\u0000\u0010\u0001 \u00002\b\u0012\u0004\u0012\u0002H\u00010\u00022\u00020\u0003:\u0001\u001aB\u0015\b\u0011\u0012\f\u0010\u0004\u001a\b\u0012\u0004\u0012\u00028\u00000\u0002¢\u0006\u0002\u0010\u0005B\u001f\b\u0000\u0012\f\u0010\u0004\u001a\b\u0012\u0004\u0012\u00028\u00000\u0002\u0012\b\u0010\u0006\u001a\u0004\u0018\u00010\u0007¢\u0006\u0002\u0010\bJ\n\u0010\u0011\u001a\u0004\u0018\u00010\u0007H\u0001J\n\u0010\u0012\u001a\u0004\u0018\u00010\u0013H\u0016J\u001e\u0010\u0014\u001a\u00020\u00152\f\u0010\u0010\u001a\b\u0012\u0004\u0012\u00028\u00000\u0016H\u0016ø\u0001\u0000¢\u0006\u0002\u0010\u0017J\b\u0010\u0018\u001a\u00020\u0019H\u0016R\u0016\u0010\t\u001a\u0004\u0018\u00010\u00038VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\n\u0010\u000bR\u0014\u0010\f\u001a\u00020\r8VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u000e\u0010\u000fR\u0014\u0010\u0004\u001a\b\u0012\u0004\u0012\u00028\u00000\u0002X\u0082\u0004¢\u0006\u0002\n\u0000R\u0010\u0010\u0010\u001a\u0004\u0018\u00010\u0007X\u0082\u000e¢\u0006\u0002\n\u0000\u0082\u0002\u0004\n\u0002\b\u0019¨\u0006\u001b"}, d2 = {"Lkotlin/coroutines/SafeContinuation;", "T", "Lkotlin/coroutines/Continuation;", "Lkotlin/coroutines/jvm/internal/CoroutineStackFrame;", "delegate", "(Lkotlin/coroutines/Continuation;)V", "initialResult", "", "(Lkotlin/coroutines/Continuation;Ljava/lang/Object;)V", "callerFrame", "getCallerFrame", "()Lkotlin/coroutines/jvm/internal/CoroutineStackFrame;", "context", "Lkotlin/coroutines/CoroutineContext;", "getContext", "()Lkotlin/coroutines/CoroutineContext;", "result", "getOrThrow", "getStackTraceElement", "Ljava/lang/StackTraceElement;", "resumeWith", "", "Lkotlin/Result;", "(Ljava/lang/Object;)V", "toString", "", "Companion", "kotlin-stdlib"}, k = 1, mv = {1, 7, 1}, xi = 48)
@PublishedApi
/* renamed from: X.0Io, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01370Io<T> implements InterfaceC03180aC<T>, C0a0 {

    @java.lang.Deprecated
    public static final AtomicReferenceFieldUpdater<C01370Io<?>, Object> A01 = AtomicReferenceFieldUpdater.newUpdater(C01370Io.class, Object.class, "result");

    @NotNull
    public final InterfaceC03180aC<T> A00;

    @Nullable
    public volatile Object result;

    /* JADX WARN: Multi-variable type inference failed */
    @PublishedApi
    public C01370Io(@NotNull InterfaceC03180aC<? super T> interfaceC03180aC) {
        EnumC03160a3 enumC03160a3 = EnumC03160a3.UNDECIDED;
        this.A00 = interfaceC03180aC;
        this.result = enumC03160a3;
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
            X.0a3 r2 = kotlin.EnumC03160a3.UNDECIDED
            if (r1 != r2) goto L12
            java.util.concurrent.atomic.AtomicReferenceFieldUpdater<X.0Io<?>, java.lang.Object> r1 = kotlin.C01370Io.A01
            X.0a3 r0 = kotlin.EnumC03160a3.COROUTINE_SUSPENDED
            boolean r0 = r1.compareAndSet(r3, r2, r0)
            if (r0 != 0) goto L1f
            java.lang.Object r1 = r3.result
        L12:
            X.0a3 r0 = kotlin.EnumC03160a3.RESUMED
            if (r1 == r0) goto L1f
            boolean r0 = r1 instanceof kotlin.C03330am
            if (r0 == 0) goto L21
            X.0am r1 = (kotlin.C03330am) r1
            java.lang.Throwable r0 = r1.exception
            throw r0
        L1f:
            X.0a3 r1 = kotlin.EnumC03160a3.COROUTINE_SUSPENDED
        L21:
            return r1
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C01370Io.A00():java.lang.Object");
    }

    @Override // kotlin.C0a0
    @Nullable
    public final C0a0 A2k() {
        InterfaceC03180aC<T> interfaceC03180aC = this.A00;
        if (interfaceC03180aC instanceof C0a0) {
            return (C0a0) interfaceC03180aC;
        }
        return null;
    }

    @Override // kotlin.InterfaceC03180aC
    @NotNull
    /* renamed from: A2m */
    public final C0a6 getA00() {
        return this.A00.getA00();
    }

    @Override // kotlin.InterfaceC03180aC
    public final void A5u(@NotNull Object obj) {
        while (true) {
            Object obj2 = this.result;
            EnumC03160a3 enumC03160a3 = EnumC03160a3.UNDECIDED;
            if (obj2 != enumC03160a3) {
                EnumC03160a3 enumC03160a32 = EnumC03160a3.COROUTINE_SUSPENDED;
                if (obj2 != enumC03160a32) {
                    throw AnonymousClass000.A0H("Already resumed");
                }
                if (A01.compareAndSet(this, enumC03160a32, EnumC03160a3.RESUMED)) {
                    this.A00.A5u(obj);
                    return;
                }
            } else if (A01.compareAndSet(this, enumC03160a3, obj)) {
                return;
            }
        }
    }

    @NotNull
    public final String toString() {
        return AnonymousClass000.A0O(this.A00, AnonymousClass000.A0Y("SafeContinuation for "));
    }
}
