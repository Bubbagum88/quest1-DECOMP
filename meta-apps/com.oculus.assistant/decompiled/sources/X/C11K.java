package X;

import java.util.Collections;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.11K, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C11K implements C12J, Cloneable {
    public static final C11K A02 = new C11K();
    public List A01 = Collections.emptyList();
    public List A00 = Collections.emptyList();

    @Override // X.C12J
    public final C11U A1h(final C130311m c130311m, final C131211w c131211w) {
        Class cls = c131211w.A01;
        if (!Enum.class.isAssignableFrom(cls) && (cls.isAnonymousClass() || cls.isLocalClass())) {
            return new C11U() { // from class: X.11T
                @Override // X.C11U
                public final Object A01(C11W c11w) {
                    c11w.A0O();
                    return null;
                }

                @Override // X.C11U
                public final void A02(C11V c11v, Object obj) {
                    c11v.A05();
                }
            };
        }
        Iterator it = this.A01.iterator();
        if (!it.hasNext()) {
            it = this.A00.iterator();
            if (!it.hasNext()) {
                return null;
            }
        }
        it.next();
        throw AnonymousClass000.A0B("shouldSkipClass");
    }

    public final /* bridge */ /* synthetic */ Object clone() {
        try {
            return super.clone();
        } catch (CloneNotSupportedException e) {
            throw C0SA.A0F(e);
        }
    }
}
