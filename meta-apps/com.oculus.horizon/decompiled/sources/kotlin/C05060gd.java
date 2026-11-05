package kotlin;

import com.facebook.acra.LogCatCollector;
import com.facebook.acra.util.UrlEncodingWriter;
import com.oculus.ocms.file_util.VerifyUtil;
import java.io.EOFException;
import java.io.IOException;
import java.io.ObjectInputStream;
import java.io.ObjectOutputStream;
import java.io.Serializable;
import java.io.UnsupportedEncodingException;
import java.lang.reflect.Field;
import java.security.MessageDigest;
import java.security.NoSuchAlgorithmException;
import java.util.Arrays;

/* renamed from: X.0gd, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C05060gd implements Serializable, Comparable<C05060gd> {
    public static final char[] A02 = {'0', '1', '2', '3', '4', '5', '6', '7', '8', '9', 'a', 'b', 'c', 'd', 'e', 'f'};
    public static final C05060gd A03 = A05(new byte[0]);
    public static final long serialVersionUID = 1;
    public transient int A00;
    public transient String A01;
    public final byte[] data;

    public C05060gd A0D() {
        int i = 0;
        while (true) {
            byte[] bArr = this.data;
            if (i >= bArr.length) {
                return this;
            }
            byte b = bArr[i];
            if (b >= 65 && b <= 90) {
                byte[] bArr2 = (byte[]) bArr.clone();
                bArr2[i] = (byte) (b + 32);
                for (int i2 = i + 1; i2 < bArr2.length; i2++) {
                    byte b2 = bArr2[i2];
                    if (b2 >= 65 && b2 <= 90) {
                        bArr2[i2] = (byte) (b2 + 32);
                    }
                }
                return new C05060gd(bArr2);
            }
            i++;
        }
    }

    public boolean equals(Object obj) {
        if (obj != this) {
            if (!(obj instanceof C05060gd)) {
                return false;
            }
            C05060gd c05060gd = (C05060gd) obj;
            int iA07 = c05060gd.A07();
            byte[] bArr = this.data;
            int length = bArr.length;
            if (iA07 != length || !c05060gd.A0H(bArr, 0, 0, length)) {
                return false;
            }
        }
        return true;
    }

    public static int A01(char c) {
        char c2;
        if (c >= '0') {
            if (c <= '9') {
                return c - '0';
            }
            char c3 = 'a';
            if (c < 'a') {
                c3 = 'A';
                c2 = c >= 'A' ? 'F' : 'f';
            }
            if (c <= c2) {
                return (c - c3) + 10;
            }
        }
        throw AnonymousClass000.A0H(AnonymousClass000.A0Y(AnonymousClass000.A0f("Unexpected hex digit: "), c));
    }

    /* JADX WARN: Removed duplicated region for block: B:21:0x004b  */
    /* JADX WARN: Removed duplicated region for block: B:78:0x005e A[SYNTHETIC] */
    @javax.annotation.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static kotlin.C05060gd A02(java.lang.String r15) {
        /*
            Method dump skipped, instructions count: 215
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C05060gd.A02(java.lang.String):X.0gd");
    }

    public static C05060gd A03(String str) {
        String strA0U;
        if (str != null) {
            int length = str.length();
            if (length % 2 == 0) {
                int i = length >> 1;
                byte[] bArr = new byte[i];
                for (int i2 = 0; i2 < i; i2++) {
                    int i3 = i2 << 1;
                    bArr[i2] = (byte) ((A01(str.charAt(i3)) << 4) + A01(str.charAt(i3 + 1)));
                }
                return A05(bArr);
            }
            strA0U = AnonymousClass000.A0U(str, AnonymousClass000.A0e("Unexpected hex string: "));
        } else {
            strA0U = "hex == null";
        }
        throw AnonymousClass000.A0H(strA0U);
    }

    public static C05060gd A04(String str) {
        if (str == null) {
            throw AnonymousClass000.A0H("s == null");
        }
        C05060gd c05060gd = new C05060gd(str.getBytes(C0gx.A00));
        c05060gd.A01 = str;
        return c05060gd;
    }

    public static C05060gd A05(byte... bArr) {
        if (bArr != null) {
            return new C05060gd((byte[]) bArr.clone());
        }
        throw AnonymousClass000.A0H("data == null");
    }

    private void writeObject(ObjectOutputStream objectOutputStream) throws IOException {
        objectOutputStream.writeInt(this.data.length);
        objectOutputStream.write(this.data);
    }

    public byte A06(int i) {
        return this.data[i];
    }

    public int A07() {
        return this.data.length;
    }

    public String A08() {
        int i;
        byte[] bArr = this.data;
        byte[] bArr2 = C05030gV.A00;
        int length = bArr.length;
        byte[] bArr3 = new byte[((length + 2) / 3) << 2];
        int i2 = length % 3;
        int i3 = length - i2;
        int i4 = 0;
        for (int i5 = 0; i5 < i3; i5 += 3) {
            int i6 = i4 + 1;
            bArr3[i4] = bArr2[(bArr[i5] & 255) >> 2];
            int i7 = i6 + 1;
            int i8 = i5 + 1;
            bArr3[i6] = bArr2[((bArr[i5] & 3) << 4) | ((bArr[i8] & 255) >> 4)];
            int i9 = i7 + 1;
            int i10 = (bArr[i8] & 15) << 2;
            int i11 = i5 + 2;
            bArr3[i7] = bArr2[i10 | ((bArr[i11] & 255) >> 6)];
            i4 = i9 + 1;
            bArr3[i9] = bArr2[bArr[i11] & UrlEncodingWriter.UTF16_REPLACEMENT_BYTE];
        }
        try {
            if (i2 != 1) {
                if (i2 == 2) {
                    int i12 = i4 + 1;
                    bArr3[i4] = bArr2[(bArr[i3] & 255) >> 2];
                    int i13 = i12 + 1;
                    int i14 = i3 + 1;
                    bArr3[i12] = bArr2[((bArr[i14] & 255) >> 4) | ((bArr[i3] & 3) << 4)];
                    i = i13 + 1;
                    bArr3[i13] = bArr2[(bArr[i14] & 15) << 2];
                }
                return new String(bArr3, "US-ASCII");
            }
            int i15 = i4 + 1;
            bArr3[i4] = bArr2[(bArr[i3] & 255) >> 2];
            int i16 = i15 + 1;
            bArr3[i15] = bArr2[(bArr[i3] & 3) << 4];
            i = i16 + 1;
            bArr3[i16] = 61;
            return new String(bArr3, "US-ASCII");
        } catch (UnsupportedEncodingException e) {
            throw AnonymousClass000.A0G(e);
        }
        bArr3[i] = 61;
    }

    public String A09() {
        byte[] bArr = this.data;
        char[] cArr = new char[bArr.length << 1];
        int i = 0;
        for (byte b : bArr) {
            int i2 = i + 1;
            char[] cArr2 = A02;
            cArr[i] = cArr2[(b >> 4) & 15];
            i = i2 + 1;
            cArr[i2] = cArr2[b & 15];
        }
        return new String(cArr);
    }

    public String A0A() {
        String str = this.A01;
        if (str != null) {
            return str;
        }
        String str2 = new String(this.data, C0gx.A00);
        this.A01 = str2;
        return str2;
    }

    public C05060gd A0B() {
        try {
            return A05(MessageDigest.getInstance("SHA-1").digest(this.data));
        } catch (NoSuchAlgorithmException e) {
            throw AnonymousClass000.A0G(e);
        }
    }

    public C05060gd A0C() {
        try {
            return A05(MessageDigest.getInstance(VerifyUtil.MESSAGE_DIGEST_HASHING_ALGORITHM).digest(this.data));
        } catch (NoSuchAlgorithmException e) {
            throw AnonymousClass000.A0G(e);
        }
    }

    public C05060gd A0E(int i, int i2) {
        String strA06;
        if (i >= 0) {
            byte[] bArr = this.data;
            int length = bArr.length;
            if (i2 <= length) {
                int i3 = i2 - i;
                if (i3 >= 0) {
                    if (i == 0 && i2 == length) {
                        return this;
                    }
                    byte[] bArr2 = new byte[i3];
                    System.arraycopy(bArr, i, bArr2, 0, i3);
                    return new C05060gd(bArr2);
                }
                strA06 = "endIndex < beginIndex";
            } else {
                strA06 = C003303x.A06("endIndex > length(", ")", length);
            }
        } else {
            strA06 = "beginIndex < 0";
        }
        throw AnonymousClass000.A0H(strA06);
    }

    public void A0F(C06P c06p) {
        byte[] bArr = this.data;
        c06p.A0N(bArr, 0, bArr.length);
    }

    public boolean A0G(C05060gd c05060gd, int i, int i2, int i3) {
        return c05060gd.A0H(this.data, i2, i, i3);
    }

    public boolean A0H(byte[] bArr, int i, int i2, int i3) {
        if (i < 0) {
            return false;
        }
        byte[] bArr2 = this.data;
        if (i > bArr2.length - i3 || i2 < 0 || i2 > bArr.length - i3) {
            return false;
        }
        for (int i4 = 0; i4 < i3; i4++) {
            if (bArr2[i4 + i] != bArr[i4 + i2]) {
                return false;
            }
        }
        return true;
    }

    public byte[] A0I() {
        return (byte[]) this.data.clone();
    }

    @Override // java.lang.Comparable
    public final /* bridge */ /* synthetic */ int compareTo(C05060gd c05060gd) {
        C05060gd c05060gd2 = c05060gd;
        int iA07 = A07();
        int iA072 = c05060gd2.A07();
        int iMin = Math.min(iA07, iA072);
        for (int i = 0; i < iMin; i++) {
            int iA06 = A06(i) & 255;
            int iA062 = c05060gd2.A06(i) & 255;
            if (iA06 != iA062) {
                return iA06 < iA062 ? -1 : 1;
            }
        }
        if (iA07 == iA072) {
            return 0;
        }
        return iA07 < iA072 ? -1 : 1;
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

    public String toString() {
        String strReplace;
        StringBuilder sbA0f;
        if (this.data.length == 0) {
            return "[size=0]";
        }
        String strA0A = A0A();
        int length = strA0A.length();
        int iCharCount = 0;
        int i = 0;
        while (iCharCount < length) {
            if (i == 64) {
                break;
            }
            int iCodePointAt = strA0A.codePointAt(iCharCount);
            if (Character.isISOControl(iCodePointAt)) {
                if (iCodePointAt != 10 && iCodePointAt != 13) {
                    length = -1;
                    break;
                }
                i++;
                iCharCount += Character.charCount(iCodePointAt);
            } else {
                if (iCodePointAt == 65533) {
                    length = -1;
                    break;
                }
                i++;
                iCharCount += Character.charCount(iCodePointAt);
            }
        }
        iCharCount = length;
        if (iCharCount == -1) {
            int length2 = this.data.length;
            if (length2 <= 64) {
                sbA0f = AnonymousClass000.A0f("[hex=");
                strReplace = A09();
                sbA0f.append(strReplace);
                sbA0f.append("]");
            } else {
                sbA0f = AnonymousClass000.A0e("[size=");
                sbA0f.append(length2);
                sbA0f.append(" hex=");
                strReplace = A0E(0, 64).A09();
                sbA0f.append(strReplace);
                sbA0f.append("…]");
            }
        } else {
            strReplace = strA0A.substring(0, iCharCount).replace("\\", "\\\\").replace(LogCatCollector.NEWLINE, LogCatCollector.COMPRESS_NEWLINE).replace("\r", "\\r");
            if (iCharCount < length) {
                sbA0f = AnonymousClass000.A0e("[size=");
                sbA0f.append(this.data.length);
                sbA0f.append(" text=");
                sbA0f.append(strReplace);
                sbA0f.append("…]");
            } else {
                sbA0f = AnonymousClass000.A0f("[text=");
                sbA0f.append(strReplace);
                sbA0f.append("]");
            }
        }
        return sbA0f.toString();
    }

    public C05060gd(byte[] bArr) {
        this.data = bArr;
    }

    private void readObject(ObjectInputStream objectInputStream) throws IllegalAccessException, NoSuchFieldException, IOException, IllegalArgumentException {
        int i = objectInputStream.readInt();
        if (i < 0) {
            throw AnonymousClass000.A0H(C003303x.A00(i, "byteCount < 0: "));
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
        try {
            Field declaredField = C05060gd.class.getDeclaredField("data");
            declaredField.setAccessible(true);
            declaredField.set(this, bArr);
        } catch (IllegalAccessException | NoSuchFieldException unused) {
            throw AnonymousClass000.A0F();
        }
    }
}
