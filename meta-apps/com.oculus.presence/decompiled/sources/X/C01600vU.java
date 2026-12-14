package X;

import com.facebook.errorreporting.lacrima.collector.critical.DeviceInfoCollector;
import com.oculus.deviceconfigclient.DeviceConfigClientDebugHelper;
import java.io.Serializable;

/* renamed from: X.0vU, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01600vU implements Serializable {
    public static final C01600vU A01 = new C01600vU(DeviceConfigClientDebugHelper.NOT_AVAILABLE, -1, -1, -1, -1);
    public static final long serialVersionUID = 1;
    public final transient Object A00;
    public final int _columnNr;
    public final int _lineNr;
    public final long _totalBytes;
    public final long _totalChars;

    /* JADX WARN: Code restructure failed: missing block: B:9:0x0012, code lost:
    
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
            boolean r0 = r7 instanceof X.C01600vU
            if (r0 == 0) goto L14
            X.0vU r7 = (X.C01600vU) r7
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
        throw new UnsupportedOperationException("Method not decompiled: X.C01600vU.equals(java.lang.Object):boolean");
    }

    public final int hashCode() {
        Object obj = this.A00;
        return ((((obj == null ? 1 : obj.hashCode()) ^ this._lineNr) + this._columnNr) ^ ((int) this._totalChars)) + ((int) this._totalBytes);
    }

    public final String toString() {
        StringBuilder A0V = AnonymousClass003.A0V(80);
        A0V.append("[Source: ");
        Object obj = this.A00;
        A0V.append(obj == null ? DeviceInfoCollector.ANDROID_RUNTIME_UNKNOWN : obj.toString());
        A0V.append("; line: ");
        A0V.append(this._lineNr);
        A0V.append(", column: ");
        A0V.append(this._columnNr);
        return AnonymousClass000.A0l(A0V, ']');
    }

    public C01600vU(Object obj, int i, int i2, long j, long j2) {
        this.A00 = obj;
        this._totalBytes = j;
        this._totalChars = j2;
        this._lineNr = i;
        this._columnNr = i2;
    }
}
