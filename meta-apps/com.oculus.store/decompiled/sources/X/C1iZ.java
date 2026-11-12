package X;

import java.io.IOException;

/* renamed from: X.1iZ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1iZ implements InterfaceC34541ko {
    public final InterfaceC33241iM A00;

    public C1iZ(InterfaceC33241iM interfaceC33241iM) {
        C12060fs.A0P(interfaceC33241iM, 0);
        this.A00 = interfaceC33241iM;
    }

    @Override // X.InterfaceC34541ko
    public final boolean AB2() {
        return ((C33361iY) this.A00).A00.inTransaction();
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Code restructure failed: missing block: B:62:0x010a, code lost:
    
        if (r4.equals(r0) == false) goto L17;
     */
    /* JADX WARN: Code restructure failed: missing block: B:66:0x0115, code lost:
    
        if (r4.equals("PRA") != false) goto L67;
     */
    /* JADX WARN: Code restructure failed: missing block: B:67:0x0117, code lost:
    
        r4 = new X.C33411ie(r2, r12);
        r4.A02 = new int[0];
        r4.A03 = new long[0];
        r4.A01 = new double[0];
        r4.A04 = new java.lang.String[0];
        r4.A05 = new byte[0][];
     */
    /* JADX WARN: Code restructure failed: missing block: B:68:0x0130, code lost:
    
        return r4;
     */
    /* JADX WARN: Removed duplicated region for block: B:27:0x0073  */
    /* JADX WARN: Removed duplicated region for block: B:29:0x007b  */
    /* JADX WARN: Removed duplicated region for block: B:33:0x00ae  */
    /* JADX WARN: Removed duplicated region for block: B:42:0x00cf  */
    /* JADX WARN: Removed duplicated region for block: B:43:0x00d2  */
    /* JADX WARN: Removed duplicated region for block: B:46:0x00da  */
    /* JADX WARN: Removed duplicated region for block: B:47:0x00dd  */
    /* JADX WARN: Removed duplicated region for block: B:56:0x00fa  */
    /* JADX WARN: Removed duplicated region for block: B:65:0x0111  */
    @Override // X.InterfaceC34541ko
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final X.InterfaceC33441ih AIm(final java.lang.String r12) {
        /*
            Method dump skipped, instructions count: 362
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1iZ.AIm(java.lang.String):X.1ih");
    }

    @Override // X.InterfaceC34541ko, java.lang.AutoCloseable
    public final void close() throws IOException {
        this.A00.close();
    }
}
