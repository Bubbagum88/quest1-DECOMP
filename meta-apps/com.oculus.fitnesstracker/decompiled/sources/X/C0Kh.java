package X;

import android.content.Context;
import android.content.pm.PackageManager;
import android.os.Bundle;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.0Kh, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Kh {
    public static C0Kh A00;

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r3v0, types: [java.util.List] */
    /* JADX WARN: Type inference failed for: r3v1, types: [java.util.List] */
    /* JADX WARN: Type inference failed for: r3v2, types: [java.util.AbstractCollection, java.util.ArrayList] */
    public static List A00(Context context, String str) {
        ?? emptyList = Collections.emptyList();
        try {
            Bundle bundle = context.getPackageManager().getApplicationInfo(str, 128).metaData;
            if (bundle != null && bundle.size() > 0) {
                emptyList = AnonymousClass000.A0i();
                Iterator<String> it = bundle.keySet().iterator();
                while (it.hasNext()) {
                    String A0T = AnonymousClass000.A0T(it);
                    if (A0T.contains(".fbpermission.")) {
                        emptyList.add(A0T);
                    }
                }
            }
            return emptyList;
        } catch (PackageManager.NameNotFoundException unused) {
            return Collections.emptyList();
        }
    }
}
