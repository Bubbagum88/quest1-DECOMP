package oculus.internal.binder;

import android.os.Binder;

/* loaded from: classes.dex */
public class LocalBinder<T> extends Binder {
    private final T mService;

    public LocalBinder(T t) {
        this.mService = t;
    }

    public T getService() {
        return this.mService;
    }
}
