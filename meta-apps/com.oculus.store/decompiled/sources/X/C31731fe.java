package X;

import java.util.AbstractCollection;
import java.util.ArrayList;
import java.util.concurrent.atomic.AtomicIntegerFieldUpdater;
import java.util.concurrent.atomic.AtomicReferenceFieldUpdater;

/* renamed from: X.1fe, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C31731fe implements InterfaceC32451gr {
    public final C32551h1 A00;
    public volatile /* synthetic */ Object _exceptionsHolder$volatile;
    public volatile /* synthetic */ int _isCompleting$volatile = 0;
    public volatile /* synthetic */ Object _rootCause$volatile;
    public static final /* synthetic */ AtomicIntegerFieldUpdater A01 = AtomicIntegerFieldUpdater.newUpdater(C31731fe.class, "_isCompleting$volatile");
    public static final /* synthetic */ AtomicReferenceFieldUpdater A03 = AtomicReferenceFieldUpdater.newUpdater(C31731fe.class, Object.class, "_rootCause$volatile");
    public static final /* synthetic */ AtomicReferenceFieldUpdater A02 = AtomicReferenceFieldUpdater.newUpdater(C31731fe.class, Object.class, "_exceptionsHolder$volatile");

    public C31731fe(Throwable th, C32551h1 c32551h1) {
        this.A00 = c32551h1;
        this._rootCause$volatile = th;
    }

    public final void A00(Throwable th) {
        AtomicReferenceFieldUpdater atomicReferenceFieldUpdater = A03;
        Object obj = atomicReferenceFieldUpdater.get(this);
        if (obj == null) {
            atomicReferenceFieldUpdater.set(this, th);
            return;
        }
        if (th != obj) {
            AtomicReferenceFieldUpdater atomicReferenceFieldUpdater2 = A02;
            Object obj2 = atomicReferenceFieldUpdater2.get(this);
            if (obj2 == null) {
                atomicReferenceFieldUpdater2.set(this, th);
                return;
            }
            if (!(obj2 instanceof Throwable)) {
                if (obj2 instanceof ArrayList) {
                    ((AbstractCollection) obj2).add(th);
                    return;
                } else {
                    StringBuilder sb = new StringBuilder("State is ");
                    sb.append(obj2);
                    throw new IllegalStateException(sb.toString());
                }
            }
            if (th != obj2) {
                ArrayList arrayList = new ArrayList(4);
                arrayList.add(obj2);
                arrayList.add(th);
                atomicReferenceFieldUpdater2.set(this, arrayList);
            }
        }
    }

    @Override // X.InterfaceC32451gr
    public final C32551h1 A80() {
        return this.A00;
    }

    @Override // X.InterfaceC32451gr
    public final boolean isActive() {
        return A03.get(this) == null;
    }

    public final String toString() {
        StringBuilder sbA0o = AnonymousClass000.A0o("Finishing[cancelling=");
        AtomicReferenceFieldUpdater atomicReferenceFieldUpdater = A03;
        sbA0o.append(AnonymousClass000.A1V(atomicReferenceFieldUpdater.get(this)));
        sbA0o.append(", completing=");
        sbA0o.append(AnonymousClass002.A1H(A01.get(this)));
        sbA0o.append(", rootCause=");
        sbA0o.append(atomicReferenceFieldUpdater.get(this));
        sbA0o.append(", exceptions=");
        sbA0o.append(A02.get(this));
        sbA0o.append(", list=");
        sbA0o.append(this.A00);
        return AnonymousClass002.A0p(sbA0o);
    }
}
