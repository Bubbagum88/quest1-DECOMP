package kotlin;

import com.google.common.collect.LinkedListMultimap;
import java.util.AbstractSequentialList;
import java.util.ListIterator;

/* JADX INFO: Add missing generic type declarations: [V] */
/* renamed from: X.0Dz, reason: invalid class name */
/* loaded from: classes.dex */
public class C0Dz<V> extends AbstractSequentialList<V> {
    public final /* synthetic */ LinkedListMultimap A00;
    public final /* synthetic */ Object A01;

    public C0Dz(LinkedListMultimap linkedListMultimap, Object obj) {
        this.A00 = linkedListMultimap;
        this.A01 = obj;
    }

    @Override // java.util.AbstractSequentialList, java.util.AbstractList, java.util.List
    public final ListIterator<V> listIterator(int i) {
        return new C01310Ct(this.A00, this.A01, i);
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.List
    public final int size() {
        C01350Cz c01350Cz = (C01350Cz) this.A00.A04.get(this.A01);
        if (c01350Cz == null) {
            return 0;
        }
        return c01350Cz.A00;
    }
}
