package kotlin;

import java.util.concurrent.CancellationException;
import kotlin.Metadata;
import kotlin.jvm.JvmField;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u00004\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0003\n\u0002\b\u000e\b \u0018\u0000*\u0006\b\u0000\u0010\u0001 \u00002\u00060\u0002j\u0002`\u0003B\r\u0012\u0006\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006J\u001f\u0010\u000b\u001a\u00020\f2\b\u0010\r\u001a\u0004\u0018\u00010\u000e2\u0006\u0010\u000f\u001a\u00020\u0010H\u0010¢\u0006\u0002\b\u0011J\u0019\u0010\u0012\u001a\u0004\u0018\u00010\u00102\b\u0010\u0013\u001a\u0004\u0018\u00010\u000eH\u0010¢\u0006\u0002\b\u0014J\u001f\u0010\u0015\u001a\u0002H\u0001\"\u0004\b\u0001\u0010\u00012\b\u0010\u0013\u001a\u0004\u0018\u00010\u000eH\u0010¢\u0006\u0004\b\u0016\u0010\u0017J\u001a\u0010\u0018\u001a\u00020\f2\b\u0010\u0019\u001a\u0004\u0018\u00010\u00102\b\u0010\u001a\u001a\u0004\u0018\u00010\u0010J\u0006\u0010\u001b\u001a\u00020\fJ\u000f\u0010\u001c\u001a\u0004\u0018\u00010\u000eH ¢\u0006\u0002\b\u001dR\u0018\u0010\u0007\u001a\b\u0012\u0004\u0012\u00028\u00000\bX \u0004¢\u0006\u0006\u001a\u0004\b\t\u0010\nR\u0012\u0010\u0004\u001a\u00020\u00058\u0006@\u0006X\u0087\u000e¢\u0006\u0002\n\u0000¨\u0006\u001e"}, d2 = {"Lkotlinx/coroutines/DispatchedTask;", "T", "Lkotlinx/coroutines/scheduling/Task;", "Lkotlinx/coroutines/SchedulerTask;", "resumeMode", "", "(I)V", "delegate", "Lkotlin/coroutines/Continuation;", "getDelegate$kotlinx_coroutines_core", "()Lkotlin/coroutines/Continuation;", "cancelCompletedResult", "", "takenState", "", "cause", "", "cancelCompletedResult$kotlinx_coroutines_core", "getExceptionalResult", "state", "getExceptionalResult$kotlinx_coroutines_core", "getSuccessfulResult", "getSuccessfulResult$kotlinx_coroutines_core", "(Ljava/lang/Object;)Ljava/lang/Object;", "handleFatalException", "exception", "finallyException", "run", "takeState", "takeState$kotlinx_coroutines_core", "kotlinx-coroutines-core"}, k = 1, mv = {1, 6, 0}, xi = 48)
/* renamed from: X.1b1, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1b1<T> extends AbstractRunnableC06171cj {
    public static final String __redex_internal_original_name = "DispatchedTask";

    @JvmField
    public int A00;

    /* JADX WARN: Finally extract failed */
    @Override // java.lang.Runnable
    public final void run() {
        Object c03330am;
        Object obj;
        C1b6 c1b6A12;
        try {
            boolean z = this instanceof C1b0;
            C1b0 c1b0 = z ? (C1b0) this : ((C1az) this).A01;
            InterfaceC03180aC<T> interfaceC03180aC = c1b0.A02;
            Object obj2 = c1b0.A01;
            C0a6 c0a6A2m = interfaceC03180aC.getA02();
            Object objA00 = C1c6.A00(obj2, c0a6A2m);
            th = null;
            C05921ax c05921axA02 = objA00 != C1c6.A01 ? C05891au.A02(objA00, interfaceC03180aC, c0a6A2m) : null;
            try {
                C0a6 c0a6A2m2 = interfaceC03180aC.getA02();
                if (z) {
                    C1b0 c1b02 = (C1b0) this;
                    obj = c1b02.A00;
                    c1b02.A00 = C1b2.A01;
                } else {
                    obj = ((C1az) this)._state;
                }
                Throwable thA09 = A09(obj);
                if (thA09 == null) {
                    int i = this.A00;
                    if ((i != 1 && i != 2) || (c1b6A12 = C04790l0.A12(c0a6A2m2)) == null || c1b6A12.A43()) {
                        if ((this instanceof C1az) && (obj instanceof C1Qu)) {
                            obj = ((C1Qu) obj).A01;
                        }
                        interfaceC03180aC.A5u(obj);
                    } else {
                        CancellationException cancellationExceptionA2l = c1b6A12.A2l();
                        A07(obj, cancellationExceptionA2l);
                        C0Z0.A06(cancellationExceptionA2l, 0);
                        C04790l0.A1I(cancellationExceptionA2l, interfaceC03180aC);
                    }
                } else {
                    C04790l0.A1I(thA09, interfaceC03180aC);
                }
                c03330am = C03310ae.A00;
                if (c05921axA02 == null || c05921axA02.A0H()) {
                    C1c6.A01(objA00, c0a6A2m);
                }
            } catch (Throwable th) {
                if (c05921axA02 == null || c05921axA02.A0H()) {
                    C1c6.A01(objA00, c0a6A2m);
                }
                throw th;
            }
        } catch (Throwable th2) {
            th = th2;
            try {
                c03330am = C03310ae.A00;
            } catch (Throwable th3) {
                c03330am = new C03330am(th3);
            }
        }
        A08(th, Result.A00(c03330am));
    }

    /* JADX WARN: Code restructure failed: missing block: B:19:0x002f, code lost:
    
        throw kotlin.C04780kz.A0j(r0);
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A07(@org.jetbrains.annotations.Nullable java.lang.Object r14, @org.jetbrains.annotations.NotNull java.lang.Throwable r15) {
        /*
            r13 = this;
            boolean r0 = r13 instanceof kotlin.C1b0
            if (r0 == 0) goto L10
            boolean r0 = r14 instanceof kotlin.C1Qv
            if (r0 == 0) goto L65
            java.lang.String r1 = "invoke"
            java.lang.NullPointerException r0 = new java.lang.NullPointerException
            r0.<init>(r1)
            throw r0
        L10:
            r1 = r13
            X.1az r1 = (kotlin.C1az) r1
        L13:
            java.lang.Object r8 = r1._state
            boolean r0 = r8 instanceof kotlin.C0YQ
            if (r0 != 0) goto L62
            boolean r0 = r8 instanceof kotlin.C06051bm
            if (r0 != 0) goto L65
            boolean r0 = r8 instanceof kotlin.C1Qu
            r5 = r15
            if (r0 == 0) goto L50
            r2 = r8
            X.1Qu r2 = (kotlin.C1Qu) r2
            java.lang.Throwable r0 = r2.A02
            if (r0 == 0) goto L30
            java.lang.String r0 = "Must be called at most once"
        L2b:
            java.lang.IllegalStateException r0 = kotlin.C04780kz.A0j(r0)
            throw r0
        L30:
            java.lang.Object r3 = r2.A01
            X.1TN r7 = r2.A04
            X.0IF<java.lang.Throwable, X.0ae> r6 = r2.A03
            java.lang.Object r4 = r2.A00
            X.1Qu r2 = new X.1Qu
            r2.<init>(r3, r4, r5, r6, r7)
            java.util.concurrent.atomic.AtomicReferenceFieldUpdater r0 = kotlin.C1az.A04
            boolean r0 = r0.compareAndSet(r1, r8, r2)
            if (r0 == 0) goto L13
            if (r7 == 0) goto L4a
            r1.A0E(r15, r7)
        L4a:
            if (r6 == 0) goto L65
            r1.A0D(r15, r6)
            return
        L50:
            java.util.concurrent.atomic.AtomicReferenceFieldUpdater r0 = kotlin.C1az.A04
            r9 = 0
            X.1Qu r7 = new X.1Qu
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
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C1b1.A07(java.lang.Object, java.lang.Throwable):void");
    }

    public final void A08(@Nullable final Throwable th, @Nullable Throwable th2) {
        if (th == null) {
            if (th2 == null) {
                return;
            } else {
                th = th2;
            }
        } else if (th2 != null) {
            C0JI.A01(th, th2);
        }
        final String strA0Q = AnonymousClass000.A0Q(". Please read KDoc to 'handleFatalException' method and report this incident to maintainers", AnonymousClass000.A0W(this, "Fatal exception in coroutines machinery for "));
        C1Ue.A00(new Error(strA0Q, th) { // from class: X.1UK
        }, (this instanceof C1b0 ? (C1b0) this : ((C1az) this).A01).getA02());
    }

    @Nullable
    public Throwable A09(@Nullable Object obj) {
        C06051bm c06051bm;
        if (!(obj instanceof C06051bm) || (c06051bm = (C06051bm) obj) == null) {
            return null;
        }
        return c06051bm.A00;
    }

    public C1b1(int i) {
        this.A00 = i;
    }
}
