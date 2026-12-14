package kotlin;

import android.annotation.SuppressLint;
import android.content.Context;
import android.content.pm.PackageManager;
import android.os.Bundle;
import androidx.annotation.VisibleForTesting;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;

@SuppressLint({"CatchGeneralException", "DefaultLocale"})
/* renamed from: X.7X, reason: invalid class name */
/* loaded from: classes.dex */
public final class C7X {
    public static C7X A01;
    public C3L A00 = new C0091Fq();

    public static synchronized C7X A00() {
        C7X c7x;
        synchronized (C7X.class) {
            c7x = A01;
            if (c7x == null) {
                c7x = new C7X();
                A01 = c7x;
            }
        }
        return c7x;
    }

    public static synchronized C7X A01(C3L c3l) {
        C7X A00;
        synchronized (C7X.class) {
            A00 = A00();
            A00.A00 = c3l;
        }
        return A00;
    }

    @VisibleForTesting(otherwise = 2)
    public static List<String> A02(Context context, String str) {
        List<String> emptyList = Collections.emptyList();
        try {
            Bundle bundle = context.getPackageManager().getApplicationInfo(str, 128).metaData;
            if (bundle != null && bundle.size() > 0) {
                emptyList = AnonymousClass00.A0P();
                Iterator<String> it = bundle.keySet().iterator();
                while (it.hasNext()) {
                    String A0I = AnonymousClass00.A0I(it);
                    if (A0I.contains(".fbpermission.")) {
                        emptyList.add(A0I);
                    }
                }
            }
            return emptyList;
        } catch (PackageManager.NameNotFoundException unused) {
            return Collections.emptyList();
        }
    }
}
