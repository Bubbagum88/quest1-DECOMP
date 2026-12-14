package X;

import com.fasterxml.jackson.databind.jsontype.impl.StdTypeResolverBuilder;
import java.util.Collection;
import java.util.Iterator;

/* renamed from: X.1CW, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1CW {
    public final C19J A09(C13941An c13941An, C1AR c1ar) {
        C19m c19m = (C19m) this;
        C19o c19o = c13941An.A04(c1ar._class).A09;
        C19w A03 = c13941An.A03();
        C18a A02 = A03 instanceof C13961As ? C13961As.A02(c13941An, c19o) : null;
        Collection collection = null;
        if (A02 == null) {
            A02 = c13941An._base._typeResolverBuilder;
            if (A02 == null) {
                return null;
            }
        } else {
            collection = c13941An._subtypeResolver.A02(A03, c13941An, c19o);
        }
        StdTypeResolverBuilder stdTypeResolverBuilder = (StdTypeResolverBuilder) A02;
        if (stdTypeResolverBuilder._defaultImpl == null && c1ar.A0F()) {
            AbstractC11360ux[] abstractC11360uxArr = c19m._factoryConfig._abstractTypeResolvers;
            if (abstractC11360uxArr.length > 0) {
                Iterator A00 = C1Cy.A00(abstractC11360uxArr);
                while (A00.hasNext()) {
                    A00.next();
                }
            }
            Class cls = c1ar._class;
            if (cls != cls) {
                stdTypeResolverBuilder._defaultImpl = cls;
            }
        }
        return A02.A1Q(c13941An, c1ar, collection);
    }
}
