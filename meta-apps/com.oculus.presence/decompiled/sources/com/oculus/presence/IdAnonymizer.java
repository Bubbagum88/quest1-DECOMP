package com.oculus.presence;

import X.AnonymousClass001;
import X.AnonymousClass002;
import android.os.RemoteException;
import java.util.Map;

/* loaded from: classes2.dex */
public class IdAnonymizer {
    public static IIdAnonymizer mAnonymizer;
    public static final Object mLock = AnonymousClass002.A0j();
    public static final Map mCache = AnonymousClass001.A11();

    public static String A00(String str) {
        if (str == null) {
            return "<null>";
        }
        if (str.length() == 0) {
            return "\"\"";
        }
        synchronized (mLock) {
            if (mAnonymizer == null) {
                return "<REDACTED>";
            }
            try {
                Map map = mCache;
                Integer num = (Integer) map.get(str);
                if (num == null) {
                    num = Integer.valueOf(mAnonymizer.A24(str));
                    map.put(str, num);
                }
                return num.toString();
            } catch (RemoteException unused) {
                return "<UNAVAILABLE>";
            }
        }
    }

    public static void A01(IIdAnonymizer iIdAnonymizer) {
        synchronized (mLock) {
            mAnonymizer = iIdAnonymizer;
            mCache.put("0", 0);
        }
    }
}
