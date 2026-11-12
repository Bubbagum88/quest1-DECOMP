package X;

import java.util.RandomAccess;

/* renamed from: X.0hm, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C12990hm<E> extends AbstractC12960hj<E> implements RandomAccess {
    public int A00;
    public final int A01;
    public final AbstractC12960hj<E> A02;

    /* JADX WARN: Multi-variable type inference failed */
    public C12990hm(AbstractC12960hj<? extends E> abstractC12960hj, int i, int i2) {
        C12060fs.A0P(abstractC12960hj, 0);
        this.A02 = abstractC12960hj;
        this.A01 = i;
        AbstractC12900hd.A02(i, i2, abstractC12960hj.size());
        this.A00 = i2 - i;
    }
}
