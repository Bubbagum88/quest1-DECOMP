package X;

import java.io.IOException;
import java.io.StringWriter;
import java.util.ArrayList;

/* renamed from: X.1ai, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC29001ai {
    @Deprecated
    public AbstractC29001ai() {
    }

    public final String A02() {
        if (!(this instanceof C29011aj)) {
            if (!(this instanceof C29221b4)) {
                throw AnonymousClass000.A0q(AnonymousClass000.A0g(this));
            }
            ArrayList<AbstractC29001ai> arrayList = ((C29221b4) this).A00;
            int size = arrayList.size();
            if (size == 1) {
                return arrayList.get(0).A02();
            }
            throw AbstractC10410d4.A05("Array must have size 1, but has size ", size);
        }
        C29011aj c29011aj = (C29011aj) this;
        Object objA03 = c29011aj.A00;
        if (objA03 instanceof String) {
            return (String) objA03;
        }
        if (objA03 instanceof Number) {
            objA03 = c29011aj.A03();
        } else if (!(objA03 instanceof Boolean)) {
            throw new AssertionError(AnonymousClass003.A0b("Unexpected value type: ", objA03));
        }
        return objA03.toString();
    }

    public final String toString() throws IllegalAccessException, IllegalArgumentException {
        try {
            StringWriter stringWriter = new StringWriter();
            C1YU c1yu = new C1YU(stringWriter);
            c1yu.A02 = C1VU.A00;
            AbstractC28981ag.A0F.A06(c1yu, this);
            return stringWriter.toString();
        } catch (IOException e) {
            throw new AssertionError(e);
        }
    }
}
