package X;

import java.util.Observable;
import java.util.Observer;

/* renamed from: X.1cq, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C30231cq<Data> implements Observer {
    public InterfaceC30471dJ<Data> A00;

    public final boolean equals(Object obj) {
        return (obj instanceof C30231cq) && this.A00.equals(((C30231cq) obj).A00);
    }

    public final int hashCode() {
        return this.A00.hashCode();
    }

    @Override // java.util.Observer
    public final void update(Observable observable, Object obj) {
        this.A00.AHt(obj);
    }
}
