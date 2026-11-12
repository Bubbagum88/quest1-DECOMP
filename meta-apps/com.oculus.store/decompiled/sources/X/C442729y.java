package X;

import android.os.Handler;
import android.os.Looper;

/* renamed from: X.29y, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C442729y {
    public static final C442829z A01;
    public static final C442729y A02 = new C442729y();
    public static final Handler A00 = new Handler(Looper.getMainLooper());

    static {
        C442829z c442829z;
        synchronized (C442829z.A06) {
            c442829z = C442829z.A05;
            if (c442829z == null) {
                c442829z = new C442829z();
                C442829z.A05 = c442829z;
            }
            C12060fs.A0O(c442829z);
        }
        A01 = c442829z;
    }
}
