package X;

import android.text.TextUtils;
import android.util.Log;
import java.net.UnknownHostException;

/* renamed from: X.0Pi, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC06100Pi {
    public static final Object A01 = AnonymousClass000.A0b();
    public static InterfaceC06110Pj A00 = InterfaceC06110Pj.A00;

    public static String A00(String str, Throwable th) {
        boolean z;
        String strReplace;
        if (th == null) {
            strReplace = null;
        } else {
            synchronized (A01) {
                Throwable cause = th;
                while (true) {
                    if (cause == null) {
                        z = false;
                        break;
                    }
                    if (cause instanceof UnknownHostException) {
                        z = true;
                        break;
                    }
                    cause = cause.getCause();
                }
                strReplace = z ? "UnknownHostException (no network)" : Log.getStackTraceString(th).trim().replace("\t", "    ");
            }
        }
        if (TextUtils.isEmpty(strReplace)) {
            return str;
        }
        StringBuilder sb = new StringBuilder();
        sb.append(str);
        sb.append("\n  ");
        sb.append(strReplace.replace("\n", "\n  "));
        sb.append('\n');
        return sb.toString();
    }

    public static void A01(String str) {
        synchronized (A01) {
            A00(str, null);
        }
    }

    public static void A02(String str) {
        synchronized (A01) {
            A00(str, null);
        }
    }

    public static void A03(String str, String str2) {
        synchronized (A01) {
            Log.e(str, A00(str2, null));
        }
    }

    public static void A04(String str, String str2) {
        synchronized (A01) {
            Log.w(str, A00(str2, null));
        }
    }

    public static void A05(String str, String str2, Throwable th) {
        synchronized (A01) {
            Log.e(str, A00(str2, th));
        }
    }

    public static void A06(String str, String str2, Throwable th) {
        synchronized (A01) {
            Log.w(str, A00(str2, th));
        }
    }
}
