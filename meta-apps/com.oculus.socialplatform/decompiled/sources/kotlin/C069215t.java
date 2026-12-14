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
/* renamed from: X.15t, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C069215t {
    public static C069215t A01;
    public C15D A00 = new C0qw();

    public static synchronized C069215t A00() {
        C069215t c069215t;
        synchronized (C069215t.class) {
            c069215t = A01;
            if (c069215t == null) {
                c069215t = new C069215t();
                A01 = c069215t;
            }
        }
        return c069215t;
    }

    public static synchronized C069215t A01(C15D c15d) {
        C069215t A00;
        synchronized (C069215t.class) {
            A00 = A00();
            A00.A00 = c15d;
        }
        return A00;
    }

    @VisibleForTesting(otherwise = 2)
    public static List<String> A02(Context context, String str) {
        List<String> emptyList = Collections.emptyList();
        try {
            Bundle bundle = context.getPackageManager().getApplicationInfo(str, 128).metaData;
            if (bundle != null && bundle.size() > 0) {
                emptyList = AnonymousClass001.A0m();
                Iterator<String> it = bundle.keySet().iterator();
                while (it.hasNext()) {
                    String A0d = AnonymousClass001.A0d(it);
                    if (A0d.contains(".fbpermission.")) {
                        emptyList.add(A0d);
                    }
                }
            }
            return emptyList;
        } catch (PackageManager.NameNotFoundException unused) {
            return Collections.emptyList();
        }
    }
}
