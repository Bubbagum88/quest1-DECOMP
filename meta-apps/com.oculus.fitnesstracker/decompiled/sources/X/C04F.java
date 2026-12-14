package X;

import com.facebook.redex.IDxIteratorShape2S0300000;
import com.google.common.collect.BoundType;
import com.google.common.collect.Multisets$ImmutableEntry;
import com.google.common.collect.NaturalOrdering;
import com.google.common.collect.TreeMultiset;
import java.util.Comparator;
import java.util.Iterator;
import java.util.NavigableSet;
import java.util.Set;

/* renamed from: X.04F, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C04F<E> extends C0IG<E> implements C07O<E> {
    public transient C07O A00;
    public final Comparator comparator;

    @Override // X.C07O
    public final C0Hv A4q() {
        IDxIteratorShape2S0300000 iDxIteratorShape2S0300000 = new IDxIteratorShape2S0300000((TreeMultiset) this, 1);
        if (iDxIteratorShape2S0300000.hasNext()) {
            return (C0Hv) iDxIteratorShape2S0300000.next();
        }
        return null;
    }

    @Override // X.C07O
    public final C0Hv A6g() {
        IDxIteratorShape2S0300000 iDxIteratorShape2S0300000 = new IDxIteratorShape2S0300000((TreeMultiset) this, 1);
        if (!iDxIteratorShape2S0300000.hasNext()) {
            return null;
        }
        C0Hv c0Hv = (C0Hv) iDxIteratorShape2S0300000.next();
        Multisets$ImmutableEntry multisets$ImmutableEntry = new Multisets$ImmutableEntry(c0Hv.A01(), c0Hv.A00());
        iDxIteratorShape2S0300000.remove();
        return multisets$ImmutableEntry;
    }

    @Override // X.C0IG
    public final /* bridge */ /* synthetic */ Set A02() {
        return new AnonymousClass046(this);
    }

    @Override // X.C07O
    public final C07O A24() {
        C07O c07o = this.A00;
        if (c07o != null) {
            return c07o;
        }
        AnonymousClass029 anonymousClass029 = new AnonymousClass029(this);
        this.A00 = anonymousClass029;
        return anonymousClass029;
    }

    @Override // X.C07O, X.C0YG
    public final Comparator comparator() {
        return this.comparator;
    }

    public C04F(Comparator comparator) {
        this.comparator = comparator;
    }

    @Override // X.C0IG, X.C0YT
    /* renamed from: A2E */
    public final NavigableSet A2F() {
        return (NavigableSet) super.A2F();
    }

    @Override // X.C07O
    public final C0Hv A2U() {
        Iterator A05 = A05();
        if (A05.hasNext()) {
            return (C0Hv) A05.next();
        }
        return null;
    }

    @Override // X.C07O
    public final C0Hv A6f() {
        Iterator A05 = A05();
        if (!A05.hasNext()) {
            return null;
        }
        C0Hv c0Hv = (C0Hv) A05.next();
        Multisets$ImmutableEntry multisets$ImmutableEntry = new Multisets$ImmutableEntry(c0Hv.A01(), c0Hv.A00());
        A05.remove();
        return multisets$ImmutableEntry;
    }

    @Override // X.C07O
    public final C07O A83(BoundType boundType, BoundType boundType2, Object obj, Object obj2) {
        return A86(obj, boundType).A4L(obj2, boundType2);
    }

    public C04F() {
        this(NaturalOrdering.A00);
    }
}
