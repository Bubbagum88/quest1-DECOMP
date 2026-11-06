package X;

import java.io.IOException;
import java.io.InputStream;

/* renamed from: X.1vU, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C40441vU extends AbstractC40431vT {
    public final C40501va A00;
    public final C2DO A01;
    public final InterfaceC40391vP A02;
    public final /* synthetic */ C40451vV A03;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C40441vU(C40501va c40501va, C2DO c2do, InterfaceC40921wI interfaceC40921wI, C40451vV c40451vV, InterfaceC40391vP interfaceC40391vP) {
        super(interfaceC40921wI, c40451vV, interfaceC40391vP);
        this.A03 = c40451vV;
        this.A02 = interfaceC40391vP;
        this.A00 = c40501va;
        this.A01 = c2do;
        ((AbstractC40431vT) this).A00 = 0;
    }

    public static final void A02(InputStream inputStream, long j) throws IOException {
        if (j < 0) {
            throw AnonymousClass000.A0V("Failed requirement.");
        }
        while (j > 0) {
            long jSkip = inputStream.skip(j);
            if (jSkip > 0) {
                j -= jSkip;
            } else if (inputStream.read() == -1) {
                return;
            } else {
                j--;
            }
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:100:0x013a, code lost:
    
        r0 = Integer.MAX_VALUE;
     */
    /* JADX WARN: Code restructure failed: missing block: B:101:0x013d, code lost:
    
        if (r4 >= r0) goto L105;
     */
    /* JADX WARN: Code restructure failed: missing block: B:103:0x0141, code lost:
    
        if (r6.A06 != false) goto L105;
     */
    /* JADX WARN: Code restructure failed: missing block: B:105:0x0144, code lost:
    
        ((X.AbstractC40431vT) r14).A00 = r4;
     */
    /* JADX WARN: Code restructure failed: missing block: B:80:0x00fa, code lost:
    
        if (r6.A05 == 6) goto L84;
     */
    /* JADX WARN: Code restructure failed: missing block: B:82:0x00fe, code lost:
    
        if (r6.A01 == r7) goto L84;
     */
    /* JADX WARN: Code restructure failed: missing block: B:83:0x0100, code lost:
    
        r1 = true;
     */
    /* JADX WARN: Code restructure failed: missing block: B:85:0x0104, code lost:
    
        if (r1 == false) goto L120;
     */
    /* JADX WARN: Code restructure failed: missing block: B:86:0x0106, code lost:
    
        r4 = r6.A01;
        r3 = ((X.AbstractC40431vT) r14).A00;
     */
    /* JADX WARN: Code restructure failed: missing block: B:87:0x010a, code lost:
    
        if (r4 <= r3) goto L120;
     */
    /* JADX WARN: Code restructure failed: missing block: B:88:0x010c, code lost:
    
        r2 = java.util.Collections.EMPTY_LIST;
     */
    /* JADX WARN: Code restructure failed: missing block: B:89:0x010e, code lost:
    
        if (r2 == null) goto L99;
     */
    /* JADX WARN: Code restructure failed: missing block: B:91:0x0114, code lost:
    
        if (r2.isEmpty() != false) goto L99;
     */
    /* JADX WARN: Code restructure failed: missing block: B:92:0x0116, code lost:
    
        r1 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:94:0x011b, code lost:
    
        if (r1 >= r2.size()) goto L136;
     */
    /* JADX WARN: Code restructure failed: missing block: B:96:0x0127, code lost:
    
        if (((java.lang.Integer) r2.get(r1)).intValue() <= r3) goto L98;
     */
    /* JADX WARN: Code restructure failed: missing block: B:97:0x0129, code lost:
    
        r0 = ((java.lang.Integer) r2.get(r1)).intValue();
     */
    /* JADX WARN: Code restructure failed: missing block: B:98:0x0134, code lost:
    
        r1 = r1 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:99:0x0137, code lost:
    
        r0 = r3 + 1;
     */
    /* JADX WARN: Removed duplicated region for block: B:64:0x00ca A[Catch: IOException -> 0x0147, IOException -> 0x0150, all -> 0x0159, PHI: r0
  0x00ca: PHI (r0v38 int) = (r0v37 int), (r0v37 int), (r0v48 int) binds: [B:63:0x00c8, B:42:0x009a, B:38:0x0085] A[DONT_GENERATE, DONT_INLINE], TryCatch #3 {IOException -> 0x0150, blocks: (B:20:0x0050, B:22:0x005a, B:24:0x005e, B:26:0x0065, B:28:0x006f, B:29:0x0075, B:77:0x00f0, B:78:0x00f7, B:41:0x008a, B:75:0x00ea, B:76:0x00ec, B:64:0x00ca, B:71:0x00da, B:73:0x00e2, B:74:0x00e4, B:58:0x00b7, B:60:0x00bd, B:61:0x00bf, B:62:0x00c5, B:70:0x00d7, B:69:0x00d4, B:79:0x00f8, B:81:0x00fc, B:107:0x0148, B:108:0x014f), top: B:124:0x0050, outer: #2 }] */
    @Override // X.AbstractC40431vT
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final synchronized boolean A05(X.C39501tl r15, int r16) {
        /*
            Method dump skipped, instructions count: 357
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C40441vU.A05(X.1tl, int):boolean");
    }
}
