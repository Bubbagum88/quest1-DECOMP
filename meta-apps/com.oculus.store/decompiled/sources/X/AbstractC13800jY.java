package X;

import com.google.common.base.Preconditions;
import com.google.common.collect.CompactHashMap;
import java.util.ConcurrentModificationException;
import java.util.Iterator;

/* renamed from: X.0jY, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC13800jY<T> implements Iterator<T> {
    public int A00;
    public int A01;
    public int A02;
    public final /* synthetic */ CompactHashMap A03;

    public AbstractC13800jY(final CompactHashMap this$0) {
        this.A03 = this$0;
        this.A01 = this$0.A00;
        this.A00 = this$0.isEmpty() ? -1 : 0;
        this.A02 = -1;
    }

    @Override // java.util.Iterator
    public final boolean hasNext() {
        return AnonymousClass002.A1J(this.A00);
    }

    /* JADX WARN: Removed duplicated region for block: B:12:0x002a  */
    @Override // java.util.Iterator
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final T next() {
        /*
            r4 = this;
            com.google.common.collect.CompactHashMap r3 = r4.A03
            int r1 = r3.A00
            int r0 = r4.A01
            if (r1 != r0) goto L49
            boolean r0 = r4.hasNext()
            if (r0 == 0) goto L43
            int r2 = r4.A00
            r4.A02 = r2
            r1 = r4
            boolean r0 = r4 instanceof X.C13850jd
            if (r0 == 0) goto L2e
            X.0jd r1 = (X.C13850jd) r1
            com.google.common.collect.CompactHashMap r0 = r1.A00
            java.lang.Object[] r0 = r0.A05
        L1d:
            r0.getClass()
            r0 = r0[r2]
        L22:
            int r1 = r4.A00
            int r2 = r1 + 1
            int r1 = r3.A01
            if (r2 < r1) goto L2b
            r2 = -1
        L2b:
            r4.A00 = r2
            return r0
        L2e:
            boolean r0 = r4 instanceof X.C13870jf
            if (r0 == 0) goto L3c
            X.0jf r1 = (X.C13870jf) r1
            com.google.common.collect.CompactHashMap r1 = r1.A00
            X.0jZ r0 = new X.0jZ
            r0.<init>(r1, r2)
            goto L22
        L3c:
            X.0je r1 = (X.C13860je) r1
            com.google.common.collect.CompactHashMap r0 = r1.A00
            java.lang.Object[] r0 = r0.A04
            goto L1d
        L43:
            java.util.NoSuchElementException r0 = new java.util.NoSuchElementException
            r0.<init>()
            throw r0
        L49:
            java.util.ConcurrentModificationException r0 = new java.util.ConcurrentModificationException
            r0.<init>()
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC13800jY.next():java.lang.Object");
    }

    @Override // java.util.Iterator
    public final void remove() {
        CompactHashMap compactHashMap = this.A03;
        if (compactHashMap.A00 != this.A01) {
            throw new ConcurrentModificationException();
        }
        Preconditions.checkState(AnonymousClass002.A1J(this.A02), "no calls to next() since the last call to remove()");
        this.A01 += 32;
        int i = this.A02;
        Object[] objArr = compactHashMap.A04;
        objArr.getClass();
        compactHashMap.remove(objArr[i]);
        this.A00--;
        this.A02 = -1;
    }
}
