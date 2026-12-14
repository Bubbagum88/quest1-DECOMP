package X;

import androidx.recyclerview.widget.RecyclerView;
import java.io.EOFException;
import java.io.ObjectInputStream;
import java.io.ObjectOutputStream;
import java.io.Serializable;
import java.io.UnsupportedEncodingException;
import java.lang.reflect.Field;
import java.security.MessageDigest;
import java.security.NoSuchAlgorithmException;
import java.util.Arrays;

/* renamed from: X.13I, reason: invalid class name */
/* loaded from: classes2.dex */
public class C13I implements Comparable, Serializable {
    public static final char[] A02 = {'0', '1', '2', '3', '4', '5', '6', '7', '8', '9', 'a', 'b', 'c', 'd', 'e', 'f'};
    public static final C13I A03 = A04(new byte[0]);
    public static final long serialVersionUID = 1;
    public transient int A00;
    public transient String A01;
    public final byte[] data;

    private final C13I A0C() {
        if (this instanceof C13V) {
            return C13V.A00(this).A0C();
        }
        byte[] bArr = this.data;
        int length = bArr.length;
        if (64 > length) {
            throw AnonymousClass000.A09(AnonymousClass002.A05("endIndex > length(", ")", length));
        }
        if (64 == length) {
            return this;
        }
        byte[] bArr2 = new byte[64];
        System.arraycopy(bArr, 0, bArr2, 0, 64);
        return new C13I(bArr2);
    }

    public final boolean A0E(C13I c13i, int i) {
        if (!(this instanceof C13V)) {
            return c13i.A0F(this.data, 0, 0, i);
        }
        C13V c13v = (C13V) this;
        int i2 = 0;
        int i3 = 0;
        if (0 > c13v.A06() - i) {
            return false;
        }
        int[] iArr = c13v.A00;
        byte[][] bArr = c13v.A01;
        int length = bArr.length;
        int binarySearch = Arrays.binarySearch(iArr, 0, length, 1);
        if (binarySearch < 0) {
            binarySearch ^= -1;
        }
        while (i > 0) {
            int i4 = binarySearch == 0 ? 0 : iArr[binarySearch - 1];
            int min = Math.min(i, ((iArr[binarySearch] - i4) + i4) - i2);
            if (!c13i.A0F(bArr[binarySearch], i3, (i2 - i4) + iArr[length + binarySearch], min)) {
                return false;
            }
            i2 += min;
            i3 += min;
            i -= min;
            binarySearch++;
        }
        return true;
    }

    public boolean equals(Object obj) {
        if (obj != this) {
            if (!(obj instanceof C13I)) {
                return false;
            }
            C13I c13i = (C13I) obj;
            int A06 = c13i.A06();
            byte[] bArr = this.data;
            int length = bArr.length;
            if (A06 != length || !c13i.A0F(bArr, 0, 0, length)) {
                return false;
            }
        }
        return true;
    }

    public static int A00(char c) {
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
        throw AnonymousClass000.A09(AnonymousClass000.A0J(AnonymousClass000.A0O("Unexpected hex digit: "), c));
    }

    public static C13I A02(String str) {
        String str2;
        if (str != null) {
            int length = str.length();
            if (length % 2 == 0) {
                int i = length >> 1;
                byte[] bArr = new byte[i];
                for (int i2 = 0; i2 < i; i2++) {
                    int i3 = i2 << 1;
                    bArr[i2] = (byte) ((A00(str.charAt(i3)) << 4) + A00(str.charAt(i3 + 1)));
                }
                return A04(bArr);
            }
            str2 = AnonymousClass002.A02("Unexpected hex string: ", str);
        } else {
            str2 = "hex == null";
        }
        throw AnonymousClass000.A09(str2);
    }

    public static C13I A03(String str) {
        if (str == null) {
            throw AnonymousClass000.A09("s == null");
        }
        C13I c13i = new C13I(str.getBytes(C13K.A00));
        c13i.A01 = str;
        return c13i;
    }

    public static C13I A04(byte... bArr) {
        if (bArr != null) {
            return new C13I((byte[]) bArr.clone());
        }
        throw AnonymousClass000.A09("data == null");
    }

