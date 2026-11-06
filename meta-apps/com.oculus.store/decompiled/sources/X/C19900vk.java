package X;

import android.content.BroadcastReceiver;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.pm.ApplicationInfo;
import android.content.pm.ComponentInfo;
import android.content.pm.PackageItemInfo;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;
import org.json.JSONException;

/* renamed from: X.0vk, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C19900vk extends AbstractC19910vl {
    /* JADX WARN: Incorrect types in method signature: (Landroid/content/Intent;Landroid/content/Context;Ljava/util/List<+Landroid/content/pm/ComponentInfo;>;)Landroid/content/Intent; */
    private Intent A00(Context context, Intent intent, List list) {
        ArrayList arrayListA0w = AnonymousClass002.A0w(list);
        ApplicationInfo applicationInfo = context.getApplicationInfo();
        if (applicationInfo == null) {
            this.A01.AKb("SameKeyIntentScope", "Current app info is null.", null);
        } else {
            Iterator it = list.iterator();
            while (it.hasNext()) {
                ComponentInfo componentInfo = (ComponentInfo) it.next();
                ApplicationInfo applicationInfo2 = componentInfo.applicationInfo;
                if (applicationInfo2 == null) {
                    this.A01.AKb("SameKeyIntentScope", "Target app info is null.", null);
                } else if (A01(context, applicationInfo, applicationInfo2, this)) {
                    arrayListA0w.add(componentInfo);
                } else {
                    synchronized (this.A00) {
                    }
                    this.A01.AKb("SameKeyIntentScope", AbstractC10410d4.A0Y("Different signature component blocked: current app=", ((PackageItemInfo) applicationInfo).packageName, ", target app=", ((PackageItemInfo) applicationInfo2).packageName, "."), null);
                }
            }
        }
        if (arrayListA0w.isEmpty()) {
            this.A01.AKb("SameKeyIntentScope", "No matching same-key components.", null);
            synchronized (this.A00) {
            }
            return null;
        }
        Integer num = this.A02;
        if (num == C1VU.A0C && arrayListA0w.size() > 1) {
            return AbstractC19910vl.A02(AbstractC19910vl.A07(intent, arrayListA0w));
        }
        Collections.sort(arrayListA0w, new C16810pR());
        PackageItemInfo packageItemInfo = (PackageItemInfo) arrayListA0w.get(0);
        if (arrayListA0w.size() > 1) {
            Iterator it2 = arrayListA0w.iterator();
            while (true) {
                if (!it2.hasNext()) {
                    break;
                }
                PackageItemInfo packageItemInfo2 = (PackageItemInfo) it2.next();
                if (num == (!context.getPackageName().equals(packageItemInfo2.packageName) ? C1VU.A01 : C1VU.A00)) {
                    packageItemInfo = packageItemInfo2;
                    break;
                }
            }
        }
        ComponentName componentName = new ComponentName(packageItemInfo.packageName, packageItemInfo.name);
        intent.setComponent(componentName);
        if (arrayListA0w.size() <= 1 || componentName.getPackageName() == context.getPackageName()) {
            return intent;
        }
        InterfaceC20280wO interfaceC20280wO = this.A01;
        StringBuilder sbA0o = AnonymousClass000.A0o("multiple same-key components and use different package: action ");
        sbA0o.append(intent.getAction());
        sbA0o.append(", uri ");
        sbA0o.append(intent.getData() == null ? null : C19420uv.A00(intent.getData(), C19430uw.A04));
        sbA0o.append(", categories ");
        sbA0o.append(intent.getCategories());
        sbA0o.append(", component ");
        AnonymousClass001.A1L(sbA0o, componentName);
        sbA0o.append(", context package ");
        interfaceC20280wO.AKb("SameKeyIntentScope", AnonymousClass000.A0i(context.getPackageName(), sbA0o), null);
        return intent;
    }

    public static boolean A01(Context context, ApplicationInfo applicationInfo, ApplicationInfo applicationInfo2, C19900vk c19900vk) {
        try {
            return AbstractC19780vY.A02(context, applicationInfo.uid, applicationInfo2.uid);
        } catch (SecurityException e) {
            c19900vk.A01.AKb("SameKeyIntentScope", AbstractC10410d4.A0G("Unexpected exception in verifying signature for: ", ((PackageItemInfo) applicationInfo2).packageName), e);
            synchronized (c19900vk.A00) {
                return false;
            }
        }
    }

    @Override // X.InterfaceC20110w7
    public final Intent A4Y(Context context, Intent intent, String str) throws JSONException {
        AbstractC19660vJ.A01(context, intent, this.A01, str);
        if (intent == null) {
            return null;
        }
        return !AbstractC19910vl.A08(context, intent) ? A00(context, intent, AbstractC19910vl.A05(context, intent, this, 268501056)) : intent;
    }

    /* JADX WARN: Incorrect types in method signature: (Landroid/content/Intent;Landroid/content/Context;Ljava/lang/String;)Ljava/util/List<Landroid/content/Intent;>; */
    @Override // X.InterfaceC20110w7
    public final List A4Z(Context context, Intent intent, String str) throws JSONException {
        InterfaceC20280wO interfaceC20280wO = this.A01;
        AbstractC19660vJ.A01(context, intent, interfaceC20280wO, str);
        ArrayList arrayListA09 = A09(context, intent);
        if (arrayListA09.isEmpty()) {
            interfaceC20280wO.AKb("SameKeyIntentScope", "No matching same-key packages", null);
            synchronized (this.A00) {
            }
        }
        return arrayListA09;
    }

    @Override // X.InterfaceC20110w7
    public final Intent A4a(BroadcastReceiver broadcastReceiver, Context context, Intent intent) {
        int i = context.getApplicationInfo().uid;
        InterfaceC20280wO interfaceC20280wO = this.A01;
        C19770vX c19770vXA00 = AbstractC19660vJ.A00(context, intent, interfaceC20280wO, 86400000);
        int i2 = (c19770vXA00 == null && (c19770vXA00 = AbstractC19790vZ.A00(broadcastReceiver, context)) == null) ? -1 : c19770vXA00.A00;
        try {
            if (AbstractC19780vY.A02(context, i, i2)) {
                return intent;
            }
        } catch (SecurityException e) {
            interfaceC20280wO.AKb("SameKeyIntentScope", AbstractC10410d4.A0C("Unexpected exception in verifying signature for: ", i2), e);
            synchronized (this.A00) {
            }
        }
        String strA0k = broadcastReceiver != null ? AnonymousClass002.A0k(broadcastReceiver) : "unknown";
        StringBuilder sbA0p = AnonymousClass001.A0p("Access denied. Process ", i);
        sbA0p.append("/");
        sbA0p.append(strA0k);
        interfaceC20280wO.AKb("SameKeyIntentScope", AnonymousClass002.A0n(" cannot receive broadcasts from ", sbA0p, i2), null);
        return null;
    }

    @Override // X.InterfaceC20110w7
    public final Intent A4b(Context context, Intent intent, String str) throws JSONException {
        AbstractC19660vJ.A01(context, intent, this.A01, str);
        return !AbstractC19910vl.A08(context, intent) ? A00(context, intent, AbstractC19910vl.A06(context, intent, this, 268501056)) : intent;
    }

    @Override // X.InterfaceC20110w7
    public final Integer A9Q() {
        return C1VU.A01;
    }

    @Override // X.InterfaceC20110w7
    public final boolean A9j() {
        return true;
    }
}
