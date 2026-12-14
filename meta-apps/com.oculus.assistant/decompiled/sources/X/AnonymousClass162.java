package X;

import java.io.ObjectInputStream;
import java.io.ObjectOutputStream;
import java.io.Serializable;
import java.lang.ref.SoftReference;

/* renamed from: X.162, reason: invalid class name */
/* loaded from: classes2.dex */
public final class AnonymousClass162 implements C17R, Serializable {
    public transient String A00;
    public char[] _quotedChars;
    public byte[] _quotedUTF8Ref;
    public byte[] _unquotedUTF8Ref;
    public final String _value;

    private void writeObject(ObjectOutputStream objectOutputStream) {
        objectOutputStream.writeUTF(this._value);
    }

    @Override // X.C17R
    public final char[] A1L() {
        AnonymousClass163 anonymousClass163;
        int i;
        char[] cArr = this._quotedChars;
        if (cArr != null) {
            return cArr;
        }
        ThreadLocal threadLocal = AnonymousClass163.A02;
        SoftReference softReference = (SoftReference) threadLocal.get();
        if (softReference == null || (anonymousClass163 = (AnonymousClass163) softReference.get()) == null) {
            anonymousClass163 = new AnonymousClass163();
            threadLocal.set(new SoftReference(anonymousClass163));
        }
        String str = this._value;
        AnonymousClass126 anonymousClass126 = anonymousClass163.A00;
        if (anonymousClass126 == null) {
            anonymousClass126 = new AnonymousClass126(null);
            anonymousClass163.A00 = anonymousClass126;
        }
        char[] A0B = anonymousClass126.A0B();
        int[] iArr = AnonymousClass164.A06;
        int length = iArr.length;
        int length2 = str.length();
        int i2 = 0;
        int i3 = 0;
        loop0: while (i2 < length2) {
            do {
                char charAt = str.charAt(i2);
                if (charAt >= length || iArr[charAt] == 0) {
                    if (i3 >= A0B.length) {
                        A0B = anonymousClass126.A0C();
                        i3 = 0;
                    }
                    A0B[i3] = charAt;
                    i2++;
                    i3++;
                } else {
                    int i4 = i2 + 1;
                    char charAt2 = str.charAt(i2);
                    int i5 = iArr[charAt2];
                    char[] cArr2 = anonymousClass163.A01;
                    if (i5 < 0) {
                        cArr2[1] = 'u';
                        char[] cArr3 = AnonymousClass163.A03;
                        cArr2[4] = cArr3[charAt2 >> 4];
                        cArr2[5] = cArr3[charAt2 & 15];
                        i = 6;
                    } else {
                        cArr2[1] = (char) i5;
                        i = 2;
                    }
                    int i6 = i3 + i;
                    int length3 = A0B.length;
                    if (i6 > length3) {
                        int i7 = length3 - i3;
                        if (i7 > 0) {
                            System.arraycopy(cArr2, 0, A0B, i3, i7);
                        }
                        A0B = anonymousClass126.A0C();
                        int i8 = i - i7;
                        System.arraycopy(cArr2, i7, A0B, 0, i8);
                        i3 = i8;
                    } else {
                        System.arraycopy(cArr2, 0, A0B, i3, i);
                        i3 = i6;
                    }
                    i2 = i4;
                }
            } while (i2 < length2);
        }
        anonymousClass126.A00 = i3;
        char[] A0A = anonymousClass126.A0A();
        this._quotedChars = A0A;
        return A0A;
    }

    public final boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (obj == null || obj.getClass() != getClass()) {
            return false;
        }
        return this._value.equals(((AnonymousClass162) obj)._value);
    }

    public final int hashCode() {
        return this._value.hashCode();
    }

    public Object readResolve() {
        return new AnonymousClass162(this.A00);
    }

    public AnonymousClass162(String str) {
        if (str == null) {
            throw AnonymousClass000.A0A("Null String illegal for SerializedString");
        }
        this._value = str;
    }

    private void readObject(ObjectInputStream objectInputStream) {
        this.A00 = objectInputStream.readUTF();
    }

    public final String toString() {
        return this._value;
    }
}
