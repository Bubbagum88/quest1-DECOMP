package X;

import java.util.AbstractList;
import java.util.List;

/* renamed from: X.0hi, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC12950hi extends AbstractList implements List, InterfaceC11500er {
    public int A08() {
        if (this instanceof C14630l2) {
            return ((C14630l2) this).length;
        }
        C14640l3 c14640l3 = (C14640l3) this;
        C14640l3.A06(c14640l3);
        return c14640l3.length;
    }

    /* JADX WARN: Type inference failed for: r0v4, types: [E, java.lang.Object] */
    /* JADX WARN: Type inference failed for: r0v6, types: [E, java.lang.Object] */
    public E A09(int i) {
        if (this instanceof C14630l2) {
            C14630l2 c14630l2 = (C14630l2) this;
            C14630l2.A06(c14630l2);
            AbstractC12900hd.A00(i, c14630l2.length);
            return C14630l2.A02(c14630l2, i);
        }
        C14640l3 c14640l3 = (C14640l3) this;
        C14640l3.A07(c14640l3);
        C14640l3.A06(c14640l3);
        AbstractC12900hd.A00(i, c14640l3.length);
        return C14640l3.A02(c14640l3, c14640l3.offset + i);
    }

    @Override // java.util.AbstractList, java.util.List
    public abstract void add(int i, E e);

    /* JADX WARN: Type inference failed for: r0v0, types: [E, java.lang.Object] */
    @Override // java.util.AbstractList, java.util.List
    public final /* bridge */ E remove(int i) {
        return A09(i);
    }

    @Override // java.util.AbstractList, java.util.List
    public abstract E set(int i, E e);

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.List
    public final /* bridge */ int size() {
        return A08();
    }
}
