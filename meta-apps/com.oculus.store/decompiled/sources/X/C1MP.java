package X;

import java.io.Closeable;
import java.io.IOException;
import java.util.logging.Logger;

/* renamed from: X.1MP, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1MP implements Closeable {
    public static final Logger A03 = Logger.getLogger(C16420oc.class.getName());
    public final C1MT A00;
    public final InterfaceC26221Mt A01;
    public final C26201Mr A02;

    public C1MP(InterfaceC26221Mt interfaceC26221Mt) {
        this.A01 = interfaceC26221Mt;
        C26201Mr c26201Mr = new C26201Mr(interfaceC26221Mt);
        this.A02 = c26201Mr;
        this.A00 = new C1MT(c26201Mr);
    }

    public static int A00(byte b, int i, short s) throws IOException {
        if ((b & 8) != 0) {
            i--;
        }
        if (s <= i) {
            return (short) (i - s);
        }
        C16420oc.A01("PROTOCOL_ERROR padding %s > remaining length %s", Short.valueOf(s), Integer.valueOf(i));
        throw C008403u.createAndThrow();
    }

    /* JADX WARN: Code restructure failed: missing block: B:54:0x0123, code lost:
    
        throw new java.io.IOException(X.AbstractC10410d4.A0C("Invalid dynamic table size update ", r1));
     */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:16:0x003f  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private java.util.List<X.C1LW> A01(int r8, short r9, byte r10, int r11) throws java.io.IOException {
        /*
            Method dump skipped, instructions count: 325
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1MP.A01(byte, int, int, short):java.util.ArrayList");
    }

    /* JADX WARN: Code restructure failed: missing block: B:151:0x0278, code lost:
    
        if (r20 == false) goto L136;
     */
    /* JADX WARN: Code restructure failed: missing block: B:152:0x027a, code lost:
    
        r9.A05(X.AbstractC25731Ku.A04, true);
     */
    /* JADX WARN: Multi-variable type inference failed */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean A02(final X.C1NC r22, boolean r23) throws java.io.IOException {
        /*
            Method dump skipped, instructions count: 1214
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1MP.A02(X.1NC, boolean):boolean");
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
        this.A01.close();
    }
}
