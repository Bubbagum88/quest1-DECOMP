package kotlin;

import com.facebook.FacebookSdk;
import java.io.OutputStream;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Iterator;

/* renamed from: X.2Tt, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C11442Tt extends OutputStream {
    public static final byte[] A05 = new byte[0];
    public int A00;
    public int A01;
    public final int A04 = FacebookSdk.DEFAULT_MAXIMUM_POOL_SIZE;
    public final ArrayList<C2Y7> A03 = AnonymousClass000.A0j();
    public byte[] A02 = new byte[FacebookSdk.DEFAULT_MAXIMUM_POOL_SIZE];

    public final synchronized C2Y7 A01() {
        ArrayList arrayListA0j;
        int i = this.A00;
        byte[] bArr = this.A02;
        int length = bArr.length;
        if (i >= length) {
            this.A03.add(new C2Y1(bArr));
            this.A02 = A05;
        } else if (i > 0) {
            byte[] bArr2 = new byte[i];
            System.arraycopy(bArr, 0, bArr2, 0, Math.min(length, i));
            this.A03.add(new C2Y1(bArr2));
        }
        this.A01 += this.A00;
        this.A00 = 0;
        ArrayList<C2Y7> arrayList = this.A03;
        if (arrayList instanceof Collection) {
            arrayListA0j = arrayList;
        } else {
            arrayListA0j = AnonymousClass000.A0j();
            Iterator<T> it = arrayList.iterator();
            while (it.hasNext()) {
                arrayListA0j.add(it.next());
            }
        }
        return arrayListA0j.isEmpty() ? C2Y7.A00 : C2Y7.A01(arrayListA0j.iterator(), arrayListA0j.size());
    }

    @Override // java.io.OutputStream
    public final synchronized void write(byte[] bArr, int i, int i2) {
        int i3;
        byte[] bArr2 = this.A02;
        int length = bArr2.length;
        int i4 = this.A00;
        int i5 = length - i4;
        if (i2 <= i5) {
            System.arraycopy(bArr, i, bArr2, i4, i2);
            i3 = this.A00 + i2;
        } else {
            System.arraycopy(bArr, i, bArr2, i4, i5);
            i3 = i2 - i5;
            A00(i3);
            System.arraycopy(bArr, i + i5, this.A02, 0, i3);
        }
        this.A00 = i3;
    }

    private void A00(int i) {
        ArrayList<C2Y7> arrayList = this.A03;
        byte[] bArr = this.A02;
        arrayList.add(new C2Y1(bArr));
        int length = this.A01 + bArr.length;
        this.A01 = length;
        this.A02 = new byte[Math.max(this.A04, Math.max(i, length >>> 1))];
        this.A00 = 0;
    }

    public final String toString() {
        int i;
        Object[] objArrA1Z = AnonymousClass000.A1Z();
        objArrA1Z[0] = C08540qd.A0m(this);
        synchronized (this) {
            i = this.A01 + this.A00;
        }
        AnonymousClass000.A1F(objArrA1Z, i);
        return String.format("<ByteString.Output@%s size=%d>", objArrA1Z);
    }

    @Override // java.io.OutputStream
    public final synchronized void write(int i) {
        if (this.A00 == this.A02.length) {
            A00(1);
        }
        byte[] bArr = this.A02;
        int i2 = this.A00;
        this.A00 = i2 + 1;
        bArr[i2] = (byte) i;
    }
}
