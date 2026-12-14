package kotlin;

import com.facebook.location.platform.api.LocationRequest;
import java.io.Serializable;
import java.util.Arrays;

/* loaded from: classes.dex */
public final class JX implements Serializable {
    public static final long serialVersionUID = 1;
    public final transient char[] A00;
    public final transient int[] A01;
    public final transient byte[] A02;
    public final String _name;

    public final String A00(byte[] bArr) {
        int length = bArr.length;
        StringBuilder sb = new StringBuilder((length >> 2) + length + (length >> 3));
        int i = LocationRequest.NUM_LOCATIONS_UNLIMITED >> 2;
        int i2 = 0;
        int i3 = length - 3;
        while (i2 <= i3) {
            int i4 = i2 + 1;
            int i5 = i4 + 1;
            int i6 = ((bArr[i2] << 8) | (bArr[i4] & 255)) << 8;
            i2 = i5 + 1;
            int i7 = i6 | (bArr[i5] & 255);
            char[] cArr = this.A00;
            sb.append(cArr[(i7 >> 18) & 63]);
            sb.append(cArr[(i7 >> 12) & 63]);
            sb.append(cArr[(i7 >> 6) & 63]);
            sb.append(cArr[i7 & 63]);
            i--;
            if (i <= 0) {
                sb.append('\\');
                sb.append('n');
                i = i;
            }
        }
        int i8 = length - i2;
        if (i8 > 0) {
            int i9 = i2 + 1;
            int i10 = bArr[i2] << 16;
            if (i8 == 2) {
                i10 |= (bArr[i9] & 255) << 8;
            }
            char[] cArr2 = this.A00;
            sb.append(cArr2[(i10 >> 18) & 63]);
            sb.append(cArr2[(i10 >> 12) & 63]);
            sb.append(i8 == 2 ? cArr2[(i10 >> 6) & 63] : '=');
            sb.append('=');
        }
        return sb.toString();
    }

    public final boolean equals(Object obj) {
        return obj == this;
    }

    public final int hashCode() {
        return this._name.hashCode();
    }

    public Object readResolve() {
        String str = this._name;
        JX jx = JY.A00;
        if (!jx._name.equals(str)) {
            jx = JY.A01;
            if (!jx._name.equals(str)) {
                jx = JY.A03;
                if (!jx._name.equals(str)) {
                    jx = JY.A02;
                    if (!jx._name.equals(str)) {
                        throw AnonymousClass00.A04(AnonymousClass00.A08(str == null ? "<null>" : AnonymousClass08.A05("'", str, "'"), AnonymousClass00.A0B("No Base64Variant with name ")));
                    }
                }
            }
        }
        return jx;
    }

    public JX(JX jx, String str) {
        this.A01 = new int[128];
        this.A00 = new char[64];
        byte[] bArr = new byte[64];
        this.A02 = bArr;
        this._name = str;
        byte[] bArr2 = jx.A02;
        System.arraycopy(bArr2, 0, bArr, 0, bArr2.length);
        char[] cArr = jx.A00;
        System.arraycopy(cArr, 0, this.A00, 0, cArr.length);
        int[] iArr = jx.A01;
        System.arraycopy(iArr, 0, this.A01, 0, iArr.length);
    }

    public final String toString() {
        return this._name;
    }

    public JX(String str, String str2, char c, boolean z) {
        int[] iArr;
        this.A01 = new int[128];
        char[] cArr = new char[64];
        this.A00 = cArr;
        this.A02 = new byte[64];
        this._name = str;
        int length = str2.length();
        if (length == 64) {
            int i = 0;
            str2.getChars(0, length, cArr, 0);
            Arrays.fill(this.A01, -1);
            do {
                char c2 = this.A00[i];
                this.A02[i] = (byte) c2;
                iArr = this.A01;
                iArr[c2] = i;
                i++;
            } while (i < length);
            if (z) {
                iArr[c] = -2;
                return;
            }
            return;
        }
        throw AnonymousClass00.A04(AnonymousClass08.A03("Base64Alphabet length must be exactly 64 (was ", ")", length));
    }
}
