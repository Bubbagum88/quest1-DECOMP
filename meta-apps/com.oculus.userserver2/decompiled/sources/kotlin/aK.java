package kotlin;

import com.facebook.acra.LogCatCollector;
import com.facebook.acra.util.UrlEncodingWriter;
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

/* loaded from: classes2.dex */
public class aK implements Serializable, Comparable<aK> {
    public static final char[] A02 = {'0', '1', '2', '3', '4', '5', '6', '7', '8', '9', 'a', 'b', 'c', 'd', 'e', 'f'};
    public static final aK A03 = A05(new byte[0]);
    public static final long serialVersionUID = 1;
    public transient int A00;
    public transient String A01;
    public final byte[] data;

    private final aK A0D() {
        if (this instanceof C0154aU) {
            return C0154aU.A00(this).A0D();
        }
        byte[] bArr = this.data;
        int length = bArr.length;
        if (64 > length) {
            StringBuilder A0N = AnonymousClass00.A0N("endIndex > length(");
            A0N.append(length);
            throw AnonymousClass00.A08(AnonymousClass00.A0G(")", A0N));
        }
        if (64 == length) {
            return this;
        }
        byte[] bArr2 = new byte[64];
        System.arraycopy(bArr, 0, bArr2, 0, 64);
        return new aK(bArr2);
    }

