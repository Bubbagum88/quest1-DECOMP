package kotlin;

import com.oculus.ocms.net_nodi.OculusUserAgent;
import java.util.Iterator;
import java.util.NoSuchElementException;

/* renamed from: X.2TS, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C2TS implements InterfaceC05310hD, Iterable<C2TS> {
    public abstract boolean equals(Object obj);

    @Override // java.lang.Iterable
    public final Iterator<C2TS> iterator() {
        return this instanceof C2TQ ? C08520qb.A0s(((C2TQ) this).A00) : this instanceof C2TR ? ((C2TR) this).A00.iterator() : new Iterator<T>() { // from class: X.2Mv
            @Override // java.util.Iterator
            public final boolean hasNext() {
                return false;
            }

            @Override // java.util.Iterator
            public final T next() {
                throw new NoSuchElementException();
            }

            @Override // java.util.Iterator
            public final void remove() {
                throw AnonymousClass000.A0h();
            }
        };
    }

    public abstract String toString();

    public String A00() {
        return this instanceof C2TT ? "" : this instanceof C2TV ? ((C2TV) this).A00 : this instanceof C2TW ? ((C2TW) this).A00.toString() : this instanceof C2Tb ? OculusUserAgent.nullString : this instanceof C2Tc ? ((C2Tc) this).A00 ? "true" : "false" : C05440hT.A01.A01(((C2U1) this).A00, false);
    }
}
