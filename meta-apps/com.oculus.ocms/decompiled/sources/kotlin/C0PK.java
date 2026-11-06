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
/* renamed from: X.0PK, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0PK {
    public static C0PK A01;
    public C0VK A00 = new C0UP();

    public static synchronized C0PK A00() {
        C0PK c0pk;
        c0pk = A01;
        if (c0pk == null) {
            c0pk = new C0PK();
            A01 = c0pk;
        }
        return c0pk;
    }

    @VisibleForTesting(otherwise = 2)
    public static List<String> A01(Context context, String str) {
        List<String> listEmptyList = Collections.emptyList();
        try {
            Bundle bundle = context.getPackageManager().getApplicationInfo(str, 128).metaData;
            if (bundle != null && bundle.size() > 0) {
                listEmptyList = AnonymousClass000.A0c();
                Iterator<String> it = bundle.keySet().iterator();
                while (it.hasNext()) {
                    String strA0T = AnonymousClass000.A0T(it);
                    if (strA0T.contains(".fbpermission.")) {
                        listEmptyList.add(strA0T);
                    }
                }
            }
            return listEmptyList;
        } catch (PackageManager.NameNotFoundException unused) {
            return Collections.emptyList();
        }
    }
}
