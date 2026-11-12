package X;

import android.os.Handler;
import android.os.Looper;

/* renamed from: X.16R, reason: invalid class name */
/* loaded from: classes.dex */
public final class C16R extends Handler {
    public final Looper A00;

    public C16R(Looper looper) {
        super(looper);
        this.A00 = Looper.getMainLooper();
    }

    public C16R() {
        this.A00 = Looper.getMainLooper();
    }
}
