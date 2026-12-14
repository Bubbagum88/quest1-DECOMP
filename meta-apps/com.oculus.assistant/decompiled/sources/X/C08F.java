package X;

import java.io.Serializable;

/* renamed from: X.08F, reason: invalid class name */
/* loaded from: classes.dex */
public final class C08F extends AbstractC02280Ml implements Serializable {
    private final Object writeReplace() {
        return new Serializable() { // from class: X.0Nr
            public static final long serialVersionUID = 0;

            private final Object readResolve() {
                return AbstractC02280Ml.A00;
            }
        };
    }

    @Override // X.AbstractC02280Ml
    public final int A00() {
        return AbstractC02280Ml.A01.A00();
    }

    @Override // X.AbstractC02280Ml
    public final long A01() {
        return AbstractC02280Ml.A01.A01();
    }
}
