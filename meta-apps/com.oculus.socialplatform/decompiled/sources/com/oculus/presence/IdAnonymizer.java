package com.oculus.presence;

import android.os.RemoteException;
import androidx.annotation.Nullable;
import java.util.Map;
import kotlin.AnonymousClass001;
import kotlin.C1Gd;

/* loaded from: classes2.dex */
public class IdAnonymizer {

    @Nullable
    public static IIdAnonymizer mAnonymizer;
    public static final Object mLock = C1Gd.A0e();
    public static final Map<String, Integer> mCache = AnonymousClass001.A0p();

    public static void close() {
        synchronized (mLock) {
            mAnonymizer = null;
            mCache.clear();
        }
    }

    public static String get(@Nullable String str) {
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
                Map<String, Integer> map = mCache;
                Integer num = map.get(str);
                if (num == null) {
                    num = Integer.valueOf(mAnonymizer.get(str));
                    map.put(str, num);
                }
                return num.toString();
            } catch (RemoteException unused) {
                return "<UNAVAILABLE>";
            }
        }
    }

    public static void initialize(IIdAnonymizer iIdAnonymizer) {
        synchronized (mLock) {
            mAnonymizer = iIdAnonymizer;
            C1Gd.A1O("0", mCache, 0);
        }
    }

    public static String get(long j) {
        return get(Long.toString(j));
    }
}