    public final boolean A0G(aK aKVar, int i) {
        if (!(this instanceof C0154aU)) {
            return aKVar.A0H(this.data, 0, 0, i);
        }
        C0154aU c0154aU = (C0154aU) this;
        int i2 = 0;
        int i3 = 0;
        if (0 > c0154aU.A07() - i) {
            return false;
        }
        int[] iArr = c0154aU.A00;
        byte[][] bArr = c0154aU.A01;
        int length = bArr.length;
        int binarySearch = Arrays.binarySearch(iArr, 0, length, 1);
        if (binarySearch < 0) {
            binarySearch ^= -1;
        }
        while (i > 0) {
            int i4 = binarySearch == 0 ? 0 : iArr[binarySearch - 1];
            int min = Math.min(i, ((iArr[binarySearch] - i4) + i4) - i2);
            if (!aKVar.A0H(bArr[binarySearch], i3, (i2 - i4) + iArr[length + binarySearch], min)) {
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
            if (!(obj instanceof aK)) {
                return false;
            }
            aK aKVar = (aK) obj;
            int A07 = aKVar.A07();
            byte[] bArr = this.data;
            int length = bArr.length;
            if (A07 != length || !aKVar.A0H(bArr, 0, 0, length)) {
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
        StringBuilder A0N = AnonymousClass00.A0N("Unexpected hex digit: ");
        A0N.append(c);
        throw AnonymousClass00.A08(A0N.toString());
    }

    /* JADX WARN: Removed duplicated region for block: B:21:0x004b  */
    /* JADX WARN: Removed duplicated region for block: B:24:0x005e A[SYNTHETIC] */
    @javax.annotation.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static kotlin.aK A02(java.lang.String r15) {
        /*
            Method dump skipped, instructions count: 215
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.aK.A02(java.lang.String):X.aK");
    }

    public static aK A03(String str) {
        if (str == null) {
            throw AnonymousClass00.A08("hex == null");
        }
        int length = str.length();
        if (length % 2 != 0) {
            throw C0122Wf.A08("Unexpected hex string: ", str);
        }
        int i = length >> 1;
        byte[] bArr = new byte[i];
        for (int i2 = 0; i2 < i; i2++) {
            int i3 = i2 << 1;
            bArr[i2] = (byte) ((A00(str.charAt(i3)) << 4) + A00(str.charAt(i3 + 1)));
        }
        return A05(bArr);
    }

    public static aK A04(String str) {
        if (str == null) {
            throw AnonymousClass00.A08("s == null");
        }
        aK aKVar = new aK(str.getBytes(a9.A00));
        aKVar.A01 = str;
        return aKVar;
    }

    public static aK A05(byte... bArr) {
        if (bArr != null) {
            return new aK((byte[]) bArr.clone());
        }
        throw AnonymousClass00.A08("data == null");
    }

    private final boolean A0H(byte[] bArr, int i, int i2, int i3) {
        if (!(this instanceof C0154aU)) {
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
        C0154aU c0154aU = (C0154aU) this;
        if (i < 0 || i > c0154aU.A07() - i3 || i2 < 0 || i2 > bArr.length - i3) {
            return false;
        }
        int[] iArr = c0154aU.A00;
        byte[][] bArr3 = c0154aU.A01;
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

    private void writeObject(ObjectOutputStream objectOutputStream) throws IOException {
        objectOutputStream.writeInt(this.data.length);
        objectOutputStream.write(this.data);
    }

    public final byte A06(int i) {
        byte[] bArr;
        if (this instanceof C0154aU) {
            C0154aU c0154aU = (C0154aU) this;
            int[] iArr = c0154aU.A00;
            byte[][] bArr2 = c0154aU.A01;
            int length = bArr2.length;
            a9.A00(iArr[length - 1], i, 1L);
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

    public final int A07() {
        if (!(this instanceof C0154aU)) {
            return this.data.length;
        }
        return ((C0154aU) this).A00[r0.A01.length - 1];
    }

    public final String A08() {
        int i;
        if (this instanceof C0154aU) {
            return C0154aU.A00(this).A08();
        }
        byte[] bArr = this.data;
        byte[] bArr2 = C0193cZ.A00;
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
            throw C0122Wf.A07(e);
        }
        bArr3[i] = 61;
    }

    public final String A09() {
        if (this instanceof C0154aU) {
            return C0154aU.A00(this).A09();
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

    public final String A0A() {
        if (this instanceof C0154aU) {
            return C0154aU.A00(this).A0A();
        }
        String str = this.A01;
        if (str != null) {
            return str;
        }
        String str2 = new String(this.data, a9.A00);
        this.A01 = str2;
        return str2;
    }

    public final aK A0B() {
        if (this instanceof C0154aU) {
            return C0154aU.A00(this).A0B();
        }
        try {
            return A05(MessageDigest.getInstance("SHA-1").digest(this.data));
        } catch (NoSuchAlgorithmException e) {
            throw C0122Wf.A07(e);
        }
    }

    public final aK A0C() {
        if (this instanceof C0154aU) {
            return C0154aU.A00(this).A0C();
        }
        try {
            return A05(MessageDigest.getInstance("SHA-256").digest(this.data));
        } catch (NoSuchAlgorithmException e) {
            throw C0122Wf.A07(e);
        }
    }

    public final aK A0E() {
        if (this instanceof C0154aU) {
            return C0154aU.A00(this).A0E();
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
                return new aK(bArr2);
            }
            i++;
        }
    }

    public final void A0F(aP aPVar) {
        if (!(this instanceof C0154aU)) {
            byte[] bArr = this.data;
            aPVar.A0K(bArr, 0, bArr.length);
            return;
        }
        C0154aU c0154aU = (C0154aU) this;
        byte[][] bArr2 = c0154aU.A01;
        int length = bArr2.length;
        int i = 0;
        int i2 = 0;
        while (i < length) {
            int[] iArr = c0154aU.A00;
            int i3 = iArr[length + i];
            int i4 = iArr[i];
            C0161ak c0161ak = new C0161ak(bArr2[i], i3, (i3 + i4) - i2);
            C0161ak c0161ak2 = aPVar.A01;
            if (c0161ak2 == null) {
                c0161ak.A03 = c0161ak;
                c0161ak.A02 = c0161ak;
                aPVar.A01 = c0161ak;
            } else {
                c0161ak2.A03.A03(c0161ak);
            }
            i++;
            i2 = i4;
        }
        aPVar.A00 += i2;
    }

    public final byte[] A0I() {
        if (!(this instanceof C0154aU)) {
            return (byte[]) this.data.clone();
        }
        C0154aU c0154aU = (C0154aU) this;
        int[] iArr = c0154aU.A00;
        byte[][] bArr = c0154aU.A01;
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
    public final /* bridge */ /* synthetic */ int compareTo(aK aKVar) {
        aK aKVar2 = aKVar;
        int A07 = A07();
        int A072 = aKVar2.A07();
        int min = Math.min(A07, A072);
        for (int i = 0; i < min; i++) {
            int A06 = A06(i) & 255;
            int A062 = aKVar2.A06(i) & 255;
            if (A06 != A062) {
                return A06 < A062 ? -1 : 1;
            }
        }
        if (A07 == A072) {
            return 0;
        }
        return A07 < A072 ? -1 : 1;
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
        StringBuilder A0N;
        if (this.data.length == 0) {
            return "[size=0]";
        }
        String A0A = A0A();
        int length = A0A.length();
        int i = 0;
        int i2 = 0;
        while (i < length) {
            if (i2 == 64) {
                break;
            }
            int codePointAt = A0A.codePointAt(i);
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
                A0N = AnonymousClass00.A0N("[hex=");
                replace = A09();
                A0N.append(replace);
                A0N.append("]");
            } else {
                A0N = AnonymousClass00.A0M("[size=");
                A0N.append(length2);
                A0N.append(" hex=");
                replace = A0D().A09();
                A0N.append(replace);
                A0N.append("…]");
            }
        } else {
            replace = A0A.substring(0, i).replace("\\", "\\\\").replace(LogCatCollector.NEWLINE, LogCatCollector.COMPRESS_NEWLINE).replace("\r", "\\r");
            if (i < length) {
                A0N = AnonymousClass00.A0M("[size=");
                A0N.append(this.data.length);
                A0N.append(" text=");
                A0N.append(replace);
                A0N.append("…]");
            } else {
                A0N = AnonymousClass00.A0N("[text=");
                A0N.append(replace);
                A0N.append("]");
            }
        }
        return A0N.toString();
    }

    public aK(byte[] bArr) {
        this.data = bArr;
    }

    private void readObject(ObjectInputStream objectInputStream) throws IOException {
        int readInt = objectInputStream.readInt();
        if (readInt < 0) {
            throw AnonymousClass00.A08(C0Z.A01("byteCount < 0: ", readInt));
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
            Field declaredField = aK.class.getDeclaredField("data");
            declaredField.setAccessible(true);
            declaredField.set(this, bArr);
        } catch (IllegalAccessException | NoSuchFieldException unused) {
            throw C0122Wf.A06();
        }
    }

    public static EOFException A01(aP aPVar, aP aPVar2) {
        return new EOFException("\\n not found: limit=" + Math.min(aPVar.A00, Long.MAX_VALUE) + " content=" + new aK(aPVar2.A2K()).A09() + (char) 8230);
    }
}
