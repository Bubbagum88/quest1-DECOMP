package X;

import X.AbstractC48802Vi;
import X.C2V0;
import java.io.IOException;

/* renamed from: X.2V0, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C2V0<MessageType extends C2V0<MessageType, BuilderType>, BuilderType extends AbstractC48802Vi<MessageType, BuilderType>> implements InterfaceC41761zP {
    public int A00 = 0;

    public final int A01(C2V5 schema) {
        int iA9g;
        AbstractC48622Uq abstractC48622Uq = (AbstractC48622Uq) this;
        if (AnonymousClass002.A1I(abstractC48622Uq.A00 & AbstractC48602Uo.MUTABLE_FLAG_MASK)) {
            if (schema == null) {
                schema = C48652Ut.A02.A00(abstractC48622Uq.getClass());
            }
            iA9g = schema.A9g(abstractC48622Uq);
            if (iA9g < 0) {
                throw AbstractC10410d4.A05("serialized size must be non-negative, was ", iA9g);
            }
        } else {
            iA9g = abstractC48622Uq.A00 & Integer.MAX_VALUE;
            if (iA9g == Integer.MAX_VALUE) {
                if (schema == null) {
                    schema = C48652Ut.A02.A00(abstractC48622Uq.getClass());
                }
                int iA9g2 = schema.A9g(abstractC48622Uq);
                if (iA9g2 < 0) {
                    throw AbstractC10410d4.A05("serialized size must be non-negative, was ", iA9g2);
                }
                abstractC48622Uq.A00 = (iA9g2 & Integer.MAX_VALUE) | (abstractC48622Uq.A00 & AbstractC48602Uo.MUTABLE_FLAG_MASK);
                return iA9g2;
            }
        }
        return iA9g;
    }

    public final byte[] A02() {
        try {
            int iA01 = A01(null);
            byte[] bArr = new byte[iA01];
            C2UI c2ui = new C2UI(bArr, iA01);
            C2V5 c2v5A00 = C48652Ut.A02.A00(getClass());
            C2V3 c2v3 = c2ui.A01;
            if (c2v3 == null) {
                c2v3 = new C2V3(c2ui);
            }
            c2v5A00.AOY(c2v3, this);
            if (c2ui.A02 - c2ui.A00 == 0) {
                return bArr;
            }
            throw AnonymousClass000.A0Y("Did not write as much data as expected.");
        } catch (IOException e) {
            throw AnonymousClass000.A0e(AbstractC10410d4.A0Y("Serializing ", AnonymousClass002.A0k(this), " to a ", "byte array", " threw an IOException (should never happen)."), e);
        }
    }
}
