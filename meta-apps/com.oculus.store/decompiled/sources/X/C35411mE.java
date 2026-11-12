package X;

import java.util.Iterator;
import java.util.NoSuchElementException;

/* renamed from: X.1mE, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C35411mE implements Iterator {
    public final int $t;
    public int A00;
    public final int A01;
    public final Object A02;

    public C35411mE(final AbstractC41591z8 this$0) {
        this.$t = 1;
        this.A02 = this$0;
        this.A00 = 0;
        this.A01 = this$0.A00();
    }

    @Override // java.util.Iterator
    public final boolean hasNext() {
        return AnonymousClass002.A1Q(this.A00, this.A01);
    }

    @Override // java.util.Iterator
    public final /* bridge */ /* synthetic */ Object next() {
        int i;
        byte[] bArr;
        byte[] bArr2;
        int i2;
        byte b;
        switch (this.$t) {
            case 0:
                i = this.A00;
                if (i >= this.A01) {
                    throw new NoSuchElementException();
                }
                this.A00 = i + 1;
                C41611zA c41611zA = (C41611zA) ((AbstractC41601z9) this.A02);
                if (!(c41611zA instanceof C41621zB)) {
                    bArr = c41611zA.bytes;
                    b = bArr[i];
                    return Byte.valueOf(b);
                }
                C41621zB c41621zB = (C41621zB) c41611zA;
                bArr2 = c41621zB.bytes;
                i2 = c41621zB.bytesOffset;
                b = bArr2[i2 + i];
                return Byte.valueOf(b);
            case 1:
                i = this.A00;
                if (i >= this.A01) {
                    throw new NoSuchElementException();
                }
                this.A00 = i + 1;
                C41641zD c41641zD = (C41641zD) ((AbstractC41591z8) this.A02);
                if (!(c41641zD instanceof C41631zC)) {
                    bArr = c41641zD.bytes;
                    b = bArr[i];
                    return Byte.valueOf(b);
                }
                C41631zC c41631zC = (C41631zC) c41641zD;
                bArr2 = c41631zC.bytes;
                i2 = c41631zC.bytesOffset;
                b = bArr2[i2 + i];
                return Byte.valueOf(b);
            default:
                return null;
        }
    }

    @Override // java.util.Iterator
    public final void remove() {
        switch (this.$t) {
            case 0:
                throw AnonymousClass000.A0p();
            case 1:
                throw AnonymousClass000.A0p();
            default:
                return;
        }
    }

    public C35411mE(int i) {
        this.$t = i;
    }

    public C35411mE(final AbstractC41601z9 this$0) {
        this.$t = 0;
        this.A02 = this$0;
        this.A00 = 0;
        this.A01 = this$0.A02();
    }
}
