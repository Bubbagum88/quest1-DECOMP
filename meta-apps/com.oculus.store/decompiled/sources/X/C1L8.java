package X;

import java.io.EOFException;
import java.io.IOException;
import java.io.ObjectInputStream;
import java.io.ObjectOutputStream;
import java.io.Serializable;
import java.lang.reflect.Field;
import java.security.MessageDigest;
import java.security.NoSuchAlgorithmException;
import java.util.Arrays;

/* renamed from: X.1L8, reason: invalid class name */
/* loaded from: classes.dex */
public class C1L8 implements Serializable, Comparable<C1L8> {
    public static final C1L8 A02 = new C1L8(new byte[0]);
    public static final long serialVersionUID = 1;
    public transient int A00;
    public transient String A01;
    public final byte[] data;

    public C1L8(byte[] bArr) {
        C12060fs.A0P(bArr, 0);
        this.data = bArr;
    }

    private final void readObject(ObjectInputStream objectInputStream) throws IllegalAccessException, NoSuchFieldException, IOException, SecurityException, IllegalArgumentException {
        int i = objectInputStream.readInt();
        if (i < 0) {
            throw AbstractC10410d4.A00("byteCount < 0: ", i);
        }
        byte[] bArr = new byte[i];
        int i2 = 0;
        while (i2 < i) {
            int i3 = objectInputStream.read(bArr, i2, i - i2);
            if (i3 == -1) {
                throw new EOFException();
            }
            i2 += i3;
        }
        Field declaredField = C1L8.class.getDeclaredField("data");
        declaredField.setAccessible(true);
        declaredField.set(this, bArr);
    }

    private final void writeObject(ObjectOutputStream objectOutputStream) throws IOException {
        objectOutputStream.writeInt(this.data.length);
        objectOutputStream.write(this.data);
    }

    public final String A01() {
        int i;
        if (this instanceof C1LR) {
            return new C1L8(A0C()).A01();
        }
        byte[] bArr = this.data;
        byte[] bArr2 = C1L7.A00;
        C12060fs.A0P(bArr, 0);
        C12060fs.A0P(bArr2, 1);
        int length = bArr.length;
        byte[] bArr3 = new byte[((length + 2) / 3) * 4];
        int i2 = length - (length % 3);
        int i3 = 0;
        int i4 = 0;
        while (i3 < i2) {
            byte b = bArr[i3];
            int i5 = i3 + 2;
            byte b2 = bArr[i3 + 1];
            i3 += 3;
            byte b3 = bArr[i5];
            bArr3[i4] = bArr2[(b & 255) >> 2];
            bArr3[i4 + 1] = bArr2[((b & 3) << 4) | ((b2 & 255) >> 4)];
            int i6 = i4 + 3;
            bArr3[i4 + 2] = bArr2[((b2 & 15) << 2) | ((b3 & 255) >> 6)];
            i4 += 4;
            bArr3[i6] = bArr2[b3 & 63];
        }
        int i7 = length - i2;
        if (i7 != 1) {
            if (i7 == 2) {
                byte b4 = bArr[i3];
                byte b5 = bArr[i3 + 1];
                bArr3[i4] = bArr2[(b4 & 255) >> 2];
                bArr3[i4 + 1] = bArr2[((b4 & 3) << 4) | ((b5 & 255) >> 4)];
                i = i4 + 3;
                bArr3[i4 + 2] = bArr2[(b5 & 15) << 2];
            }
            return new String(bArr3, AbstractC30771dn.A05);
        }
        byte b6 = bArr[i3];
        bArr3[i4] = bArr2[(b6 & 255) >> 2];
        bArr3[i4 + 1] = bArr2[(b6 & 3) << 4];
        i = i4 + 3;
        bArr3[i4 + 2] = 61;
        bArr3[i] = 61;
        return new String(bArr3, AbstractC30771dn.A05);
    }

    public final String A02() {
        String str = this.A01;
        if (str != null) {
            return str;
        }
        byte[] bArrA0B = A0B();
        C12060fs.A0P(bArrA0B, 0);
        String str2 = new String(bArrA0B, AbstractC30771dn.A05);
        this.A01 = str2;
        return str2;
    }

    public byte A03(int i) {
        return this.data[i];
    }

    public int A04() {
        return this.data.length;
    }

    public String A05() {
        byte[] bArr = this.data;
        char[] cArr = new char[bArr.length * 2];
        int i = 0;
        for (byte b : bArr) {
            int i2 = i + 1;
            char[] cArr2 = C1L9.A00;
            cArr[i] = cArr2[(b >> 4) & 15];
            i += 2;
            cArr[i2] = cArr2[b & 15];
        }
        return new String(cArr);
    }

