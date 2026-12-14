package X;

import java.util.concurrent.CancellationException;
import kotlin.Unit;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.Intrinsics;

/* renamed from: X.191, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class AnonymousClass191 extends C18M implements Function1 {
    public final void A07(Throwable th) {
        Function1 function1;
        if (this instanceof C022618n) {
            ((C022618n) this).A00.resumeWith(Unit.INSTANCE);
            return;
        }
        if (this instanceof C18T) {
            C18T c18t = (C18T) this;
            C18K c18k = c18t.A03;
            C18P c18p = c18t.A02;
            C18a c18a = c18t.A01;
            Object obj = c18t.A00;
            C18a A05 = C18K.A05(c18a);
            if (A05 != null) {
                while (A05.A00.A3b(new C18T(obj, A05, c18p, c18k), false, false) == C19A.A00) {
                    A05 = C18K.A05(A05);
                    if (A05 == null) {
                    }
                }
                return;
            }
            c18k.A0E(C18K.A02(obj, c18p, c18k));
            return;
        }
        if (this instanceof C022718o) {
            function1 = ((C022718o) this).A00;
        } else {
            if (!(this instanceof C022218i)) {
                if (this instanceof C18a) {
                    C18a c18a2 = (C18a) this;
                    C18K.A0A(c18a2.A08(), c18a2.A00);
                    return;
                }
                C18J c18j = (C18J) this;
                C18F c18f = c18j.A00;
                CancellationException A29 = c18j.A08().A29();
                if (((C18I) c18f).A00 == 2) {
                    C18G c18g = (C18G) c18f.A01;
                    if (c18g._reusableCancellableContinuation != null) {
                        while (true) {
                            Object obj2 = c18g._reusableCancellableContinuation;
                            C17Q c17q = C18H.A00;
                            if (Intrinsics.areEqual(obj2, c17q)) {
                                if (C18G.A04.compareAndSet(c18g, c17q, A29)) {
                                    return;
                                }
                            } else {
                                if (obj2 instanceof Throwable) {
                                    return;
                                }
                                if (C18G.A04.compareAndSet(c18g, obj2, null)) {
                                    break;
                                }
                            }
                        }
                    }
                }
                c18f.A1Q(A29);
                C18F.A05(c18f);
                return;
            }
            C022218i c022218i = (C022218i) this;
            if (!C022218i.A01.compareAndSet(c022218i, 0, 1)) {
                return;
            } else {
                function1 = c022218i.A00;
            }
        }
        function1.invoke(th);
    }
}
