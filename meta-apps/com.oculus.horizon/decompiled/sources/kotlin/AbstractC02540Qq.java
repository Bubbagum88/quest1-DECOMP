package kotlin;

import android.content.Context;
import android.content.Intent;
import android.content.pm.ActivityInfo;
import android.content.pm.PackageInfo;
import android.content.pm.ResolveInfo;
import android.content.pm.ServiceInfo;
import android.os.Bundle;
import com.oculus.ocms.net_nodi.OculusUserAgent;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;
import javax.annotation.Nullable;

/* renamed from: X.0Qq, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC02540Qq implements InterfaceC06630mA {
    public final C06680mH A00;
    public final InterfaceC06580m2 A01;
    public final C06590m4 A02;
    public final Integer A03 = AnonymousClass004.A01;

    public abstract boolean A06(Context context, PackageInfo packageInfo);

    @Override // kotlin.InterfaceC06630mA
    @Nullable
    public final Intent A2H(Context context, Intent intent) {
        return A2G(intent, context, null);
    }

    public static String A02(@Nullable Intent intent) {
        if (intent == null) {
            return OculusUserAgent.nullString;
        }
        StringBuilder sbA0f = AnonymousClass000.A0f("intent(");
        sbA0f.append("action = ");
        sbA0f.append(intent.getAction());
        sbA0f.append(", data= ");
        sbA0f.append(intent.getData());
        sbA0f.append(", type= ");
        sbA0f.append(intent.getType());
        if (intent.getComponent() != null) {
            sbA0f.append(", component = ");
            sbA0f.append(intent.getComponent());
        }
        Bundle extras = intent.getExtras();
        if (extras != null) {
            sbA0f.append(", extras = [");
            Iterator<String> it = extras.keySet().iterator();
            while (it.hasNext()) {
                String strA0Z = AnonymousClass000.A0Z(it);
                sbA0f.append(strA0Z);
                sbA0f.append(" = ");
                sbA0f.append(extras.get(strA0Z));
                sbA0f.append(", ");
            }
            sbA0f.append("]");
        }
        return AnonymousClass000.A0U(")", sbA0f);
    }

    public AbstractC02540Qq(C06680mH c06680mH, C06590m4 c06590m4, InterfaceC06580m2 interfaceC06580m2) {
        this.A00 = c06680mH;
        this.A01 = interfaceC06580m2;
        this.A02 = c06590m4;
    }

    /* JADX WARN: Incorrect types in method signature: (Landroid/content/Intent;Landroid/content/Context;I)Ljava/util/List<Landroid/content/pm/ActivityInfo;>; */
    public static List A03(Context context, Intent intent, int i) {
        List<ResolveInfo> listQueryIntentActivities = context.getPackageManager().queryIntentActivities(intent, i);
        if (listQueryIntentActivities == null) {
            return Collections.emptyList();
        }
        ArrayList arrayListA0k = AnonymousClass000.A0k(1);
        Iterator<T> it = listQueryIntentActivities.iterator();
        while (it.hasNext()) {
            ActivityInfo activityInfo = ((ResolveInfo) it.next()).activityInfo;
            if (activityInfo != null && activityInfo.applicationInfo != null) {
                arrayListA0k.add(activityInfo);
            }
        }
        return arrayListA0k;
    }

    /* JADX WARN: Incorrect types in method signature: (Landroid/content/Intent;Landroid/content/Context;I)Ljava/util/List<Landroid/content/pm/ServiceInfo;>; */
    public static List A04(Context context, Intent intent, int i) {
        List<ResolveInfo> listQueryIntentServices = context.getPackageManager().queryIntentServices(intent, i);
        if (listQueryIntentServices == null) {
            return Collections.emptyList();
        }
        ArrayList arrayListA0k = AnonymousClass000.A0k(1);
        Iterator<T> it = listQueryIntentServices.iterator();
        while (it.hasNext()) {
            ServiceInfo serviceInfo = ((ResolveInfo) it.next()).serviceInfo;
            if (serviceInfo != null && serviceInfo.applicationInfo != null) {
                arrayListA0k.add(serviceInfo);
            }
        }
        return arrayListA0k;
    }

    public static boolean A05(Context context, Intent intent) {
        return intent.getComponent() != null && intent.getComponent().getPackageName().equals(context.getPackageName());
    }
}
