package X;

import android.database.Observable;

/* renamed from: X.15H, reason: invalid class name */
/* loaded from: classes.dex */
public final class C15H extends Observable<C15L> {
    public static C15L[] A00(C15H c15h) {
        C15L[] c15lArr;
        synchronized (((Observable) c15h).mObservers) {
            c15lArr = (C15L[]) ((Observable) c15h).mObservers.toArray(new C15L[0]);
        }
        return c15lArr;
    }
}
