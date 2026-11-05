package kotlin;

import java.io.Serializable;
import java.util.Arrays;

/* renamed from: X.2Ii, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2Ii implements Serializable {
    public static final long serialVersionUID = 84430101;
    public final byte certsID;
    public final long maxEarlyDataSize;
    public final byte[] pskVal;
    public final String sni;
    public final byte[] ticket;
    public final long ticketAgeAdd;
    public final long ticketIssuedTime;
    public final long ticketLifetime;
    public boolean useTestTime = false;
    public final String cipher = "TLS_AES_128_GCM_SHA256";

    public C2Ii(String str, byte[] bArr, byte[] bArr2, byte[] bArr3, byte[] bArr4, byte b, long j) throws C2SS {
        this.pskVal = bArr;
        this.maxEarlyDataSize = j;
        this.ticketAgeAdd = C2Rf.A02(bArr2);
        long jA02 = C2Rf.A02(bArr3);
        this.ticketLifetime = (jA02 > 172800 ? 172800L : jA02) * 1000;
        this.ticket = bArr4;
        this.ticketIssuedTime = System.currentTimeMillis();
        this.sni = str;
        this.certsID = b;
    }

    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj == null || getClass() != obj.getClass()) {
            return false;
        }
        return Arrays.equals(this.ticket, ((C2Ii) obj).ticket);
    }

    public final int hashCode() {
        return Arrays.hashCode(this.ticket);
    }

    public final byte A00() {
        return this.certsID;
    }
}
