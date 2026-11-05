package com.oculus.presence;

import android.os.RemoteException;
import androidx.annotation.Nullable;
import java.util.HashMap;
import java.util.Map;

/* loaded from: classes.dex */
public class IdAnonymizer {
    private static final Object mLock = new Object();

    @Nullable
    private static IIdAnonymizer mAnonymizer = null;
    private static final Map<String, Integer> mCache = new HashMap();

    public static void initialize(IIdAnonymizer iIdAnonymizer) {
        synchronized (mLock) {
            mAnonymizer = iIdAnonymizer;
            mCache.put("0", 0);
        }
    }

    public static void close() {
        synchronized (mLock) {
            mAnonymizer = null;
            mCache.clear();
        }
    }

    public static String get(long j) {
        return get(Long.toString(j));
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
                Integer numValueOf = mCache.get(str);
                if (numValueOf == null) {
                    numValueOf = Integer.valueOf(mAnonymizer.get(str));
                    mCache.put(str, numValueOf);
                }
                return numValueOf.toString();
            } catch (RemoteException unused) {
                return "<UNAVAILABLE>";
            }
        }
    }
}
