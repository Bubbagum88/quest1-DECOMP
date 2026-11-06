package kotlin;

import java.util.Iterator;
import java.util.Map;

/* JADX INFO: Add missing generic type declarations: [V, K] */
/* renamed from: X.0ST, reason: invalid class name */
/* loaded from: classes.dex */
public class C0ST<K, V> extends AbstractC04350jE<K, V> {
    public final /* synthetic */ C0SS A00;

    public C0ST(C0SS c0ss) {
        this.A00 = c0ss;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.lang.Iterable
    public final Iterator<Map.Entry<K, V>> iterator() {
        return this.A00.A04();
    }
}
