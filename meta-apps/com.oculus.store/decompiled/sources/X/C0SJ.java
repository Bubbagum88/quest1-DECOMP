package X;

import java.nio.ByteBuffer;

/* renamed from: X.0SJ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0SJ extends C06600Rj {
    public int A00;
    public int A01;
    public long A02;

    public C0SJ() {
        super(2);
        this.A00 = 32;
    }

    @Override // X.C06600Rj
    public final void A02() {
        super.A02();
        this.A01 = 0;
    }

    public final boolean A05(C06600Rj c06600Rj) {
        ByteBuffer byteBuffer;
        C0PR.A03(!AnonymousClass002.A1O(((AbstractC04830Ki) c06600Rj).A00 & 1073741824, 1073741824));
        C0PR.A03(!AnonymousClass002.A1O(((AbstractC04830Ki) c06600Rj).A00 & 268435456, 268435456));
        C0PR.A03(!AbstractC04830Ki.A00(c06600Rj));
        int i = this.A01;
        if (i > 0) {
            if (i >= this.A00 || AnonymousClass002.A1O(((AbstractC04830Ki) c06600Rj).A00 & AbstractC48602Uo.MUTABLE_FLAG_MASK, AbstractC48602Uo.MUTABLE_FLAG_MASK) != AnonymousClass002.A1O(((AbstractC04830Ki) this).A00 & AbstractC48602Uo.MUTABLE_FLAG_MASK, AbstractC48602Uo.MUTABLE_FLAG_MASK)) {
                return false;
            }
            ByteBuffer byteBuffer2 = c06600Rj.A01;
            if (byteBuffer2 != null && (byteBuffer = super.A01) != null && byteBuffer.position() + byteBuffer2.remaining() > 3072000) {
                return false;
            }
        }
        int i2 = this.A01;
        this.A01 = i2 + 1;
        if (i2 == 0) {
            ((C06600Rj) this).A00 = c06600Rj.A00;
            if (AnonymousClass002.A1O(((AbstractC04830Ki) c06600Rj).A00 & 1, 1)) {
                ((AbstractC04830Ki) this).A00 = 1;
            }
        }
        if (AnonymousClass002.A1O(((AbstractC04830Ki) c06600Rj).A00 & AbstractC48602Uo.MUTABLE_FLAG_MASK, AbstractC48602Uo.MUTABLE_FLAG_MASK)) {
            ((AbstractC04830Ki) this).A00 = AbstractC48602Uo.MUTABLE_FLAG_MASK;
        }
        ByteBuffer byteBuffer3 = c06600Rj.A01;
        if (byteBuffer3 != null) {
            A04(byteBuffer3.remaining());
            super.A01.put(byteBuffer3);
        }
        this.A02 = c06600Rj.A00;
        return true;
    }
}
