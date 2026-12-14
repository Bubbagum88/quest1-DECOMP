package kotlin;

import java.io.Serializable;
import java.lang.annotation.Annotation;
import java.lang.reflect.Member;

/* renamed from: X.0pk, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0pk extends AbstractC07231Br implements Serializable {
    public static final long serialVersionUID = 7364428299211355871L;
    public final transient C07281Bw A00;

    public abstract Class<?> A0L();

    public abstract Object A0M(Object obj) throws UnsupportedOperationException, IllegalArgumentException;

    public abstract Member A0N();

    public final void A0P(Annotation annotation) {
        this.A00.A04(annotation);
    }

    public final void A0Q(Annotation annotation) {
        this.A00.A03(annotation);
    }

    public C0pk(C07281Bw c07281Bw) {
        this.A00 = c07281Bw;
    }

    public final C07281Bw A0K() {
        return this.A00;
    }

    public final void A0O() {
        C1tn.A06(A0N());
    }
}
