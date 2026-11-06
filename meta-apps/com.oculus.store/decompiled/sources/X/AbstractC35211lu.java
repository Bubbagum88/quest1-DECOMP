package X;

import java.util.Iterator;
import java.util.Map;

/* renamed from: X.1lu, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC35211lu<K, V> extends AbstractC35271m0<K, V> implements Iterator<Map.Entry<K, V>> {
    public C35181lr<K, V> A00;
    public C35181lr<K, V> A01;

    @Override // java.util.Iterator
    public final boolean hasNext() {
        return this.A01 != null;
    }

    @Override // java.util.Iterator
    public final /* bridge */ /* synthetic */ Object next() {
        C35181lr<K, V> c35181lr = this.A01;
        C35181lr<K, V> c35181lr2 = this.A00;
        this.A01 = (c35181lr == c35181lr2 || c35181lr2 == null) ? null : this instanceof C35251ly ? c35181lr.A01 : c35181lr.A00;
        return c35181lr;
    }
}
