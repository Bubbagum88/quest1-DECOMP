package X;

import com.facebook.profilo.provider.systemcounters.SystemCounterThread;

/* renamed from: X.0Ll, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02350Ll {
    static {
        C05600dP.A02("profilo_systemcounters");
    }

    public static void A00(int i) {
        SystemCounterThread.nativeAddToWhitelist(i);
    }
}