    private final boolean A0F(byte[] bArr, int i, int i2, int i3) {
        if (!(this instanceof C13V)) {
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
        C13V c13v = (C13V) this;
        if (i < 0 || i > c13v.A06() - i3 || i2 < 0 || i2 > bArr.length - i3) {
            return false;
        }
        int[] iArr = c13v.A00;
        byte[][] bArr3 = c13v.A01;
        int length = bArr3.length;
        int binarySearch = Arrays.binarySearch(iArr, 0, length, i + 1);
        if (binarySearch < 0) {
            binarySearch ^= -1;
        }
        while (i3 > 0) {
            int i5 = binarySearch == 0 ? 0 : iArr[binarySearch - 1];
            int min = Math.min(i3, ((iArr[binarySearch] - i5) + i5) - i);
            int i6 = (i - i5) + iArr[length + binarySearch];
            byte[] bArr4 = bArr3[binarySearch];
            for (int i7 = 0; i7 < min; i7++) {
                if (bArr4[i7 + i6] != bArr[i7 + i2]) {
                    return false;
                }
            }
            i += min;
            i2 += min;
            i3 -= min;
            binarySearch++;
        }
        return true;
    }

    private void writeObject(ObjectOutputStream objectOutputStream) {
        objectOutputStream.writeInt(this.data.length);
        objectOutputStream.write(this.data);
    }

    public final byte A05(int i) {
        byte[] bArr;
        if (this instanceof C13V) {
            C13V c13v = (C13V) this;
            int[] iArr = c13v.A00;
            byte[][] bArr2 = c13v.A01;
            int length = bArr2.length;
            C13K.A00(iArr[length - 1], i, 1L);
            int binarySearch = Arrays.binarySearch(iArr, 0, length, i + 1);
            if (binarySearch < 0) {
                binarySearch ^= -1;
            }
            int i2 = binarySearch == 0 ? 0 : iArr[binarySearch - 1];
            int i3 = iArr[length + binarySearch];
            bArr = bArr2[binarySearch];
            i = (i - i2) + i3;
        } else {
            bArr = this.data;
        }
        return bArr[i];
    }

    public final int A06() {
        if (!(this instanceof C13V)) {
            return this.data.length;
        }
        return ((C13V) this).A00[r2.A01.length - 1];
    }

    public final String A07() {
        int i;
        if (this instanceof C13V) {
            return C13V.A00(this).A07();
        }
        byte[] bArr = this.data;
        byte[] bArr2 = C13L.A00;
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
            bArr3[i9] = bArr2[bArr[i11] & 63];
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
            throw C0SA.A0F(e);
        }
        bArr3[i] = 61;
    }

