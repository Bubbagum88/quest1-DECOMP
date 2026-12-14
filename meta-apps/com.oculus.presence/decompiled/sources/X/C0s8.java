package X;

import android.content.Context;
import android.content.pm.PackageManager;
import android.os.Bundle;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.0s8, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0s8 {
    public static C0s8 A01;
    public InterfaceC01160rV A00 = new C0fB();

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r3v0, types: [java.util.List] */
    /* JADX WARN: Type inference failed for: r3v1, types: [java.util.List] */
    /* JADX WARN: Type inference failed for: r3v2, types: [java.util.AbstractCollection, java.util.ArrayList] */
    public static List A00(Context context, String str) {
        ?? emptyList = Collections.emptyList();
        try {
            Bundle bundle = context.getPackageManager().getApplicationInfo(str, 128).metaData;
            if (bundle != null && bundle.size() > 0) {
                emptyList = AnonymousClass000.A0v();
                Iterator<String> it = bundle.keySet().iterator();
                while (it.hasNext()) {
                    String A0y = AnonymousClass001.A0y(it);
                    if (A0y.contains(".fbpermission.")) {
                        emptyList.add(A0y);
                    }
                }
            }
            return emptyList;
        } catch (PackageManager.NameNotFoundException unused) {
            return Collections.emptyList();
        }
    }
}
