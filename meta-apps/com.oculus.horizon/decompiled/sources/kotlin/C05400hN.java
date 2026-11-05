package kotlin;

import java.io.Serializable;

/* renamed from: X.0hN, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C05400hN implements Serializable {
    public static final C05400hN A01 = new C05400hN("N/A", -1, -1, -1, -1);
    public static final long serialVersionUID = 1;
    public final transient Object A00;
    public final int _columnNr;
    public final int _lineNr;
    public final long _totalBytes;
    public final long _totalChars;

    /* JADX WARN: Code restructure failed: missing block: B:10:0x0012, code lost:
    
        if (r0 != null) goto L11;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean equals(java.lang.Object r7) {
        /*
            r6 = this;
            r5 = 1
            if (r7 == r6) goto L3a
            r2 = 0
            if (r7 == 0) goto L14
            boolean r0 = r7 instanceof kotlin.C05400hN
            if (r0 == 0) goto L14
            X.0hN r7 = (kotlin.C05400hN) r7
            java.lang.Object r1 = r6.A00
            java.lang.Object r0 = r7.A00
            if (r1 != 0) goto L15
            if (r0 == 0) goto L1c
        L14:
            return r2
        L15:
            boolean r0 = r1.equals(r0)
            if (r0 != 0) goto L1c
            return r2
        L1c:
            int r1 = r6._lineNr
            int r0 = r7._lineNr
            if (r1 != r0) goto L39
            int r1 = r6._columnNr
            int r0 = r7._columnNr
            if (r1 != r0) goto L39
            long r3 = r6._totalChars
            long r1 = r7._totalChars
            int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
            if (r0 != 0) goto L39
            long r3 = r6._totalBytes
            long r1 = r7._totalBytes
            int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
            if (r0 != 0) goto L39
            return r5
        L39:
            r5 = 0
        L3a:
            return r5
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C05400hN.equals(java.lang.Object):boolean");
    }

    public final int hashCode() {
        Object obj = this.A00;
        return ((((obj == null ? 1 : obj.hashCode()) ^ this._lineNr) + this._columnNr) ^ ((int) this._totalChars)) + ((int) this._totalBytes);
    }

    public final String toString() {
        StringBuilder sbA0c = AnonymousClass000.A0c(80);
        sbA0c.append("[Source: ");
        Object obj = this.A00;
        sbA0c.append(obj == null ? "UNKNOWN" : obj.toString());
        sbA0c.append("; line: ");
        sbA0c.append(this._lineNr);
        sbA0c.append(", column: ");
        sbA0c.append(this._columnNr);
        return AnonymousClass000.A0Y(sbA0c, ']');
    }

    public C05400hN(Object obj, int i, int i2, long j, long j2) {
        this.A00 = obj;
        this._totalBytes = j;
        this._totalChars = j2;
        this._lineNr = i;
        this._columnNr = i2;
    }
}
