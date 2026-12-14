package X;

import kotlin.Result;
import kotlin.Unit;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.CoroutineContext;
import kotlin.coroutines.EmptyCoroutineContext;
import kotlin.coroutines.intrinsics.CoroutineSingletons;
import kotlin.coroutines.jvm.internal.ContinuationImpl;
import kotlin.coroutines.jvm.internal.CoroutineStackFrame;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.internal.Intrinsics;
import kotlin.text.StringsKt__IndentKt;

/* renamed from: X.17T, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C17T extends ContinuationImpl implements C17A, CoroutineStackFrame {
    public final CoroutineContext collectContext;
    public final int collectContextSize;
    public final C17A collector;
    public Continuation completion;
    public CoroutineContext lastEmissionContext;

    @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl, kotlin.coroutines.jvm.internal.CoroutineStackFrame
    public final StackTraceElement getStackTraceElement() {
        return null;
    }

    public C17T(CoroutineContext coroutineContext, C17A c17a) {
        super(new Continuation() { // from class: X.17X
            public static final CoroutineContext A00 = EmptyCoroutineContext.INSTANCE;

            @Override // kotlin.coroutines.Continuation
            public final void resumeWith(Object obj) {
            }

            @Override // kotlin.coroutines.Continuation
            public final CoroutineContext getContext() {
                return A00;
            }
        }, EmptyCoroutineContext.INSTANCE);
        this.collector = c17a;
        this.collectContext = coroutineContext;
        this.collectContextSize = AnonymousClass001.A07(coroutineContext.fold(0, new Function2() { // from class: X.130
            @Override // kotlin.jvm.functions.Function2
            public final /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2) {
                return Integer.valueOf(AnonymousClass001.A07(obj) + 1);
            }
        }));
    }

    @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl, kotlin.coroutines.jvm.internal.CoroutineStackFrame
    public final CoroutineStackFrame getCallerFrame() {
        Continuation continuation = this.completion;
        if (continuation instanceof CoroutineStackFrame) {
            return (CoroutineStackFrame) continuation;
        }
        return null;
    }

    @Override // kotlin.coroutines.jvm.internal.ContinuationImpl, kotlin.coroutines.Continuation
    public final CoroutineContext getContext() {
        CoroutineContext coroutineContext = this.lastEmissionContext;
        return coroutineContext == null ? EmptyCoroutineContext.INSTANCE : coroutineContext;
    }

    @Override // X.C17A
    public final Object emit(Object obj, Continuation continuation) {
        try {
            CoroutineContext context = continuation.getContext();
            C16u.A00(context);
            CoroutineContext coroutineContext = this.lastEmissionContext;
            if (coroutineContext != context) {
                if (coroutineContext instanceof C17W) {
                    StringBuilder A0o = AnonymousClass000.A0o("\n            Flow exception transparency is violated:\n                Previous 'emit' call has thrown exception ");
                    A0o.append(((C17W) coroutineContext).A00);
                    A0o.append(", but then emission attempt of value '");
                    A0o.append(obj);
                    throw AnonymousClass000.A0Z(StringsKt__IndentKt.trimIndent(AnonymousClass000.A0k("' has been detected.\n                Emissions from 'catch' blocks are prohibited in order to avoid unspecified behaviour, 'Flow.catch' operator can be used instead.\n                For a more detailed explanation, please refer to Flow documentation.\n            ", A0o)));
                }
                if (AnonymousClass001.A07(context.fold(0, new Function2() { // from class: X.17U
                    {
                        super(2);
                    }

                    /* JADX WARN: Code restructure failed: missing block: B:20:0x003c, code lost:
                    
                        if (r2 == null) goto L7;
                     */
                    /* JADX WARN: Code restructure failed: missing block: B:4:0x0019, code lost:
                    
                        if (r7 == r2) goto L6;
                     */
                    /* JADX WARN: Code restructure failed: missing block: B:5:0x001b, code lost:
                    
                        r3 = r4 + 1;
                     */
                    /* JADX WARN: Code restructure failed: missing block: B:7:0x0021, code lost:
                    
                        return java.lang.Integer.valueOf(r3);
                     */
                    @Override // kotlin.jvm.functions.Function2
                    /*
                        Code decompiled incorrectly, please refer to instructions dump.
                        To view partially-correct add '--show-bad-code' argument
                    */
                    public final /* bridge */ /* synthetic */ java.lang.Object invoke(java.lang.Object r6, java.lang.Object r7) {
                        /*
                            r5 = this;
                            int r4 = X.AnonymousClass001.A07(r6)
                            kotlin.coroutines.CoroutineContext$Element r7 = (kotlin.coroutines.CoroutineContext.Element) r7
                            r3 = r4
                            kotlin.coroutines.CoroutineContext$Key r1 = r7.getKey()
                            X.17T r0 = X.C17T.this
                            kotlin.coroutines.CoroutineContext r0 = r0.collectContext
                            kotlin.coroutines.CoroutineContext$Element r2 = r0.get(r1)
                            X.17D r0 = X.C17C.A00
                            if (r1 == r0) goto L22
                            r3 = -2147483648(0xffffffff80000000, float:-0.0)
                            if (r7 != r2) goto L1d
                        L1b:
                            int r3 = r4 + 1
                        L1d:
                            java.lang.Integer r0 = java.lang.Integer.valueOf(r3)
                            return r0
                        L22:
                            X.17C r7 = (X.C17C) r7
                        L24:
                            if (r7 == 0) goto L39
                            if (r7 == r2) goto L3a
                            boolean r0 = r7 instanceof X.AnonymousClass184
                            if (r0 == 0) goto L3a
                            X.18K r7 = (X.C18K) r7
                            java.lang.Object r0 = r7._parentHandle
                            X.17Y r0 = (X.C17Y) r0
                            if (r0 == 0) goto L39
                            X.17C r7 = r0.A2k()
                            goto L24
                        L39:
                            r7 = 0
                        L3a:
                            if (r7 != r2) goto L3f
                            if (r2 != 0) goto L1b
                            goto L1d
                        L3f:
                            java.lang.String r0 = "Flow invariant is violated:\n\t\tEmission from another coroutine is detected.\n\t\tChild of "
                            java.lang.StringBuilder r1 = X.AnonymousClass000.A0m(r7, r0)
                            java.lang.String r0 = ", expected child of "
                            r1.append(r0)
                            r1.append(r2)
                            java.lang.String r0 = ".\n\t\tFlowCollector is not thread-safe and concurrent emissions are prohibited.\n\t\tTo mitigate this restriction please use 'channelFlow' builder instead of 'flow'"
                            java.lang.String r0 = X.AnonymousClass000.A0k(r0, r1)
                            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0Z(r0)
                            throw r0
                        */
                        throw new UnsupportedOperationException("Method not decompiled: X.C17U.invoke(java.lang.Object, java.lang.Object):java.lang.Object");
                    }
                })) != this.collectContextSize) {
                    StringBuilder A0o2 = AnonymousClass000.A0o("Flow invariant is violated:\n\t\tFlow was collected in ");
                    A0o2.append(this.collectContext);
                    A0o2.append(",\n\t\tbut emission happened in ");
                    A0o2.append(context);
                    throw AnonymousClass000.A0Z(AnonymousClass000.A0k(".\n\t\tPlease refer to 'flow' documentation or use 'flowOn' instead", A0o2));
                }
                this.lastEmissionContext = context;
            }
            this.completion = continuation;
            Object invoke = AnonymousClass178.A00.invoke(this.collector, obj, this);
            CoroutineSingletons coroutineSingletons = CoroutineSingletons.COROUTINE_SUSPENDED;
            if (!Intrinsics.areEqual(invoke, coroutineSingletons)) {
                this.completion = null;
            }
            return invoke != coroutineSingletons ? Unit.INSTANCE : invoke;
        } catch (Throwable th) {
            this.lastEmissionContext = new C17W(th, continuation.getContext());
            throw th;
        }
    }

    @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
    public final Object invokeSuspend(Object obj) {
        Throwable m64exceptionOrNullimpl = Result.m64exceptionOrNullimpl(obj);
        if (m64exceptionOrNullimpl != null) {
            this.lastEmissionContext = new C17W(m64exceptionOrNullimpl, getContext());
        }
        Continuation continuation = this.completion;
        if (continuation != null) {
            continuation.resumeWith(obj);
        }
        return CoroutineSingletons.COROUTINE_SUSPENDED;
    }
}