    public C1L8 A06() {
        int i = 0;
        while (true) {
            byte[] bArr = this.data;
            int length = bArr.length;
            if (i >= length) {
                return this;
            }
            byte b = bArr[i];
            if (b >= 65 && b <= 90) {
                byte[] bArrCopyOf = Arrays.copyOf(bArr, length);
                C12060fs.A0L(bArrCopyOf);
                bArrCopyOf[i] = (byte) (b + 32);
                for (int i2 = i + 1; i2 < bArrCopyOf.length; i2++) {
                    byte b2 = bArrCopyOf[i2];
                    if (b2 >= 65 && b2 <= 90) {
                        bArrCopyOf[i2] = (byte) (b2 + 32);
                    }
                }
                return new C1L8(bArrCopyOf);
            }
            i++;
        }
    }

    public C1L8 A07(String str) throws NoSuchAlgorithmException {
        C12060fs.A0P(str, 0);
        MessageDigest messageDigest = MessageDigest.getInstance(str);
        messageDigest.update(this.data, 0, A04());
        byte[] bArrDigest = messageDigest.digest();
        C12060fs.A0O(bArrDigest);
        return new C1L8(bArrDigest);
    }

    public void A08(C26051Mc c26051Mc, int i, int i2) {
        C12060fs.A0P(c26051Mc, 0);
        c26051Mc.AOP(this.data, i, i2);
    }

    public boolean A09(C1L8 c1l8, int i, int i2, int i3) {
        C12060fs.A0P(c1l8, 1);
        return c1l8.A0A(this.data, i2, i, i3);
    }

    public boolean A0A(byte[] bArr, int i, int i2, int i3) {
        C12060fs.A0P(bArr, 1);
        if (i >= 0) {
            byte[] bArr2 = this.data;
            if (i <= bArr2.length - i3 && i2 >= 0 && i2 <= bArr.length - i3) {
                for (int i4 = 0; i4 < i3; i4++) {
                    if (bArr2[i4 + i] == bArr[i4 + i2]) {
                    }
                }
                return true;
            }
        }
        return false;
    }

    public byte[] A0B() {
        return this.data;
    }

    public byte[] A0C() {
        byte[] bArr = this.data;
        byte[] bArrCopyOf = Arrays.copyOf(bArr, bArr.length);
        C12060fs.A0L(bArrCopyOf);
        return bArrCopyOf;
    }

    @Override // java.lang.Comparable
    public final /* bridge */ /* synthetic */ int compareTo(C1L8 c1l8) {
        C1L8 c1l82 = c1l8;
        C12060fs.A0P(c1l82, 0);
        int iA04 = A04();
        int iA042 = c1l82.A04();
        int iMin = Math.min(iA04, iA042);
        for (int i = 0; i < iMin; i++) {
            int iA03 = A03(i) & 255;
            int iA032 = c1l82.A03(i) & 255;
            if (iA03 != iA032) {
                return iA03 < iA032 ? -1 : 1;
            }
        }
        if (iA04 == iA042) {
            return 0;
        }
        return iA04 < iA042 ? -1 : 1;
    }

    public boolean equals(Object obj) {
        if (obj != this) {
            if (obj instanceof C1L8) {
                C1L8 c1l8 = (C1L8) obj;
                int iA04 = c1l8.A04();
                byte[] bArr = this.data;
                int length = bArr.length;
                if (iA04 != length || !c1l8.A0A(bArr, 0, 0, length)) {
                }
            }
            return false;
        }
        return true;
    }

    public int hashCode() {
        int i = this.A00;
        if (i != 0) {
            return i;
        }
        int iHashCode = Arrays.hashCode(this.data);
        this.A00 = iHashCode;
        return iHashCode;
    }

    /* JADX WARN: Removed duplicated region for block: B:19:0x0035  */
    /* JADX WARN: Removed duplicated region for block: B:35:0x0056  */
    /* JADX WARN: Removed duplicated region for block: B:89:0x0144 A[EDGE_INSN: B:89:0x0144->B:69:0x00b4 BREAK  A[LOOP:0: B:7:0x000f->B:143:?], EDGE_INSN: B:115:0x0144->B:89:0x0144 BREAK  A[LOOP:1: B:21:0x0039->B:36:0x0057, LOOP_LABEL: LOOP:0: B:7:0x000f->B:143:?], EDGE_INSN: B:113:0x0144->B:89:0x0144 BREAK  A[LOOP:1: B:21:0x0039->B:36:0x0057, LOOP_LABEL: LOOP:0: B:7:0x000f->B:143:?], EDGE_INSN: B:114:0x0144->B:89:0x0144 BREAK  A[LOOP:1: B:21:0x0039->B:36:0x0057, LOOP_LABEL: LOOP:0: B:7:0x000f->B:143:?]] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public java.lang.String toString() {
        /*
            Method dump skipped, instructions count: 391
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1L8.toString():java.lang.String");
    }
}
