package X;

import java.io.ObjectInputStream;
import java.io.ObjectOutputStream;
import java.io.Serializable;
import java.lang.ref.Reference;
import java.lang.ref.SoftReference;

/* renamed from: X.0MJ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0MJ implements InterfaceC05080bt, Serializable {
    public transient String A00;
    public char[] _quotedChars;
    public byte[] _quotedUTF8Ref;
    public byte[] _unquotedUTF8Ref;
    public final String _value;

    private void writeObject(ObjectOutputStream objectOutputStream) {
        objectOutputStream.writeUTF(this._value);
    }

    @Override // X.InterfaceC05080bt
    public final char[] A1K() {
        C04990bk c04990bk;
        int i;
        char[] cArr = this._quotedChars;
        if (cArr != null) {
            return cArr;
        }
        ThreadLocal threadLocal = C04990bk.A02;
        Reference reference = (Reference) threadLocal.get();
        if (reference == null || (c04990bk = (C04990bk) reference.get()) == null) {
            c04990bk = new C04990bk();
            threadLocal.set(new SoftReference(c04990bk));
        }
        String str = this._value;
        C04820bR c04820bR = c04990bk.A00;
        if (c04820bR == null) {
            c04820bR = new C04820bR(null);
            c04990bk.A00 = c04820bR;
        }
        char[] A08 = c04820bR.A08();
        int[] iArr = C05030bo.A06;
        int length = iArr.length;
        int length2 = str.length();
        int i2 = 0;
        int i3 = 0;
        loop0: while (i2 < length2) {
            do {
                char charAt = str.charAt(i2);
                if (charAt >= length || iArr[charAt] == 0) {
                    if (i3 >= A08.length) {
                        A08 = c04820bR.A09();
                        i3 = 0;
                    }
                    A08[i3] = charAt;
                    i2++;
                    i3++;
                } else {
                    int i4 = i2 + 1;
                    char charAt2 = str.charAt(i2);
                    int i5 = iArr[charAt2];
                    char[] cArr2 = c04990bk.A01;
                    if (i5 < 0) {
                        cArr2[1] = 'u';
                        char[] cArr3 = C04990bk.A03;
                        cArr2[4] = cArr3[charAt2 >> 4];
                        cArr2[5] = cArr3[charAt2 & 15];
                        i = 6;
                    } else {
                        cArr2[1] = (char) i5;
                        i = 2;
                    }
                    int i6 = i3 + i;
                    int length3 = A08.length;
                    if (i6 > length3) {
                        int i7 = length3 - i3;
                        if (i7 > 0) {
                            System.arraycopy(cArr2, 0, A08, i3, i7);
                        }
                        A08 = c04820bR.A09();
                        int i8 = i - i7;
                        System.arraycopy(cArr2, i7, A08, 0, i8);
                        i3 = i8;
                    } else {
                        System.arraycopy(cArr2, 0, A08, i3, i);
                        i3 = i6;
                    }
                    i2 = i4;
                }
            } while (i2 < length2);
        }
        c04820bR.A00 = i3;
        char[] A07 = c04820bR.A07();
        this._quotedChars = A07;
        return A07;
    }

    public final boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (obj == null || obj.getClass() != getClass()) {
            return false;
        }
        return this._value.equals(((C0MJ) obj)._value);
    }

    public final int hashCode() {
        return this._value.hashCode();
    }

    public Object readResolve() {
        return new C0MJ(this.A00);
    }

    public final String toString() {
        return this._value;
    }

    public C0MJ(String str) {
        if (str == null) {
            throw AnonymousClass000.A0G("Null String illegal for SerializedString");
        }
        this._value = str;
    }

    private void readObject(ObjectInputStream objectInputStream) {
        this.A00 = objectInputStream.readUTF();
    }
}
