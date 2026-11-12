package kotlin;

import android.content.Context;
import android.content.Intent;
import android.content.pm.ActivityInfo;
import android.content.pm.ResolveInfo;
import android.content.pm.ServiceInfo;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;
import javax.annotation.Nullable;

/* renamed from: X.1T4, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1T4 implements InterfaceC04850nO {
    public final C05191Tb A00;
    public final C0VK A01;
    public final C0VQ A02;
    public final Integer A03 = AnonymousClass003.A01;

    @Override // kotlin.InterfaceC04850nO
    @Nullable
    public final Intent A2C(Context context, Intent intent) {
        return A2B(intent, context, null);
    }

    public C1T4(C05191Tb c05191Tb, C0VQ c0vq, C0VK c0vk) {
        this.A00 = c05191Tb;
        this.A01 = c0vk;
        this.A02 = c0vq;
    }

    public static List A02(Context context, Intent intent) {
        List<ResolveInfo> listQueryIntentActivities = context.getPackageManager().queryIntentActivities(intent, 65600);
        if (listQueryIntentActivities == null) {
            return Collections.emptyList();
        }
        ArrayList arrayListA0d = AnonymousClass000.A0d(1);
        Iterator<T> it = listQueryIntentActivities.iterator();
        while (it.hasNext()) {
            ActivityInfo activityInfo = ((ResolveInfo) it.next()).activityInfo;
            if (activityInfo != null && activityInfo.applicationInfo != null) {
                arrayListA0d.add(activityInfo);
            }
        }
        return arrayListA0d;
    }

    public static List A03(Context context, Intent intent) {
        List<ResolveInfo> listQueryIntentServices = context.getPackageManager().queryIntentServices(intent, 65600);
        if (listQueryIntentServices == null) {
            return Collections.emptyList();
        }
        ArrayList arrayListA0d = AnonymousClass000.A0d(1);
        Iterator<T> it = listQueryIntentServices.iterator();
        while (it.hasNext()) {
            ServiceInfo serviceInfo = ((ResolveInfo) it.next()).serviceInfo;
            if (serviceInfo != null && serviceInfo.applicationInfo != null) {
                arrayListA0d.add(serviceInfo);
            }
        }
        return arrayListA0d;
    }

    public static boolean A04(Context context, Intent intent) {
        return intent.getComponent() != null && intent.getComponent().getPackageName().equals(context.getPackageName());
    }
}
