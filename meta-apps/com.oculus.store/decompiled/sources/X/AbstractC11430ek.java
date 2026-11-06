package X;

import java.io.IOException;

/* renamed from: X.0ek, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC11430ek {
    /* JADX WARN: Multi-variable type inference failed */
    public static final <T> void A0G(Appendable appendable, T t, C2O1<? super T, ? extends CharSequence> c2o1) throws IOException {
        CharSequence charSequence = t;
        if (c2o1 != null) {
            charSequence = (T) c2o1.ABE(t);
        } else if (t != 0) {
            boolean z = t instanceof CharSequence;
            charSequence = t;
            if (!z) {
                if (t instanceof Character) {
                    appendable.append(((Character) t).charValue());
                    return;
                }
                charSequence = (T) t.toString();
            }
        }
        appendable.append(charSequence);
    }
}
