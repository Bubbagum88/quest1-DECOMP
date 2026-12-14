package X;

import java.util.Collection;

/* renamed from: X.18j, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C18j {
    public final C1CC A02(C1AR c1ar, C13931Am c13931Am) {
        C19o c19o = c13931Am.A04(c1ar._class).A09;
        C19w A03 = c13931Am.A03();
        C18a A02 = A03 instanceof C13961As ? C13961As.A02(c13931Am, c19o) : null;
        Collection collection = null;
        if (A02 == null) {
            A02 = c13931Am._base._typeResolverBuilder;
            if (A02 == null) {
                return null;
            }
        } else {
            collection = c13931Am._subtypeResolver.A02(A03, c13931Am, c19o);
        }
        return A02.A1R(c1ar, c13931Am, collection);
    }
}
