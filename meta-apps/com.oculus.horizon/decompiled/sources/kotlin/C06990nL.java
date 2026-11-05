package kotlin;

import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.text.TextUtils;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.rti.push.service.FbnsServiceDelegate;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0nL, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C06990nL {
    public static void A00(Context context, String str) {
        String packageName = context.getPackageName();
        String strA01 = FbnsServiceDelegate.A01(packageName);
        C0a1 c0a1 = new C0a1(context);
        if (TextUtils.isEmpty(str)) {
            throw AnonymousClass000.A0H("Missing appId");
        }
        if (packageName == null) {
            packageName = context.getPackageName();
        }
        if (context.getPackageName().equals(packageName)) {
            ComponentName componentName = new ComponentName(context, strA01);
            context.getPackageManager().setComponentEnabledSetting(componentName, 1, 1);
            componentName.getShortClassName();
        }
        Intent intent = new Intent("com.facebook.rti.fbns.intent.REGISTER");
        intent.setComponent(new ComponentName(packageName, strA01));
        intent.putExtra("pkg_name", context.getPackageName());
        intent.putExtra("appid", str);
        new C03000aR(intent, c0a1).A02();
    }
}
