package kotlin;

import java.util.Iterator;

/* loaded from: classes.dex */
public class JQ implements Iterator<String> {
    public Iterator<String> A00;
    public final /* synthetic */ AnonymousClass54 A01;

    public JQ(AnonymousClass54 anonymousClass54) {
        this.A01 = anonymousClass54;
        this.A00 = anonymousClass54.A00.iterator();
    }

    @Override // java.util.Iterator
    public final boolean hasNext() {
        return this.A00.hasNext();
    }

    @Override // java.util.Iterator
    public final /* bridge */ /* synthetic */ String next() {
        return this.A00.next();
    }

    @Override // java.util.Iterator
    public final void remove() {
        throw AnonymousClass00.A0E();
    }
}
