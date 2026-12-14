package kotlin;

import java.util.concurrent.CancellationException;
import kotlin.Metadata;
import kotlin.jvm.JvmField;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u00004\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0003\n\u0002\b\u000e\b \u0018\u0000*\u0006\b\u0000\u0010\u0001 \u00002\u00060\u0002j\u0002`\u0003B\r\u0012\u0006\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006J\u001f\u0010\u000b\u001a\u00020\f2\b\u0010\r\u001a\u0004\u0018\u00010\u000e2\u0006\u0010\u000f\u001a\u00020\u0010H\u0010¢\u0006\u0002\b\u0011J\u0019\u0010\u0012\u001a\u0004\u0018\u00010\u00102\b\u0010\u0013\u001a\u0004\u0018\u00010\u000eH\u0010¢\u0006\u0002\b\u0014J\u001f\u0010\u0015\u001a\u0002H\u0001\"\u0004\b\u0001\u0010\u00012\b\u0010\u0013\u001a\u0004\u0018\u00010\u000eH\u0010¢\u0006\u0004\b\u0016\u0010\u0017J\u001a\u0010\u0018\u001a\u00020\f2\b\u0010\u0019\u001a\u0004\u0018\u00010\u00102\b\u0010\u001a\u001a\u0004\u0018\u00010\u0010J\u0006\u0010\u001b\u001a\u00020\fJ\u000f\u0010\u001c\u001a\u0004\u0018\u00010\u000eH ¢\u0006\u0002\b\u001dR\u0018\u0010\u0007\u001a\b\u0012\u0004\u0012\u00028\u00000\bX \u0004¢\u0006\u0006\u001a\u0004\b\t\u0010\nR\u0012\u0010\u0004\u001a\u00020\u00058\u0006@\u0006X\u0087\u000e¢\u0006\u0002\n\u0000¨\u0006\u001e"}, d2 = {"Lkotlinx/coroutines/DispatchedTask;", "T", "Lkotlinx/coroutines/scheduling/Task;", "Lkotlinx/coroutines/SchedulerTask;", "resumeMode", "", "(I)V", "delegate", "Lkotlin/coroutines/Continuation;", "getDelegate$kotlinx_coroutines_core", "()Lkotlin/coroutines/Continuation;", "cancelCompletedResult", "", "takenState", "", "cause", "", "cancelCompletedResult$kotlinx_coroutines_core", "getExceptionalResult", "state", "getExceptionalResult$kotlinx_coroutines_core", "getSuccessfulResult", "getSuccessfulResult$kotlinx_coroutines_core", "(Ljava/lang/Object;)Ljava/lang/Object;", "handleFatalException", "exception", "finallyException", "run", "takeState", "takeState$kotlinx_coroutines_core", "kotlinx-coroutines-core"}, k = 1, mv = {1, 6, 0}, xi = 48)
/* renamed from: X.301, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class AnonymousClass301<T> extends AbstractRunnableC15412zZ {
    public static final String __redex_internal_original_name = "DispatchedTask";

    @JvmField
    public int A00;

    /* JADX WARN: Finally extract failed */
    @Override // java.lang.Runnable
    public final void run() {
        Object c09002Qw;
        Object obj;
        C30O A00;
        try {
            boolean z = this instanceof C15652zy;
            C15652zy c15652zy = z ? (C15652zy) this : ((AnonymousClass300) this).A01;
            InterfaceC14442xk<T> interfaceC14442xk = c15652zy.A02;
            Object obj2 = c15652zy.A01;
            InterfaceC14752yT a02 = interfaceC14442xk.getA02();
            Object A002 = C30B.A00(obj2, a02);
            th = null;
            AnonymousClass303 A02 = A002 != C30B.A01 ? AnonymousClass304.A02(A002, interfaceC14442xk, a02) : null;
            try {
                InterfaceC14752yT a022 = interfaceC14442xk.getA02();
                if (z) {
                    C15652zy c15652zy2 = (C15652zy) this;
                    obj = c15652zy2.A00;
                    c15652zy2.A00 = C15662zz.A01;
                } else {
                    obj = ((AnonymousClass300) this)._state;
                }
                Throwable A0A = A0A(obj);
                if (A0A == null) {
                    int i = this.A00;
                    if ((i != 1 && i != 2) || (A00 = InterfaceC14752yT.A00(a022)) == null || A00.A5B()) {
                        if ((this instanceof AnonymousClass300) && (obj instanceof AnonymousClass302)) {
                            obj = ((AnonymousClass302) obj).A01;
                        }
                        interfaceC14442xk.resumeWith(obj);
                    } else {
                        CancellationException A2x = A00.A2x();
                        A08(obj, A2x);
                        C2PO.A0K(A2x, 0);
                        C09002Qw.A00(A2x, interfaceC14442xk);
                    }
                } else {
                    C09002Qw.A00(A0A, interfaceC14442xk);
                }
                c09002Qw = C2TX.A00;
                if (A02 == null || A02.A0K()) {
                    C30B.A01(A002, a02);
                }
            } catch (Throwable th) {
                if (A02 == null || A02.A0K()) {
                    C30B.A01(A002, a02);
                }
                throw th;
            }
        } catch (Throwable th2) {
            th = th2;
            try {
                c09002Qw = C2TX.A00;
            } catch (Throwable th3) {
                c09002Qw = new C09002Qw(th3);
            }
        }
        A09(th, c09002Qw instanceof C09002Qw ? ((C09002Qw) c09002Qw).exception : null);
    }

    /* JADX WARN: Code restructure failed: missing block: B:39:0x002f, code lost:
    
        throw kotlin.C1Gc.A0l(r0);
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A08(@org.jetbrains.annotations.Nullable java.lang.Object r14, @org.jetbrains.annotations.NotNull java.lang.Throwable r15) {
        /*
            r13 = this;
            boolean r0 = r13 instanceof kotlin.C15652zy
            if (r0 == 0) goto L10
            boolean r0 = r14 instanceof kotlin.C2TS
            if (r0 == 0) goto L65
            java.lang.String r1 = "invoke"
            java.lang.NullPointerException r0 = new java.lang.NullPointerException
            r0.<init>(r1)
            throw r0
        L10:
            r1 = r13
            X.300 r1 = (kotlin.AnonymousClass300) r1
        L13:
            java.lang.Object r8 = r1._state
            boolean r0 = r8 instanceof kotlin.C10Z
            if (r0 != 0) goto L62
            boolean r0 = r8 instanceof kotlin.C156730a
            if (r0 != 0) goto L65
            boolean r0 = r8 instanceof kotlin.AnonymousClass302
            r5 = r15
            if (r0 == 0) goto L50
            r2 = r8
            X.302 r2 = (kotlin.AnonymousClass302) r2
            java.lang.Throwable r0 = r2.A02
            if (r0 == 0) goto L30
            java.lang.String r0 = "Must be called at most once"
        L2b:
            java.lang.IllegalStateException r0 = kotlin.C1Gc.A0l(r0)
            throw r0
        L30:
            java.lang.Object r3 = r2.A01
            X.2zh r7 = r2.A04
            X.34h<java.lang.Throwable, X.2TX> r6 = r2.A03
            java.lang.Object r4 = r2.A00
            X.302 r2 = new X.302
            r2.<init>(r3, r4, r5, r6, r7)
            java.util.concurrent.atomic.AtomicReferenceFieldUpdater r0 = kotlin.AnonymousClass300.A04
            boolean r0 = r0.compareAndSet(r1, r8, r2)
            if (r0 == 0) goto L13
            if (r7 == 0) goto L4a
            r1.A0F(r15, r7)
        L4a:
            if (r6 == 0) goto L65
            r1.A0E(r15, r6)
            return
        L50:
            java.util.concurrent.atomic.AtomicReferenceFieldUpdater r0 = kotlin.AnonymousClass300.A04
            r9 = 0
            X.302 r7 = new X.302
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
        throw new UnsupportedOperationException("Method not decompiled: kotlin.AnonymousClass301.A08(java.lang.Object, java.lang.Throwable):void");
    }

    public final void A09(@Nullable final Throwable th, @Nullable Throwable th2) {
        if (th == null) {
            if (th2 == null) {
                return;
            } else {
                th = th2;
            }
        } else if (th2 != null && th != th2) {
            C1wH.A00.A00(th, th2);
        }
        final String A0Z = AnonymousClass001.A0Z(". Please read KDoc to 'handleFatalException' method and report this incident to maintainers", AnonymousClass001.A0h(this, "Fatal exception in coroutines machinery for "));
        C14692yK.A00(new Error(A0Z, th) { // from class: X.2Qe
        }, (this instanceof C15652zy ? (C15652zy) this : ((AnonymousClass300) this).A01).getA02());
    }

    @Nullable
    public Throwable A0A(@Nullable Object obj) {
        C156730a c156730a;
        if (!(obj instanceof C156730a) || (c156730a = (C156730a) obj) == null) {
            return null;
        }
        return c156730a.A00;
    }

    public AnonymousClass301(int i) {
        this.A00 = i;
    }
}
