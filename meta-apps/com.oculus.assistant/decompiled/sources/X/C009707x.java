package X;

import com.google.common.collect.ImmutableEntry;
import java.util.Collection;
import java.util.Iterator;
import java.util.Map;

/* renamed from: X.07x, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C009707x implements Iterator {
    public Collection A00;
    public final Iterator A01;
    public final /* synthetic */ C0D6 A02;

    public C009707x(C0D6 c0d6) {
        this.A02 = c0d6;
        this.A01 = AnonymousClass000.A0V(c0d6.A00);
    }

    @Override // java.util.Iterator
    public final boolean hasNext() {
        return this.A01.hasNext();
    }

    @Override // java.util.Iterator
    public final /* bridge */ /* synthetic */ Object next() {
        Map.Entry A0W = AnonymousClass000.A0W(this.A01);
        this.A00 = (Collection) A0W.getValue();
        C0D6 c0d6 = this.A02;
        Object key = A0W.getKey();
        return new ImmutableEntry(key, c0d6.A01.A09(key, (Collection) A0W.getValue()));
    }

    @Override // java.util.Iterator
    public final void remove() {
        C009007k.A02(AnonymousClass000.A0l(this.A00));
        this.A01.remove();
        this.A02.A01.A00 -= this.A00.size();
        this.A00.clear();
        this.A00 = null;
    }
}
