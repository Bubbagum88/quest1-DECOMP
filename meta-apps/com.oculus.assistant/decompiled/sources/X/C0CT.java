package X;

import com.google.common.collect.ImmutableCollection;
import com.google.common.collect.ImmutableEntry;
import com.google.common.collect.ImmutableMultimap;
import java.util.Iterator;
import java.util.Map;

/* renamed from: X.0CT, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0CT extends C01U {
    public Object A00 = null;
    public Iterator A01 = C003902v.A01;
    public final Iterator A02;
    public final /* synthetic */ ImmutableMultimap A03;

    public C0CT(ImmutableMultimap immutableMultimap) {
        this.A03 = immutableMultimap;
        this.A02 = immutableMultimap.A01.entrySet().iterator();
    }

    @Override // java.util.Iterator
    public final boolean hasNext() {
        return this.A01.hasNext() || this.A02.hasNext();
    }

    @Override // java.util.Iterator
    public final /* bridge */ /* synthetic */ Object next() {
        if (!this.A01.hasNext()) {
            Map.Entry A0W = AnonymousClass000.A0W(this.A02);
            this.A00 = A0W.getKey();
            this.A01 = ((ImmutableCollection) A0W.getValue()).iterator();
        }
        return new ImmutableEntry(this.A00, this.A01.next());
    }
}
