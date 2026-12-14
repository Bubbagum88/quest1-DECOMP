package kotlin;

import java.io.IOException;
import java.io.ObjectInputStream;
import java.io.ObjectOutputStream;
import java.io.Serializable;
import java.lang.ref.SoftReference;

/* renamed from: X.0qO, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0qO implements InterfaceC070519s, Serializable {
    public transient String A00;
    public char[] _quotedChars;
    public byte[] _quotedUTF8Ref;
    public byte[] _unquotedUTF8Ref;
    public final String _value;

    private void writeObject(ObjectOutputStream objectOutputStream) throws IOException {
        objectOutputStream.writeUTF(this._value);
    }

    @Override // kotlin.InterfaceC070519s
    public final char[] A1I() {
        C1A7 c1a7;
        int i;
        char[] cArr = this._quotedChars;
        if (cArr != null) {
            return cArr;
        }
        ThreadLocal<SoftReference<C1A7>> threadLocal = C1A7.A02;
        SoftReference<C1A7> softReference = threadLocal.get();
        if (softReference == null || (c1a7 = softReference.get()) == null) {
            c1a7 = new C1A7();
            threadLocal.set(new SoftReference<>(c1a7));
        }
        String str = this._value;
        C1AW c1aw = c1a7.A00;
        if (c1aw == null) {
            c1aw = new C1AW(null);
            c1a7.A00 = c1aw;
        }
        char[] A0B = c1aw.A0B();
        int[] iArr = C1A3.A06;
        int length = iArr.length;
        int length2 = str.length();
        int i2 = 0;
        int i3 = 0;
        loop0: while (i2 < length2) {
            do {
                char charAt = str.charAt(i2);
                if (charAt >= length || iArr[charAt] == 0) {
                    if (i3 >= A0B.length) {
                        A0B = c1aw.A0C();
                        i3 = 0;
                    }
                    A0B[i3] = charAt;
                    i2++;
                    i3++;
                } else {
                    int i4 = i2 + 1;
                    char charAt2 = str.charAt(i2);
                    int i5 = iArr[charAt2];
                    char[] cArr2 = c1a7.A01;
                    if (i5 < 0) {
                        cArr2[1] = 'u';
                        char[] cArr3 = C1A7.A03;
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
                        A0B = c1aw.A0C();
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
        c1aw.A00 = i3;
        char[] A0A = c1aw.A0A();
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
        return this._value.equals(((C0qO) obj)._value);
    }

    public final int hashCode() {
        return this._value.hashCode();
    }

    public Object readResolve() {
        return new C0qO(this.A00);
    }

    public C0qO(String str) {
        if (str == null) {
            throw AnonymousClass001.A0N("Null String illegal for SerializedString");
        }
        this._value = str;
    }

    private void readObject(ObjectInputStream objectInputStream) throws IOException {
        this.A00 = objectInputStream.readUTF();
    }

    public final String toString() {
        return this._value;
    }
}
