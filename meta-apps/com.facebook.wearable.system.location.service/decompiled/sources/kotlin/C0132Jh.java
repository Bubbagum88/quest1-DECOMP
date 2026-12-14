package kotlin;

import android.annotation.SuppressLint;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.debug.log.BLogLevelCallback;
import com.facebook.infer.annotation.NullsafeStrict;
import com.facebook.xplat.fbglog.FbGlog;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;

@NullsafeStrict
@SuppressLint({"StringFormatUse", "BadMethodUse-android.util.Log.v", "BadMethodUse-android.util.Log.d", "BadMethodUse-android.util.Log.i", "BadMethodUse-android.util.Log.w", "BadMethodUse-android.util.Log.e"})
/* renamed from: X.Jh, reason: case insensitive filesystem */
/* loaded from: classes.dex */
public final class C0132Jh {
    public static volatile Il A01 = C6A.A01;
    public static final List<BLogLevelCallback> A00 = new ArrayList();

    static {
        A01.A1e(5);
        Ik.A00 = A01;
    }

    public static synchronized void A00(int i) {
        synchronized (C0132Jh.class) {
            A01.A1e(i);
            Iterator<BLogLevelCallback> it = A00.iterator();
            while (it.hasNext()) {
                it.next();
                FbGlog.setLogLevel(i);
            }
        }
    }

    public static void A01(String str, String str2) {
        if (A01.A1J(6)) {
            A01.A0i(str, str2);
        }
    }

    public static void A02(String str, String str2) {
        if (A01.A1J(5)) {
            A01.A1j(str, str2);
        }
    }

    public static void A03(String str, String str2, Throwable th) {
        if (A01.A1J(6)) {
            A01.A0j(str, str2, th);
        }
    }

    public static void A04(String str, String str2, Throwable th) {
        if (A01.A1J(6)) {
            A01.A0j(str, str2, th);
        }
    }

    public static void A05(String str, String str2, Object... objArr) {
        if (A01.A1J(6)) {
            A01(str, StringFormatUtil.formatStrLocaleSafe(str2, objArr));
        }
    }
}
