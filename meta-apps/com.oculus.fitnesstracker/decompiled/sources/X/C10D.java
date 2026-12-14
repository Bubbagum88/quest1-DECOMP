package X;

import java.io.Serializable;

/* renamed from: X.10D, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C10D extends C10C implements Serializable {
    private final Object writeReplace() {
        return new Serializable() { // from class: X.10E
            public static final long serialVersionUID = 0;

            private final Object readResolve() {
                return C10C.A00;
            }
        };
    }
}
