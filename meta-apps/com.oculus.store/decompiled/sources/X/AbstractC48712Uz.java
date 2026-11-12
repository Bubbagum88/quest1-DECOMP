package X;

import X.AbstractC48712Uz;
import X.AbstractC48812Vj;
import java.io.IOException;

/* renamed from: X.2Uz, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC48712Uz<MessageType extends AbstractC48712Uz<MessageType, BuilderType>, BuilderType extends AbstractC48812Vj<MessageType, BuilderType>> implements InterfaceC41771zQ {
    public int memoizedHashCode = 0;

    public static C2V2 A07(AbstractC48602Uo abstractC48602Uo) {
        return (C2V2) abstractC48602Uo.A0B(C1VU.A0W);
    }

    public abstract int A08(InterfaceC48682Uw schema);

    public final C41611zA A09() {
        try {
            int iA08 = A08(null);
            AbstractC41601z9 abstractC41601z9 = AbstractC41601z9.A00;
            byte[] bArr = new byte[iA08];
            C2UP c2up = new C2UP(bArr, iA08);
            InterfaceC48682Uw interfaceC48682UwA00 = C48642Us.A02.A00(getClass());
            C2V4 c2v4 = c2up.A01;
            if (c2v4 == null) {
                c2v4 = new C2V4(c2up);
            }
            interfaceC48682UwA00.AOZ(c2v4, this);
            if (c2up.A02 - c2up.A00 == 0) {
                return new C41611zA(bArr);
            }
            throw new IllegalStateException("Did not write as much data as expected.");
        } catch (IOException e) {
            throw new RuntimeException(AbstractC10410d4.A0Y("Serializing ", getClass().getName(), " to a ", "ByteString", " threw an IOException (should never happen)."), e);
        }
    }

    public final byte[] A0A() {
        try {
            int iA08 = A08(null);
            byte[] bArr = new byte[iA08];
            C2UP c2up = new C2UP(bArr, iA08);
            InterfaceC48682Uw interfaceC48682UwA00 = C48642Us.A02.A00(getClass());
            C2V4 c2v4 = c2up.A01;
            if (c2v4 == null) {
                c2v4 = new C2V4(c2up);
            }
            interfaceC48682UwA00.AOZ(c2v4, this);
            if (c2up.A02 - c2up.A00 == 0) {
                return bArr;
            }
            throw new IllegalStateException("Did not write as much data as expected.");
        } catch (IOException e) {
            throw new RuntimeException(AbstractC10410d4.A0Y("Serializing ", getClass().getName(), " to a ", "byte array", " threw an IOException (should never happen)."), e);
        }
    }
}
