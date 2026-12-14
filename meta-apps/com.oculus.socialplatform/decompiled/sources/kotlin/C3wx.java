package kotlin;

import kotlin.C3xa;

/* renamed from: X.3wx, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C3wx<T extends C3xa> {
    public abstract void onBound(T t);

    public void onCanceled(T t) {
    }

    public boolean onPreBind(T t) {
        return true;
    }
}
