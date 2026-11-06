package X;

import X.AbstractC35951n6;
import java.util.concurrent.atomic.AtomicReferenceFieldUpdater;

/* renamed from: X.1n6, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC35951n6<N extends AbstractC35951n6<N>> {
    public static final /* synthetic */ AtomicReferenceFieldUpdater A00 = AtomicReferenceFieldUpdater.newUpdater(AbstractC35951n6.class, Object.class, "_next$volatile");
    public static final /* synthetic */ AtomicReferenceFieldUpdater A01 = AtomicReferenceFieldUpdater.newUpdater(AbstractC35951n6.class, Object.class, "_prev$volatile");
    public volatile /* synthetic */ Object _next$volatile;
    public volatile /* synthetic */ Object _prev$volatile;

    public final N A00() {
        Object obj = A00.get(this);
        if (obj == AbstractC35871my.A00) {
            return null;
        }
        return (N) obj;
    }

    public final void A01() {
        A01.set(this, null);
    }

    public final void A02() {
        AbstractC35951n6 abstractC35951n6;
        Object obj;
        AbstractC35951n6 abstractC35951n62;
        AbstractC35951n6 abstractC35951n6A00;
        if (A00() == null) {
            return;
        }
        while (true) {
            AtomicReferenceFieldUpdater atomicReferenceFieldUpdater = A01;
            Object obj2 = atomicReferenceFieldUpdater.get(this);
            while (true) {
                abstractC35951n6 = (AbstractC35951n6) obj2;
                if (abstractC35951n6 == null || !abstractC35951n6.A03()) {
                    break;
                } else {
                    obj2 = atomicReferenceFieldUpdater.get(abstractC35951n6);
                }
            }
            AbstractC35951n6 abstractC35951n6A002 = A00();
            C12060fs.A0O(abstractC35951n6A002);
            while (abstractC35951n6A002.A03() && (abstractC35951n6A00 = abstractC35951n6A002.A00()) != null) {
                abstractC35951n6A002 = abstractC35951n6A00;
            }
            do {
                obj = atomicReferenceFieldUpdater.get(abstractC35951n6A002);
                abstractC35951n62 = abstractC35951n6;
                if (obj == null) {
                    abstractC35951n62 = null;
                }
            } while (!AbstractC31961g2.A00(abstractC35951n6A002, obj, abstractC35951n62, atomicReferenceFieldUpdater));
            if (abstractC35951n6 != null) {
                A00.set(abstractC35951n6, abstractC35951n6A002);
            }
            if (!abstractC35951n6A002.A03() || abstractC35951n6A002.A00() == null) {
                if (abstractC35951n6 == null || !abstractC35951n6.A03()) {
                    return;
                }
            }
        }
    }

    public final boolean A03() {
        AbstractC35941n5 abstractC35941n5 = (AbstractC35941n5) this;
        return AbstractC35941n5.A01.get(abstractC35941n5) == abstractC35941n5.A04() && abstractC35941n5.A00() != 0;
    }
}
