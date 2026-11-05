package kotlin;

import com.oculus.ocms.net_nodi.OculusUserAgent;
import java.nio.charset.CharacterCodingException;
import java.nio.charset.Charset;
import java.util.Arrays;
import java.util.List;

/* renamed from: X.1Zw, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1Zw {
    public static final Charset A06 = Charset.forName("UTF-8");
    public C1a2 A00;
    public boolean A01;
    public byte[] A02;
    public byte[] A03;
    public transient int A04;
    public transient String A05;

    public final String A00() {
        String str = this.A05;
        if (str != null) {
            return str;
        }
        try {
            String str2 = new String(this.A03, A06);
            this.A05 = str2;
            return str2;
        } catch (CharacterCodingException e) {
            throw new RuntimeException("Undetected CharacterCodingException", e);
        }
    }

    public final String toString() {
        String string;
        StringBuilder sbA0f = AnonymousClass000.A0f("WS[");
        C1a2 c1a2 = this.A00;
        sbA0f.append(c1a2);
        sbA0f.append(", ");
        sbA0f.append(this.A01 ? "fin" : "inter");
        sbA0f.append(", ");
        byte[] bArr = this.A02;
        sbA0f.append((bArr == null || bArr.length != 4) ? "unmasked" : "masked");
        sbA0f.append(", ");
        byte[] bArr2 = this.A03;
        if (bArr2 == null) {
            string = OculusUserAgent.nullString;
        } else {
            StringBuilder sbA0f2 = AnonymousClass000.A0f("[");
            int length = bArr2.length;
            sbA0f2.append(length);
            sbA0f2.append("b] ");
            if (c1a2 == C1a2.Text) {
                String strA00 = A00();
                if (strA00.length() > 100) {
                    sbA0f2.append(strA00.substring(0, 100));
                    sbA0f2.append("...");
                    string = sbA0f2.toString();
                } else {
                    sbA0f2.append(strA00);
                    string = sbA0f2.toString();
                }
            } else {
                sbA0f2.append("0x");
                for (int i = 0; i < Math.min(length, 50); i++) {
                    sbA0f2.append(Integer.toHexString(bArr2[i] & 255));
                }
                if (length > 50) {
                    sbA0f2.append("...");
                }
                string = sbA0f2.toString();
            }
        }
        sbA0f.append(string);
        return C08520qb.A0m(sbA0f);
    }

    public C1Zw(C1a2 c1a2, List<C1Zw> list) throws C1a3 {
        this.A00 = c1a2;
        this.A01 = true;
        long length = 0;
        while (list.iterator().hasNext()) {
            length += r2.next().A03.length;
        }
        if (length < 0 || length > 2147483647L) {
            throw new C1a3(C1a4.MessageTooBig, "Max frame length has been exceeded.");
        }
        int i = (int) length;
        this.A04 = i;
        byte[] bArr = new byte[i];
        int length2 = 0;
        for (C1Zw c1Zw : list) {
            byte[] bArr2 = c1Zw.A03;
            System.arraycopy(bArr2, 0, bArr, length2, bArr2.length);
            length2 += c1Zw.A03.length;
        }
        this.A03 = bArr;
        this.A04 = i;
        this.A05 = null;
    }

    public C1Zw(C1Zw c1Zw) {
        this.A00 = c1Zw.A00;
        this.A01 = c1Zw.A01;
        byte[] bArr = c1Zw.A03;
        this.A03 = bArr;
        this.A04 = bArr.length;
        this.A05 = null;
        byte[] bArr2 = c1Zw.A02;
        if (bArr2 != null && bArr2.length != 4) {
            throw AnonymousClass000.A0H(C003303x.A09("MaskingKey ", Arrays.toString(bArr2), " hasn't length 4"));
        }
        this.A02 = bArr2;
    }

    public C1Zw(C1a2 c1a2, boolean z) {
        this.A00 = c1a2;
        this.A01 = z;
    }
}
