package X;

import android.content.Context;
import android.content.Intent;
import android.content.pm.PackageManager;
import android.net.Uri;
import android.text.TextUtils;
import com.facebook.errorreporting.lacrima.collector.critical.ComponentVersionCollector;

/* renamed from: X.1Ux, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1Ux {
    public final Intent A02(Context context, String str, int i) {
        if (i != 1 && i != 2) {
            if (i != 3) {
                return null;
            }
            Uri fromParts = Uri.fromParts("package", ComponentVersionCollector.GMS_PACKAGE_NAME, null);
            Intent intent = new Intent("android.settings.APPLICATION_DETAILS_SETTINGS");
            intent.setData(fromParts);
            return intent;
        }
        if (context != null) {
            C1V9.A00(context);
        }
        StringBuilder A0o = AnonymousClass000.A0o("gcore_");
        A0o.append(12451000);
        A0o.append("-");
        if (!TextUtils.isEmpty(str)) {
            A0o.append(str);
        }
        A0o.append("-");
        if (context != null) {
            A0o.append(context.getPackageName());
        }
        A0o.append("-");
        if (context != null) {
            try {
                C1VO A00 = C1VL.A00(context);
                A0o.append(A00.A00.getPackageManager().getPackageInfo(context.getPackageName(), 0).versionCode);
            } catch (PackageManager.NameNotFoundException unused) {
            }
        }
        String obj = A0o.toString();
        Intent intent2 = new Intent("android.intent.action.VIEW");
        Uri.Builder appendQueryParameter = Uri.parse("market://details").buildUpon().appendQueryParameter("id", ComponentVersionCollector.GMS_PACKAGE_NAME);
        if (!TextUtils.isEmpty(obj)) {
            appendQueryParameter.appendQueryParameter("pcampaignid", obj);
        }
        intent2.setData(appendQueryParameter.build());
        intent2.setPackage("com.android.vending");
        intent2.addFlags(524288);
        return intent2;
    }

    /* JADX WARN: Removed duplicated region for block: B:105:? A[RETURN, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:77:0x0125  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final int A01(android.content.Context r14, int r15) {
        /*
            Method dump skipped, instructions count: 523
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1Ux.A01(android.content.Context, int):int");
    }
}
