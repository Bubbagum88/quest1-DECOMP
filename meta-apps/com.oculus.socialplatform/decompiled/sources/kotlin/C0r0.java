package kotlin;

import android.content.Context;
import android.content.Intent;
import android.content.pm.ActivityInfo;
import android.content.pm.PackageInfo;
import android.content.pm.ResolveInfo;
import android.content.pm.ServiceInfo;
import android.os.Bundle;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;
import javax.annotation.Nullable;

/* renamed from: X.0r0, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0r0 implements AnonymousClass151 {
    public final C14v A00;
    public final C15D A01;
    public final C15C A02;
    public final Integer A03 = AnonymousClass004.A01;

    public abstract boolean A06(Context context, PackageInfo packageInfo);

    @Override // kotlin.AnonymousClass151
    @Nullable
    public final Intent A2R(Context context, Intent intent) {
        return A2Q(intent, context, null);
    }

    public static String A02(@Nullable Intent intent) {
        if (intent == null) {
            return "null";
        }
        StringBuilder A0j = AnonymousClass001.A0j("intent(");
        A0j.append("action = ");
        A0j.append(intent.getAction());
        A0j.append(", data= ");
        A0j.append(intent.getData());
        A0j.append(", type= ");
        A0j.append(intent.getType());
        if (intent.getComponent() != null) {
            A0j.append(", component = ");
            A0j.append(intent.getComponent());
        }
        Bundle extras = intent.getExtras();
        if (extras != null) {
            A0j.append(", extras = [");
            Iterator<String> it = extras.keySet().iterator();
            while (it.hasNext()) {
                String A0d = AnonymousClass001.A0d(it);
                A0j.append(A0d);
                A0j.append(" = ");
                A0j.append(extras.get(A0d));
                A0j.append(", ");
            }
            A0j.append("]");
        }
        return AnonymousClass001.A0Z(")", A0j);
    }

    public C0r0(C14v c14v, C15C c15c, C15D c15d) {
        this.A00 = c14v;
        this.A01 = c15d;
        this.A02 = c15c;
    }

    /* JADX WARN: Incorrect types in method signature: (Landroid/content/Intent;Landroid/content/Context;I)Ljava/util/List<Landroid/content/pm/ActivityInfo;>; */
    public static List A03(Context context, Intent intent, int i) {
        List<ResolveInfo> queryIntentActivities = context.getPackageManager().queryIntentActivities(intent, i);
        if (queryIntentActivities == null) {
            return Collections.emptyList();
        }
        ArrayList A0n = AnonymousClass001.A0n(1);
        Iterator<T> it = queryIntentActivities.iterator();
        while (it.hasNext()) {
            ActivityInfo activityInfo = ((ResolveInfo) it.next()).activityInfo;
            if (activityInfo != null && activityInfo.applicationInfo != null) {
                A0n.add(activityInfo);
            }
        }
        return A0n;
    }

    /* JADX WARN: Incorrect types in method signature: (Landroid/content/Intent;Landroid/content/Context;I)Ljava/util/List<Landroid/content/pm/ServiceInfo;>; */
    public static List A04(Context context, Intent intent, int i) {
        List<ResolveInfo> queryIntentServices = context.getPackageManager().queryIntentServices(intent, i);
        if (queryIntentServices == null) {
            return Collections.emptyList();
        }
        ArrayList A0n = AnonymousClass001.A0n(1);
        Iterator<T> it = queryIntentServices.iterator();
        while (it.hasNext()) {
            ServiceInfo serviceInfo = ((ResolveInfo) it.next()).serviceInfo;
            if (serviceInfo != null && serviceInfo.applicationInfo != null) {
                A0n.add(serviceInfo);
            }
        }
        return A0n;
    }

    public static boolean A05(Intent intent, Context context) {
        return intent.getComponent() != null && intent.getComponent().getPackageName().equals(context.getPackageName());
    }
}