    public final String A08() {
        if (this instanceof C13V) {
            return C13V.A00(this).A08();
        }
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

    public final String A09() {
        if (this instanceof C13V) {
            return C13V.A00(this).A09();
        }
        String str = this.A01;
        if (str != null) {
            return str;
        }
        String str2 = new String(this.data, C13K.A00);
        this.A01 = str2;
        return str2;
    }

    public final C13I A0A() {
        if (this instanceof C13V) {
            return C13V.A00(this).A0A();
        }
        try {
            return A04(MessageDigest.getInstance("SHA-1").digest(this.data));
        } catch (NoSuchAlgorithmException e) {
            throw C0SA.A0F(e);
        }
    }

    public final C13I A0B() {
        if (this instanceof C13V) {
            return C13V.A00(this).A0B();
        }
        try {
            return A04(MessageDigest.getInstance("SHA-256").digest(this.data));
        } catch (NoSuchAlgorithmException e) {
            throw C0SA.A0F(e);
        }
    }

    public final C13I A0D() {
        if (this instanceof C13V) {
            return C13V.A00(this).A0D();
        }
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
                return new C13I(bArr2);
            }
            i++;
        }
    }

    public final byte[] A0G() {
        if (!(this instanceof C13V)) {
            return (byte[]) this.data.clone();
        }
        C13V c13v = (C13V) this;
        int[] iArr = c13v.A00;
        byte[][] bArr = c13v.A01;
        int length = bArr.length;
        byte[] bArr2 = new byte[iArr[length - 1]];
        int i = 0;
        int i2 = 0;
        while (i < length) {
            int i3 = iArr[length + i];
            int i4 = iArr[i];
            System.arraycopy(bArr[i], i3, bArr2, i2, i4 - i2);
            i++;
            i2 = i4;
        }
        return bArr2;
    }

    @Override // java.lang.Comparable
    public final /* bridge */ /* synthetic */ int compareTo(Object obj) {
        C13I c13i = (C13I) obj;
        int A06 = A06();
        int A062 = c13i.A06();
        int min = Math.min(A06, A062);
        for (int i = 0; i < min; i++) {
            int A05 = A05(i) & 255;
            int A052 = c13i.A05(i) & 255;
            if (A05 != A052) {
                return A05 < A052 ? -1 : 1;
            }
        }
        if (A06 == A062) {
            return 0;
        }
        return A06 < A062 ? -1 : 1;
    }

    public int hashCode() {
        int i = this.A00;
        if (i != 0) {
            return i;
        }
        int hashCode = Arrays.hashCode(this.data);
        this.A00 = hashCode;
        return hashCode;
    }

    public String toString() {
        String replace;
        StringBuilder A0O;
        if (this.data.length == 0) {
            return "[size=0]";
        }
        String A09 = A09();
        int length = A09.length();
        int i = 0;
        int i2 = 0;
        while (i < length) {
            if (i2 == 64) {
                break;
            }
            int codePointAt = A09.codePointAt(i);
            if (Character.isISOControl(codePointAt)) {
                if (codePointAt != 10 && codePointAt != 13) {
                    length = -1;
                    break;
                }
                i2++;
                i += Character.charCount(codePointAt);
            } else {
                if (codePointAt == 65533) {
                    length = -1;
                    break;
                }
                i2++;
                i += Character.charCount(codePointAt);
            }
        }
        i = length;
        if (i == -1) {
            int length2 = this.data.length;
            if (length2 <= 64) {
                A0O = AnonymousClass000.A0O("[hex=");
                replace = A08();
                A0O.append(replace);
                A0O.append("]");
            } else {
                A0O = AnonymousClass000.A0N("[size=");
                A0O.append(length2);
                A0O.append(" hex=");
                replace = A0C().A08();
                A0O.append(replace);
                A0O.append("…]");
            }
        } else {
            replace = A09.substring(0, i).replace("\\", "\\\\").replace("\n", "\\n").replace("\r", "\\r");
            if (i < length) {
                A0O = AnonymousClass000.A0N("[size=");
                A0O.append(this.data.length);
                A0O.append(" text=");
                A0O.append(replace);
                A0O.append("…]");
            } else {
                A0O = AnonymousClass000.A0O("[text=");
                A0O.append(replace);
                A0O.append("]");
            }
        }
        return A0O.toString();
    }

    public C13I(byte[] bArr) {
        this.data = bArr;
    }

    private void readObject(ObjectInputStream objectInputStream) {
        int readInt = objectInputStream.readInt();
        if (readInt < 0) {
            throw AnonymousClass000.A09(AnonymousClass002.A01("byteCount < 0: ", readInt));
        }
        byte[] bArr = new byte[readInt];
        int i = 0;
        while (i < readInt) {
            int read = objectInputStream.read(bArr, i, readInt - i);
            if (read == -1) {
                throw new EOFException();
            }
            i += read;
        }
        try {
            Field declaredField = C13I.class.getDeclaredField("data");
            declaredField.setAccessible(true);
            declaredField.set(this, bArr);
        } catch (IllegalAccessException unused) {
            throw new AssertionError();
        } catch (NoSuchFieldException unused2) {
            throw new AssertionError();
        }
    }

    public static EOFException A01(C13a c13a, C13a c13a2) {
        long j = c13a.A00;
        long min = Math.min(32L, j);
        long j2 = 0;
        C13K.A00(j, 0L, min);
        if (min != 0) {
            c13a2.A00 += min;
            C13X c13x = c13a.A01;
            while (j2 >= c13x.A00 - c13x.A01) {
                j2 -= c13x.A00 - c13x.A01;
                c13x = c13x.A02;
            }
            while (min > 0) {
                C13X A01 = c13x.A01();
                int i = (int) (A01.A01 + j2);
                A01.A01 = i;
                A01.A00 = Math.min(i + ((int) min), A01.A00);
                C13X c13x2 = c13a2.A01;
                if (c13x2 == null) {
                    A01.A03 = A01;
                    A01.A02 = A01;
                    c13a2.A01 = A01;
                } else {
                    c13x2.A03.A02(A01);
                }
                min -= A01.A00 - A01.A01;
                c13x = c13x.A02;
                j2 = 0;
            }
        }
        return new EOFException("\\n not found: limit=" + Math.min(c13a.A00, RecyclerView.FOREVER_NS) + " content=" + new C13I(c13a2.A5Q()).A08() + (char) 8230);
    }
}
