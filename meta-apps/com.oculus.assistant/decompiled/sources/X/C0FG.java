package X;

import android.content.Context;
import android.content.Intent;
import android.content.pm.ActivityInfo;
import android.content.pm.PackageInfo;
import android.content.pm.ResolveInfo;
import android.content.pm.ServiceInfo;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.0FG, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0FG {
    public final C0R3 A00;
    public final InterfaceC02230Mc A01;
    public final C02150Ka A02;
    public final Integer A03 = AnonymousClass001.A01;

    public abstract Intent A05(Context context, Intent intent, String str);

    public abstract Intent A06(Context context, Intent intent, String str);

    public abstract List A07(Context context, Intent intent, String str);

    public abstract boolean A08(Context context, PackageInfo packageInfo);

    public C0FG(C0R3 c0r3, C02150Ka c02150Ka, InterfaceC02230Mc interfaceC02230Mc) {
        this.A00 = c0r3;
        this.A01 = interfaceC02230Mc;
        this.A02 = c02150Ka;
    }

    public static List A02(Context context, Intent intent) {
        List<ResolveInfo> queryIntentActivities = context.getPackageManager().queryIntentActivities(intent, 65600);
        if (queryIntentActivities == null) {
            return Collections.emptyList();
        }
        ArrayList A0S = AnonymousClass000.A0S(1);
        Iterator<T> it = queryIntentActivities.iterator();
        while (it.hasNext()) {
            ActivityInfo activityInfo = ((ResolveInfo) it.next()).activityInfo;
            if (activityInfo != null && activityInfo.applicationInfo != null) {
                A0S.add(activityInfo);
            }
        }
        return A0S;
    }

    public static List A03(Context context, Intent intent) {
        List<ResolveInfo> queryIntentServices = context.getPackageManager().queryIntentServices(intent, 65600);
        if (queryIntentServices == null) {
            return Collections.emptyList();
        }
        ArrayList A0S = AnonymousClass000.A0S(1);
        Iterator<T> it = queryIntentServices.iterator();
        while (it.hasNext()) {
            ServiceInfo serviceInfo = ((ResolveInfo) it.next()).serviceInfo;
            if (serviceInfo != null && serviceInfo.applicationInfo != null) {
                A0S.add(serviceInfo);
            }
        }
        return A0S;
    }

    public static boolean A04(Context context, Intent intent) {
        return intent.getComponent() != null && intent.getComponent().getPackageName().equals(context.getPackageName());
    }
}
