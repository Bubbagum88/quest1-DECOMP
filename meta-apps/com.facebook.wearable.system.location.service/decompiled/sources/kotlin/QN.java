package kotlin;

import com.facebook.quicklog.QPLConfigConstants;
import java.util.concurrent.CancellationException;
import kotlin.Metadata;
import kotlin.jvm.JvmField;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u00004\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0003\n\u0002\b\u000e\b \u0018\u0000*\u0006\b\u0000\u0010\u0001 \u00002\u00060\u0002j\u0002`\u0003B\r\u0012\u0006\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006J\u001f\u0010\u000b\u001a\u00020\f2\b\u0010\r\u001a\u0004\u0018\u00010\u000e2\u0006\u0010\u000f\u001a\u00020\u0010H\u0010¢\u0006\u0002\b\u0011J\u0019\u0010\u0012\u001a\u0004\u0018\u00010\u00102\b\u0010\u0013\u001a\u0004\u0018\u00010\u000eH\u0010¢\u0006\u0002\b\u0014J\u001f\u0010\u0015\u001a\u0002H\u0001\"\u0004\b\u0001\u0010\u00012\b\u0010\u0013\u001a\u0004\u0018\u00010\u000eH\u0010¢\u0006\u0004\b\u0016\u0010\u0017J\u001a\u0010\u0018\u001a\u00020\f2\b\u0010\u0019\u001a\u0004\u0018\u00010\u00102\b\u0010\u001a\u001a\u0004\u0018\u00010\u0010J\u0006\u0010\u001b\u001a\u00020\fJ\u000f\u0010\u001c\u001a\u0004\u0018\u00010\u000eH ¢\u0006\u0002\b\u001dR\u0018\u0010\u0007\u001a\b\u0012\u0004\u0012\u00028\u00000\bX \u0004¢\u0006\u0006\u001a\u0004\b\t\u0010\nR\u0012\u0010\u0004\u001a\u00020\u00058\u0006@\u0006X\u0087\u000e¢\u0006\u0002\n\u0000¨\u0006\u001e"}, d2 = {"Lkotlinx/coroutines/DispatchedTask;", "T", "Lkotlinx/coroutines/scheduling/Task;", "Lkotlinx/coroutines/SchedulerTask;", "resumeMode", "", "(I)V", "delegate", "Lkotlin/coroutines/Continuation;", "getDelegate$kotlinx_coroutines_core", "()Lkotlin/coroutines/Continuation;", "cancelCompletedResult", "", "takenState", "", "cause", "", "cancelCompletedResult$kotlinx_coroutines_core", "getExceptionalResult", "state", "getExceptionalResult$kotlinx_coroutines_core", "getSuccessfulResult", "getSuccessfulResult$kotlinx_coroutines_core", "(Ljava/lang/Object;)Ljava/lang/Object;", "handleFatalException", "exception", "finallyException", "run", "takeState", "takeState$kotlinx_coroutines_core", "kotlinx-coroutines-core"}, k = 1, mv = {1, 6, QPLConfigConstants.DUMMY_INSTANCE_KEY}, xi = 48)
/* loaded from: classes2.dex */
public abstract class QN<T> extends Ox {
    public static final String __redex_internal_original_name = "DispatchedTask";

    @JvmField
    public int A00;

    /* JADX WARN: Code restructure failed: missing block: B:44:0x002e, code lost:
    
        throw kotlin.AnonymousClass00.A05(r0);
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A02(@org.jetbrains.annotations.Nullable java.lang.Object r13, @org.jetbrains.annotations.NotNull java.lang.Throwable r14) {
        /*
            r12 = this;
            boolean r0 = r12 instanceof kotlin.QL
            if (r0 == 0) goto L10
            boolean r0 = r13 instanceof kotlin.C0188Pg
            if (r0 == 0) goto L76
            java.lang.String r1 = "invoke"
            java.lang.NullPointerException r0 = new java.lang.NullPointerException
            r0.<init>(r1)
            throw r0
        L10:
            X.QJ r12 = (kotlin.QJ) r12
        L12:
            java.lang.Object r7 = r12._state
            boolean r0 = r7 instanceof kotlin.Ch
            if (r0 != 0) goto L5e
            boolean r0 = r7 instanceof kotlin.C0207Qj
            if (r0 != 0) goto L76
            boolean r0 = r7 instanceof kotlin.C0189Ph
            r4 = r14
            if (r0 == 0) goto L4c
            r1 = r7
            X.Ph r1 = (kotlin.C0189Ph) r1
            java.lang.Throwable r0 = r1.A02
            if (r0 == 0) goto L2f
            java.lang.String r0 = "Must be called at most once"
        L2a:
            java.lang.IllegalStateException r0 = kotlin.AnonymousClass00.A05(r0)
            throw r0
        L2f:
            java.lang.Object r2 = r1.A01
            X.QG r6 = r1.A04
            X.77<java.lang.Throwable, X.Es> r5 = r1.A03
            java.lang.Object r3 = r1.A00
            X.Ph r1 = new X.Ph
            r1.<init>(r2, r3, r4, r5, r6)
            java.util.concurrent.atomic.AtomicReferenceFieldUpdater r0 = kotlin.QJ.A04
            boolean r0 = r0.compareAndSet(r12, r7, r1)
            if (r0 == 0) goto L12
            if (r6 == 0) goto L49
            r12.A06(r6)
        L49:
            if (r5 == 0) goto L76
            goto L61
        L4c:
            java.util.concurrent.atomic.AtomicReferenceFieldUpdater r0 = kotlin.QJ.A04
            r8 = 0
            X.Ph r6 = new X.Ph
            r9 = r14
            r10 = r8
            r11 = r8
            r6.<init>(r7, r8, r9, r10, r11)
            boolean r0 = r0.compareAndSet(r12, r7, r6)
            if (r0 == 0) goto L12
            return
        L5e:
            java.lang.String r0 = "Not completed"
            goto L2a
        L61:
            r5.A1E(r14)     // Catch: java.lang.Throwable -> L65
            return
        L65:
            r3 = move-exception
            X.EN r2 = r12.A02
            java.lang.String r0 = "Exception in resume onCancellation handler for "
            java.lang.String r1 = kotlin.DA.A00(r0, r12)
            X.Nr r0 = new X.Nr
            r0.<init>(r1, r3)
            kotlin.C0161Nn.A00(r0, r2)
        L76:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.QN.A02(java.lang.Object, java.lang.Throwable):void");
    }

    public final void A03(@Nullable Throwable th, @Nullable Throwable th2) {
        if (th == null) {
            if (th2 == null) {
                return;
            } else {
                th = th2;
            }
        } else if (th2 != null) {
            C7e.A00(th, th2);
        }
        StringBuilder A0C = AnonymousClass00.A0C("Fatal exception in coroutines machinery for ");
        A0C.append(this);
        C0161Nn.A00(new OF(AnonymousClass00.A08(". Please read KDoc to 'handleFatalException' method and report this incident to maintainers", A0C), th), (this instanceof QL ? (QL) this : ((QJ) this).A01).getA00());
    }

    @Nullable
    public Throwable A04(@Nullable Object obj) {
        C0207Qj c0207Qj;
        if (!(obj instanceof C0207Qj) || (c0207Qj = (C0207Qj) obj) == null) {
            return null;
        }
        return c0207Qj.A00;
    }

    @Override // java.lang.Runnable
    public final void run() {
        Object ez;
        boolean z;
        ET<T> et;
        EN a00;
        Object A00;
        Object obj;
        QQ qq;
        try {
            z = this instanceof QL;
            QL ql = z ? (QL) this : ((QJ) this).A01;
            et = ql.A02;
            Object obj2 = ql.A01;
            a00 = et.getA00();
            A00 = Po.A00(obj2, a00);
            th = null;
            if (A00 != Po.A01) {
                P5.A01(et, a00);
            }
        } catch (Throwable th) {
            th = th;
            try {
                ez = Es.A00;
            } catch (Throwable th2) {
                ez = new Ez(th2);
            }
        }
        try {
            EN a002 = et.getA00();
            if (z) {
                QL ql2 = (QL) this;
                obj = ql2.A00;
                ql2.A00 = QO.A01;
            } else {
                obj = ((QJ) this)._state;
            }
            Throwable A04 = A04(obj);
            if (A04 != null) {
                C0143Md.A06(A04, et);
            } else if (this.A00 != 1 || (qq = (QQ) a002.A0q(QQ.A00)) == null || qq.A1G()) {
                if ((this instanceof QJ) && (obj instanceof C0189Ph)) {
                    obj = ((C0189Ph) obj).A01;
                }
                et.A1c(obj);
            } else {
                CancellationException A0t = qq.A0t();
                A02(obj, A0t);
                DA.A01(0, A0t);
                C0143Md.A06(A0t, et);
            }
            ez = Es.A00;
            Po.A01(A00, a00);
            A03(th, Result.A00(ez));
        } catch (Throwable th3) {
            Po.A01(A00, a00);
            throw th3;
        }
    }

    public QN(int i) {
        this.A00 = i;
    }
}
