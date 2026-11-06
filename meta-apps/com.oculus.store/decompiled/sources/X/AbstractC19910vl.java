package X;

import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.pm.ActivityInfo;
import android.content.pm.ApplicationInfo;
import android.content.pm.ComponentInfo;
import android.content.pm.PackageItemInfo;
import android.content.pm.PackageManager;
import android.content.pm.ResolveInfo;
import android.content.pm.ServiceInfo;
import android.net.Uri;
import android.os.Build;
import android.os.Bundle;
import android.os.Trace;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.0vl, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC19910vl implements InterfaceC20110w7 {
    public final C20330wT A00;
    public final InterfaceC20280wO A01;
    public final Integer A02;

    public AbstractC19910vl(C20330wT c20330wT, InterfaceC20280wO interfaceC20280wO, Integer num) {
        this.A00 = c20330wT;
        this.A01 = interfaceC20280wO;
        this.A02 = num;
    }

    public static Intent A02(List<Intent> list) {
        Intent[] intentArr = new Intent[list.size() - 1];
        int i = 0;
        while (i < list.size() - 1) {
            int i2 = i + 1;
            intentArr[i] = list.get(i2);
            i = i2;
        }
        Intent intentCreateChooser = Intent.createChooser(list.get(0), "Choose an app to launch.");
        intentCreateChooser.putExtra("android.intent.extra.INITIAL_INTENTS", intentArr);
        return intentCreateChooser;
    }

    public static String A03(Intent intent) {
        String strA00;
        if (intent == null) {
            return "null";
        }
        StringBuilder sbA0o = AnonymousClass000.A0o("intent(action = ");
        sbA0o.append(intent.getAction());
        sbA0o.append(", data= ");
        Uri data = intent.getData();
        if (data == null) {
            strA00 = "null";
        } else {
            try {
                strA00 = C19430uw.A00(C19420uv.A00(data, C19430uw.A04));
            } catch (RuntimeException unused) {
                strA00 = "<unparseable>";
            }
        }
        sbA0o.append(strA00);
        sbA0o.append(", type= ");
        sbA0o.append(intent.getType());
        if (intent.getComponent() != null) {
            sbA0o.append(", component = ");
            sbA0o.append(intent.getComponent());
        }
        Bundle extras = intent.getExtras();
        if (extras != null) {
            sbA0o.append(", extras = [");
            Iterator<String> it = extras.keySet().iterator();
            while (it.hasNext()) {
                sbA0o.append(AnonymousClass001.A0k(it));
                AnonymousClass000.A1Q(sbA0o);
            }
            sbA0o.append("]");
        }
        return AnonymousClass002.A0r(sbA0o);
    }

    public static ArrayList A04(Context context, Intent intent, AbstractC19910vl abstractC19910vl) {
        ArrayList arrayListA05 = A05(context, intent, abstractC19910vl, 268501056);
        return arrayListA05.isEmpty() ? A05(context, intent, abstractC19910vl, 0) : arrayListA05;
    }

    public static ArrayList A05(Context context, Intent intent, AbstractC19910vl abstractC19910vl, int i) {
        List<ResolveInfo> listQueryIntentActivities;
        C12060fs.A0P(context, 0);
        C12060fs.A0P(intent, 1);
        int i2 = Build.VERSION.SDK_INT;
        if (i2 < 29 || !Trace.isEnabled()) {
            PackageManager packageManager = context.getPackageManager();
            listQueryIntentActivities = i2 >= 33 ? packageManager.queryIntentActivities(intent, PackageManager.ResolveInfoFlags.of(i)) : packageManager.queryIntentActivities(intent, i);
        } else {
            try {
                Trace.beginSection("PackageManagerCompat.queryIntentActivities");
                PackageManager packageManager2 = context.getPackageManager();
                listQueryIntentActivities = i2 >= 33 ? packageManager2.queryIntentActivities(intent, PackageManager.ResolveInfoFlags.of(i)) : packageManager2.queryIntentActivities(intent, i);
            } finally {
                Trace.endSection();
            }
        }
        C12060fs.A0N(listQueryIntentActivities);
        if (!listQueryIntentActivities.iterator().hasNext()) {
            abstractC19910vl.A01.AKb("BaseIntentScope", AbstractC10410d4.A0O("PackageManager query returned no results. Target component either does not exist or package visibility is restricted (see https://fburl.com/workplace/isulnr27). [", AbstractC20240wK.A00(abstractC19910vl.A9Q()), "]"), null);
        }
        ArrayList arrayList = new ArrayList(1);
        Iterator<ResolveInfo> it = listQueryIntentActivities.iterator();
        while (it.hasNext()) {
            ActivityInfo activityInfo = it.next().activityInfo;
            if (activityInfo != null && ((ComponentInfo) activityInfo).applicationInfo != null) {
                arrayList.add(activityInfo);
            }
        }
        return arrayList;
    }

    public static ArrayList A06(Context context, Intent intent, AbstractC19910vl abstractC19910vl, int i) {
        List<ResolveInfo> listQueryIntentServices;
        boolean zA0d = C12060fs.A0d(context, intent);
        int i2 = Build.VERSION.SDK_INT;
        if (i2 < 29 || !Trace.isEnabled()) {
            PackageManager packageManager = context.getPackageManager();
            listQueryIntentServices = i2 >= 33 ? packageManager.queryIntentServices(intent, PackageManager.ResolveInfoFlags.of(i)) : packageManager.queryIntentServices(intent, i);
        } else {
            try {
                Trace.beginSection("PackageManagerCompat.queryIntentServices");
                PackageManager packageManager2 = context.getPackageManager();
                listQueryIntentServices = i2 >= 33 ? packageManager2.queryIntentServices(intent, PackageManager.ResolveInfoFlags.of(i)) : packageManager2.queryIntentServices(intent, i);
            } finally {
                Trace.endSection();
            }
        }
        C12060fs.A0N(listQueryIntentServices);
        if (!listQueryIntentServices.iterator().hasNext()) {
            abstractC19910vl.A01.AKb("BaseIntentScope", AbstractC10410d4.A0O("PackageManager query returned no results. Target component either does not exist or package visibility is restricted (see https://fburl.com/workplace/isulnr27). [", AbstractC20240wK.A00(abstractC19910vl.A9Q()), "]"), null);
        }
        ArrayList arrayListA0u = AnonymousClass000.A0u(zA0d ? 1 : 0);
        Iterator<ResolveInfo> it = listQueryIntentServices.iterator();
        while (it.hasNext()) {
            ServiceInfo serviceInfo = it.next().serviceInfo;
            if (serviceInfo != null && ((ComponentInfo) serviceInfo).applicationInfo != null) {
                arrayListA0u.add(serviceInfo);
            }
        }
        return arrayListA0u;
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/List<+Landroid/content/pm/ComponentInfo;>;Landroid/content/Intent;)Ljava/util/List<Landroid/content/Intent;>; */
    public static ArrayList A07(Intent intent, List list) {
        ArrayList arrayListA0w = AnonymousClass002.A0w(list);
        Iterator it = list.iterator();
        while (it.hasNext()) {
            PackageItemInfo packageItemInfo = (PackageItemInfo) it.next();
            Intent intent2 = new Intent(intent);
            AnonymousClass001.A0z(intent2, packageItemInfo.packageName, packageItemInfo.name);
            intent2.setPackage(packageItemInfo.packageName);
            arrayListA0w.add(intent2);
        }
        return arrayListA0w;
    }

    public static boolean A08(Context context, Intent intent) {
        String packageName;
        ComponentName component = intent.getComponent();
        if ((component == null || (packageName = component.getPackageName()) == null) && (packageName = intent.getPackage()) == null) {
            return false;
        }
        if (context != null) {
            return packageName.equals(context.getPackageName());
        }
        throw AnonymousClass000.A0V("context is null, did your Fragment destroy activity already?");
    }

    private final boolean A0B(Context context, C19810vb c19810vb) {
        if (this instanceof AbstractC19920vm) {
            AbstractC19920vm abstractC19920vm = (AbstractC19920vm) this;
            ApplicationInfo applicationInfo = c19810vb.A00;
            if (applicationInfo != null) {
                return AbstractC19920vm.A01(context, applicationInfo, abstractC19920vm);
            }
            return false;
        }
        if (this instanceof C19900vk) {
            return C19900vk.A01(context, context.getApplicationInfo(), c19810vb.A00, (C19900vk) this);
        }
        if (this instanceof C19930vn) {
            throw AnonymousClass000.A0p();
        }
        if (!(this instanceof C19950vp)) {
            if (this instanceof AbstractC19960vq) {
                throw AnonymousClass000.A0p();
            }
            throw AnonymousClass000.A0p();
        }
        ApplicationInfo applicationInfo2 = c19810vb.A00;
        if (applicationInfo2 == null) {
            return false;
        }
        try {
            return AbstractC19380uq.A00().A02(context, applicationInfo2.uid);
        } catch (C19880vi unused) {
            return false;
        }
    }

    /* JADX WARN: Incorrect types in method signature: (Landroid/content/Intent;Landroid/content/Context;)Ljava/util/List<Landroid/content/Intent;>; */
    /* JADX WARN: Removed duplicated region for block: B:6:0x0014  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.util.ArrayList A09(android.content.Context r11, android.content.Intent r12) {
        /*
            Method dump skipped, instructions count: 353
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC19910vl.A09(android.content.Context, android.content.Intent):java.util.ArrayList");
    }

    /* JADX WARN: Incorrect types in method signature: (Landroid/content/Intent;Landroid/content/Context;)Ljava/util/List<Landroid/content/pm/ServiceInfo;>; */
    public final List A0A(Context context, Intent intent) {
        return A06(context, intent, this, 268435456);
    }
}
