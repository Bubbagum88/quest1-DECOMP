package X;

import java.util.Observable;

/* renamed from: X.1dK, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C30481dK extends Observable {
    @Override // java.util.Observable
    public final void notifyObservers(Object obj) {
        super.setChanged();
        super.notifyObservers(obj);
    }
}
