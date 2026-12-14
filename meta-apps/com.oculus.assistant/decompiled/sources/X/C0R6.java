package X;

import android.os.StrictMode;

/* renamed from: X.0R6, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0R6 {
    public abstract int A04(StrictMode.ThreadPolicy threadPolicy, String str, int i);

    public void A05(int i) {
    }

    public static StringBuilder A03(Object obj) {
        StringBuilder sb = new StringBuilder();
        sb.append(obj.getClass().getName());
        sb.append("[root = ");
        return sb;
    }
}
