package kotlin;

import com.google.errorprone.annotations.CanIgnoreReturnValue;
import java.util.Arrays;

/* renamed from: X.0Mq, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0Mq<E> extends AbstractC04170eE<E> {
    public boolean A01;
    public Object[] A02 = new Object[4];
    public int A00 = 0;

    @Override // kotlin.AbstractC04170eE
    @CanIgnoreReturnValue
    public AbstractC04170eE<E> add(E... eArr) {
        int length = eArr.length;
        C03700cp.A00(eArr, length);
        A00(this.A00 + length);
        System.arraycopy(eArr, 0, this.A02, this.A00, length);
        this.A00 += length;
        return this;
    }

    private void A00(int i) {
        Object[] objArrCopyOf;
        Object[] objArr = this.A02;
        int length = objArr.length;
        if (length < i) {
            objArrCopyOf = Arrays.copyOf(objArr, AnonymousClass000.A00(length, i));
        } else if (!this.A01) {
            return;
        } else {
            objArrCopyOf = (Object[]) objArr.clone();
        }
        this.A02 = objArrCopyOf;
        this.A01 = false;
    }

    /* JADX WARN: Removed duplicated region for block: B:8:0x0022  */
    @com.google.errorprone.annotations.CanIgnoreReturnValue
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public kotlin.AbstractC04170eE<E> A01(java.lang.Iterable<? extends E> r4) {
        /*
            r3 = this;
            boolean r0 = r4 instanceof java.util.Collection
            if (r0 == 0) goto L22
            r2 = r4
            java.util.Collection r2 = (java.util.Collection) r2
            int r1 = r3.A00
            int r0 = r2.size()
            int r1 = r1 + r0
            r3.A00(r1)
            boolean r0 = r2 instanceof com.google.common.collect.ImmutableCollection
            if (r0 == 0) goto L22
            com.google.common.collect.ImmutableCollection r2 = (com.google.common.collect.ImmutableCollection) r2
            java.lang.Object[] r1 = r3.A02
            int r0 = r3.A00
            int r0 = r2.A0G(r1, r0)
            r3.A00 = r0
        L21:
            return r3
        L22:
            java.util.Iterator r1 = r4.iterator()
        L26:
            boolean r0 = r1.hasNext()
            if (r0 == 0) goto L21
            java.lang.Object r0 = r1.next()
            r3.add(r0)
            goto L26
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0Mq.A01(java.lang.Iterable):X.0eE");
    }

    @Override // kotlin.AbstractC04170eE
    @CanIgnoreReturnValue
    public C0Mq<E> add(E e) {
        if (e != null) {
            A00(this.A00 + 1);
            Object[] objArr = this.A02;
            int i = this.A00;
            this.A00 = i + 1;
            objArr[i] = e;
            return this;
        }
        throw null;
    }

    @Override // kotlin.AbstractC04170eE
    @CanIgnoreReturnValue
    public /* bridge */ /* synthetic */ AbstractC04170eE add(Object obj) {
        throw null;
    }
}
