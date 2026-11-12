package X;

import java.util.Set;

/* renamed from: X.15d, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC229515d {
    public static final <Type> C229615e<Type> A00(int i) {
        return new C229615e<>(new C21180yG(i));
    }

    public static final <Type> Set<Type> A01(int i) {
        boolean z;
        Set<Type> set = (Set) C24621Dd.A00(C24711Do.A00(), i);
        if (set instanceof C24431Cb) {
            C24431Cb c24431Cb = (C24431Cb) set;
            synchronized (c24431Cb) {
                z = c24431Cb.A06;
            }
            if (z) {
                c24431Cb.A05 = C24621Dd.A03;
                c24431Cb.A06 = false;
            }
        }
        C12060fs.A0L(set);
        return set;
    }
}
