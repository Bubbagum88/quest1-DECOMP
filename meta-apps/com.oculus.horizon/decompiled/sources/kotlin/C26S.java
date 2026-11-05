package kotlin;

import com.oculus.aidl.OVRServiceInterface;
import com.oculus.mediaupload.logging.UploadEventFields;
import java.util.concurrent.CancellationException;
import kotlin.Metadata;
import kotlin.jvm.JvmField;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u00004\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0003\n\u0002\b\u000e\b \u0018\u0000*\u0006\b\u0000\u0010\u0001 \u00002\u00060\u0002j\u0002`\u0003B\r\u0012\u0006\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006J\u001f\u0010\u000b\u001a\u00020\f2\b\u0010\r\u001a\u0004\u0018\u00010\u000e2\u0006\u0010\u000f\u001a\u00020\u0010H\u0010¢\u0006\u0002\b\u0011J\u0019\u0010\u0012\u001a\u0004\u0018\u00010\u00102\b\u0010\u0013\u001a\u0004\u0018\u00010\u000eH\u0010¢\u0006\u0002\b\u0014J\u001f\u0010\u0015\u001a\u0002H\u0001\"\u0004\b\u0001\u0010\u00012\b\u0010\u0013\u001a\u0004\u0018\u00010\u000eH\u0010¢\u0006\u0004\b\u0016\u0010\u0017J\u001a\u0010\u0018\u001a\u00020\f2\b\u0010\u0019\u001a\u0004\u0018\u00010\u00102\b\u0010\u001a\u001a\u0004\u0018\u00010\u0010J\u0006\u0010\u001b\u001a\u00020\fJ\u000f\u0010\u001c\u001a\u0004\u0018\u00010\u000eH ¢\u0006\u0002\b\u001dR\u0018\u0010\u0007\u001a\b\u0012\u0004\u0012\u00028\u00000\bX \u0004¢\u0006\u0006\u001a\u0004\b\t\u0010\nR\u0012\u0010\u0004\u001a\u00020\u00058\u0006@\u0006X\u0087\u000e¢\u0006\u0002\n\u0000¨\u0006\u001e"}, d2 = {"Lkotlinx/coroutines/DispatchedTask;", "T", "Lkotlinx/coroutines/scheduling/Task;", "Lkotlinx/coroutines/SchedulerTask;", "resumeMode", "", "(I)V", "delegate", "Lkotlin/coroutines/Continuation;", "getDelegate$kotlinx_coroutines_core", "()Lkotlin/coroutines/Continuation;", "cancelCompletedResult", "", "takenState", "", "cause", "", "cancelCompletedResult$kotlinx_coroutines_core", "getExceptionalResult", "state", "getExceptionalResult$kotlinx_coroutines_core", "getSuccessfulResult", "getSuccessfulResult$kotlinx_coroutines_core", "(Ljava/lang/Object;)Ljava/lang/Object;", "handleFatalException", UploadEventFields.EXCEPTION, "finallyException", "run", "takeState", "takeState$kotlinx_coroutines_core", "kotlinx-coroutines-core"}, k = 1, mv = {1, 6, 0}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* renamed from: X.26S, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C26S<T> extends AbstractRunnableC101427p {
    public static final String __redex_internal_original_name = "DispatchedTask";

    @JvmField
    public int A00;

    /* JADX WARN: Finally extract failed */
    @Override // java.lang.Runnable
    public final void run() {
        Object c03100b0;
        Object obj;
        InterfaceC098026b interfaceC098026bA11;
        try {
            boolean z = this instanceof C26R;
            C26R c26r = z ? (C26R) this : ((C26Q) this).A01;
            InterfaceC03290bb<T> interfaceC03290bb = c26r.A02;
            Object obj2 = c26r.A01;
            InterfaceC03320bf interfaceC03320bfA2i = interfaceC03290bb.getA02();
            Object objA00 = C101327m.A00(obj2, interfaceC03320bfA2i);
            th = null;
            C26H c26hA02 = objA00 != C101327m.A01 ? C26G.A02(objA00, interfaceC03290bb, interfaceC03320bfA2i) : null;
            try {
                InterfaceC03320bf interfaceC03320bfA2i2 = interfaceC03290bb.getA02();
                if (z) {
                    C26R c26r2 = (C26R) this;
                    obj = c26r2.A00;
                    c26r2.A00 = C26T.A01;
                } else {
                    obj = ((C26Q) this)._state;
                }
                Throwable thA09 = A09(obj);
                if (thA09 == null) {
                    int i = this.A00;
                    if ((i != 1 && i != 2) || (interfaceC098026bA11 = C08540qd.A11(interfaceC03320bfA2i2)) == null || interfaceC098026bA11.isActive()) {
                        if ((this instanceof C26Q) && (obj instanceof C23c)) {
                            obj = ((C23c) obj).A01;
                        }
                        interfaceC03290bb.A7K(obj);
                    } else {
                        CancellationException cancellationExceptionA2f = interfaceC098026bA11.A2f();
                        A07(obj, cancellationExceptionA2f);
                        C03900dT.A01(0, cancellationExceptionA2f);
                        C08530qc.A1O(cancellationExceptionA2f, interfaceC03290bb);
                    }
                } else {
                    C08530qc.A1O(thA09, interfaceC03290bb);
                }
                c03100b0 = C03120b7.A00;
                if (c26hA02 == null || c26hA02.A0H()) {
                    C101327m.A01(objA00, interfaceC03320bfA2i);
                }
            } catch (Throwable th) {
                if (c26hA02 == null || c26hA02.A0H()) {
                    C101327m.A01(objA00, interfaceC03320bfA2i);
                }
                throw th;
            }
        } catch (Throwable th2) {
            th = th2;
            try {
                c03100b0 = C03120b7.A00;
            } catch (Throwable th3) {
                c03100b0 = new C03100b0(th3);
            }
        }
        A08(th, Result.A00(c03100b0));
    }

    /* JADX WARN: Code restructure failed: missing block: B:19:0x0033, code lost:
    
        throw kotlin.AnonymousClass000.A0J(r0.toString());
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A07(@org.jetbrains.annotations.Nullable java.lang.Object r14, @org.jetbrains.annotations.NotNull java.lang.Throwable r15) {
        /*
            r13 = this;
            boolean r0 = r13 instanceof kotlin.C26R
            if (r0 == 0) goto L10
            boolean r0 = r14 instanceof kotlin.C23s
            if (r0 == 0) goto L69
            java.lang.String r1 = "invoke"
            java.lang.NullPointerException r0 = new java.lang.NullPointerException
            r0.<init>(r1)
            throw r0
        L10:
            r1 = r13
            X.26Q r1 = (kotlin.C26Q) r1
        L13:
            java.lang.Object r8 = r1._state
            boolean r0 = r8 instanceof kotlin.InterfaceC04160eC
            if (r0 != 0) goto L66
            boolean r0 = r8 instanceof kotlin.C27A
            if (r0 != 0) goto L69
            boolean r0 = r8 instanceof kotlin.C23c
            r5 = r15
            if (r0 == 0) goto L54
            r2 = r8
            X.23c r2 = (kotlin.C23c) r2
            java.lang.Throwable r0 = r2.A02
            if (r0 == 0) goto L34
            java.lang.String r0 = "Must be called at most once"
        L2b:
            java.lang.String r0 = r0.toString()
            java.lang.IllegalStateException r0 = kotlin.AnonymousClass000.A0J(r0)
            throw r0
        L34:
            java.lang.Object r3 = r2.A01
            X.28z r7 = r2.A04
            X.0C8<java.lang.Throwable, X.0b7> r6 = r2.A03
            java.lang.Object r4 = r2.A00
            X.23c r2 = new X.23c
            r2.<init>(r3, r4, r5, r6, r7)
            java.util.concurrent.atomic.AtomicReferenceFieldUpdater r0 = kotlin.C26Q.A04
            boolean r0 = r0.compareAndSet(r1, r8, r2)
            if (r0 == 0) goto L13
            if (r7 == 0) goto L4e
            r1.A0E(r15, r7)
        L4e:
            if (r6 == 0) goto L69
            r1.A0D(r15, r6)
            return
        L54:
            java.util.concurrent.atomic.AtomicReferenceFieldUpdater r0 = kotlin.C26Q.A04
            r9 = 0
            X.23c r7 = new X.23c
            r10 = r15
            r11 = r9
            r12 = r9
            r7.<init>(r8, r9, r10, r11, r12)
            boolean r0 = r0.compareAndSet(r1, r8, r7)
            if (r0 == 0) goto L13
            return
        L66:
            java.lang.String r0 = "Not completed"
            goto L2b
        L69:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C26S.A07(java.lang.Object, java.lang.Throwable):void");
    }

    public final void A08(@Nullable final Throwable th, @Nullable Throwable th2) {
        if (th == null) {
            if (th2 == null) {
                return;
            } else {
                th = th2;
            }
        } else if (th2 != null) {
            C0F1.A01(th, th2);
        }
        final String strA0U = AnonymousClass000.A0U(". Please read KDoc to 'handleFatalException' method and report this incident to maintainers", AnonymousClass000.A0d(this, "Fatal exception in coroutines machinery for "));
        C20E.A00(new Error(strA0U, th) { // from class: X.20L
        }, (this instanceof C26R ? (C26R) this : ((C26Q) this).A01).getA02());
    }

    @Nullable
    public Throwable A09(@Nullable Object obj) {
        C27A c27a;
        if (!(obj instanceof C27A) || (c27a = (C27A) obj) == null) {
            return null;
        }
        return c27a.A00;
    }

    public C26S(int i) {
        this.A00 = i;
    }
}
