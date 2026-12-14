package X;

import com.google.common.collect.IDxTIteratorShape1S0100000;
import java.util.Collection;
import java.util.Iterator;
import java.util.Set;

/* renamed from: X.02r, reason: invalid class name */
/* loaded from: classes.dex */
public final class C02r extends AbstractC01650Cc implements Set {
    public final /* synthetic */ AnonymousClass055 A00;

    public C02r(AnonymousClass055 anonymousClass055) {
        this.A00 = anonymousClass055;
    }

    @Override // X.C06E
    public final /* bridge */ /* synthetic */ Object A00() {
        return this.A00.A00;
    }

    @Override // X.AbstractC01650Cc
    public final /* bridge */ /* synthetic */ Collection A01() {
        return this.A00.A00;
    }

    @Override // java.util.Collection, java.util.Set
    public final boolean equals(Object obj) {
        return obj == this || this.A00.A00.equals(obj);
    }

    @Override // java.util.Collection, java.util.Set
    public final int hashCode() {
        return this.A00.A00.hashCode();
    }

    @Override // X.AbstractC01650Cc, java.util.Collection, java.lang.Iterable, X.C03L
    public final Iterator iterator() {
        return new IDxTIteratorShape1S0100000(this, this.A00.A00.iterator(), 1);
    }

    public C02r() {
    }
}
