package X;

import android.net.NetworkRequest;
import android.os.Build;
import java.util.ArrayList;

/* renamed from: X.1fN, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C1fN {
    public static final int[] A00 = {13, 15, 14};

    public static final int[] A00(NetworkRequest networkRequest) {
        if (Build.VERSION.SDK_INT >= 31) {
            return AbstractC31631fS.A00(networkRequest);
        }
        int[] iArr = {17, 5, 2, 10, 29, 19, 3, 32, 7, 4, 12, 36, 23, 0, 33, 20, 11, 13, 18, 21, 15, 35, 34, 8, 1, 25, 14, 16, 6, 9};
        ArrayList arrayListA0t = AnonymousClass000.A0t();
        int i = 0;
        do {
            int i2 = iArr[i];
            if (networkRequest.hasCapability(i2)) {
                AnonymousClass000.A1R(arrayListA0t, i2);
            }
            i++;
        } while (i < 30);
        return AbstractC11420ej.A0P(arrayListA0t);
    }

    public static final int[] A01(NetworkRequest networkRequest) {
        if (Build.VERSION.SDK_INT >= 31) {
            return AbstractC31631fS.A01(networkRequest);
        }
        int[] iArr = {2, 0, 3, 6, 10, 9, 8, 4, 1, 5};
        ArrayList arrayListA0t = AnonymousClass000.A0t();
        int i = 0;
        do {
            int i2 = iArr[i];
            if (networkRequest.hasTransport(i2)) {
                AnonymousClass000.A1R(arrayListA0t, i2);
            }
            i++;
        } while (i < 10);
        return AbstractC11420ej.A0P(arrayListA0t);
    }
}
