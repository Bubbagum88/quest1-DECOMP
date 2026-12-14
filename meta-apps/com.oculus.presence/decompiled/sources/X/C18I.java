package X;

import java.util.concurrent.CancellationException;
import kotlin.ExceptionsKt__ExceptionsKt;
import kotlin.Result;
import kotlin.ResultKt;
import kotlin.Unit;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.CoroutineContext;
import kotlin.coroutines.intrinsics.IntrinsicsKt__IntrinsicsJvmKt;

/* renamed from: X.18I, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C18I extends C1A1 {
    public static final String __redex_internal_original_name = "DispatchedTask";
    public int A00;

    @Override // java.lang.Runnable
    public final void run() {
        Object failure;
        Object obj;
        C17C A00;
        try {
            try {
                boolean z = this instanceof C18G;
                C18G c18g = (C18G) (z ? (C18G) this : ((C18F) this).A01);
                Continuation continuation = c18g.A02;
                Object obj2 = c18g.A01;
                CoroutineContext context = continuation.getContext();
                Object A002 = C1A9.A00(obj2, context);
                th = null;
                C18B A02 = A002 != C1A9.A01 ? AnonymousClass188.A02(A002, continuation, context) : null;
                try {
                    CoroutineContext context2 = continuation.getContext();
                    if (z) {
                        C18G c18g2 = (C18G) this;
                        obj = c18g2.A00;
                        c18g2.A00 = C18H.A01;
                    } else {
                        obj = ((C18F) this)._state;
                    }
                    Throwable A08 = A08(obj);
                    if (A08 == null) {
                        int i = this.A00;
                        if ((i != 1 && i != 2) || (A00 = C17C.A00(context2)) == null || A00.A3c()) {
                            if ((this instanceof C18F) && (obj instanceof C18X)) {
                                obj = ((C18X) obj).A01;
                            }
                            continuation.resumeWith(obj);
                        } else {
                            CancellationException A29 = A00.A29();
                            A09(obj, A29);
                            continuation.resumeWith(ResultKt.createFailure(A29));
                        }
                    } else {
                        continuation.resumeWith(new Result.Failure(A08));
                    }
                    failure = Unit.INSTANCE;
                } finally {
                    if (A02 == null || A02.A0I()) {
                        C1A9.A01(context, A002);
                    }
                }
            } catch (Throwable th) {
                th = th;
                failure = Unit.INSTANCE;
            }
        } catch (Throwable th2) {
            failure = new Result.Failure(th2);
        }
        A0A(th, Result.m64exceptionOrNullimpl(failure));
    }

    public Throwable A08(Object obj) {
        C021918e c021918e;
        if (!(obj instanceof C021918e) || (c021918e = (C021918e) obj) == null) {
            return null;
        }
        return c021918e.A00;
    }

    /* JADX WARN: Code restructure failed: missing block: B:39:0x002f, code lost:
    
        throw X.AnonymousClass000.A0Z(r0);
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A09(java.lang.Object r14, java.lang.Throwable r15) {
        /*
            r13 = this;
            boolean r0 = r13 instanceof X.C18G
            if (r0 == 0) goto L10
            boolean r0 = r14 instanceof X.C12g
            if (r0 == 0) goto L65
            java.lang.String r1 = "invoke"
            java.lang.NullPointerException r0 = new java.lang.NullPointerException
            r0.<init>(r1)
            throw r0
        L10:
            r1 = r13
            X.18F r1 = (X.C18F) r1
        L13:
            java.lang.Object r8 = r1._state
            boolean r0 = r8 instanceof X.C0qF
            if (r0 != 0) goto L62
            boolean r0 = r8 instanceof X.C021918e
            if (r0 != 0) goto L65
            boolean r0 = r8 instanceof X.C18X
            r5 = r15
            if (r0 == 0) goto L50
            r2 = r8
            X.18X r2 = (X.C18X) r2
            java.lang.Throwable r0 = r2.A02
            if (r0 == 0) goto L30
            java.lang.String r0 = "Must be called at most once"
        L2b:
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0Z(r0)
            throw r0
        L30:
            java.lang.Object r3 = r2.A01
            X.19W r7 = r2.A04
            kotlin.jvm.functions.Function1 r6 = r2.A03
            java.lang.Object r4 = r2.A00
            X.18X r2 = new X.18X
            r2.<init>(r3, r4, r5, r6, r7)
            java.util.concurrent.atomic.AtomicReferenceFieldUpdater r0 = X.C18F.A04
            boolean r0 = r0.compareAndSet(r1, r8, r2)
            if (r0 == 0) goto L13
            if (r7 == 0) goto L4a
            r1.A0F(r15, r7)
        L4a:
            if (r6 == 0) goto L65
            r1.A0E(r15, r6)
            return
        L50:
            java.util.concurrent.atomic.AtomicReferenceFieldUpdater r0 = X.C18F.A04
            r9 = 0
            X.18X r7 = new X.18X
            r10 = r15
            r11 = r9
            r12 = r9
            r7.<init>(r8, r9, r10, r11, r12)
            boolean r0 = r0.compareAndSet(r1, r8, r7)
            if (r0 == 0) goto L13
            return
        L62:
            java.lang.String r0 = "Not completed"
            goto L2b
        L65:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C18I.A09(java.lang.Object, java.lang.Throwable):void");
    }

    public final void A0A(final Throwable th, Throwable th2) {
        if (th == null) {
            if (th2 == null) {
                return;
            } else {
                th = th2;
            }
        } else if (th2 != null) {
            ExceptionsKt__ExceptionsKt.addSuppressed(th, th2);
        }
        final String A0k = AnonymousClass000.A0k(". Please read KDoc to 'handleFatalException' method and report this incident to maintainers", AnonymousClass000.A0m(this, "Fatal exception in coroutines machinery for "));
        C19h.A00(new Error(A0k, th) { // from class: X.19k
        }, (this instanceof C18G ? (C18G) this : ((C18F) this).A01).getContext());
    }

    public C18I(int i) {
        this.A00 = i;
    }

    public static C18F A07(Continuation continuation) {
        C18F c18f = new C18F(1, IntrinsicsKt__IntrinsicsJvmKt.intercepted(continuation));
        c18f.A0D();
        return c18f;
    }
}
