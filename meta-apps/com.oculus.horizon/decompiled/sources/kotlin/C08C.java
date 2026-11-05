package kotlin;

import android.annotation.SuppressLint;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.pm.ApplicationInfo;
import android.content.pm.ComponentInfo;
import android.content.pm.PackageInfo;
import android.os.Bundle;
import com.facebook.infer.annotation.Nullsafe;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import java.util.Set;
import javax.annotation.Nullable;

@SuppressLint({"InstanceMethodCanBeStatic"})
@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.08C, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C08C extends AbstractC02540Qq {
    public abstract boolean A07(Context context, ComponentInfo componentInfo);

    /* JADX WARN: Incorrect types in method signature: (Landroid/content/Intent;Landroid/content/Context;Ljava/util/List<+Landroid/content/pm/ComponentInfo;>;)Landroid/content/Intent; */
    /* JADX WARN: Multi-variable type inference failed */
    @Nullable
    private Intent A00(Context context, Intent intent, List list) {
        InterfaceC06580m2 interfaceC06580m2;
        Intent intent2;
        StringBuilder sbA0b;
        String str;
        ArrayList<ComponentInfo> arrayListA0k = AnonymousClass000.A0k(list.size());
        Iterator it = list.iterator();
        while (it.hasNext()) {
            ComponentInfo componentInfo = (ComponentInfo) it.next();
            if (A07(context, componentInfo)) {
                ApplicationInfo applicationInfo = componentInfo.applicationInfo;
                if (applicationInfo == null || !"com.android.internal.app.ResolverActivity".equals(applicationInfo.className)) {
                    arrayListA0k.add(componentInfo);
                } else {
                    C06680mH c06680mH = this.A00;
                    synchronized (c06680mH) {
                    }
                    synchronized (c06680mH) {
                    }
                    sbA0b = AnonymousClass000.A0b();
                    str = "Removed potentially dangerous resolver: ";
                }
            } else {
                synchronized (this.A00) {
                }
                sbA0b = AnonymousClass000.A0b();
                str = "Removed non-external/third-party component: ";
            }
            sbA0b.append(str);
            this.A01.report("DifferentKeyIntentScope", AnonymousClass000.A0U(AbstractC02540Qq.A02(intent), sbA0b), null);
        }
        if (!arrayListA0k.isEmpty()) {
            Intent intent3 = intent;
            if (arrayListA0k.size() != list.size()) {
                if (arrayListA0k.size() > 1) {
                    ArrayList arrayListA0k2 = AnonymousClass000.A0k(arrayListA0k.size());
                    for (ComponentInfo componentInfo2 : arrayListA0k) {
                        Intent intent4 = new Intent(intent);
                        intent4.setComponent(new ComponentName(componentInfo2.packageName, componentInfo2.name));
                        intent4.setPackage(componentInfo2.packageName);
                        arrayListA0k2.add(intent4);
                    }
                    Intent[] intentArr = new Intent[arrayListA0k2.size() - 1];
                    int i = 0;
                    while (i < arrayListA0k2.size() - 1) {
                        int i2 = i + 1;
                        intentArr[i] = arrayListA0k2.get(i2);
                        i = i2;
                    }
                    Intent intentCreateChooser = Intent.createChooser((Intent) arrayListA0k2.get(0), "Choose an app to launch.");
                    intentCreateChooser.putExtra("android.intent.extra.INITIAL_INTENTS", intentArr);
                    intent3 = intentCreateChooser;
                } else {
                    ComponentInfo componentInfo3 = (ComponentInfo) arrayListA0k.get(0);
                    intent.setComponent(new ComponentName(componentInfo3.packageName, componentInfo3.name));
                    intent3 = intent;
                }
            }
            interfaceC06580m2 = this.A01;
            intent2 = intent3;
        } else {
            if (context.getApplicationInfo().targetSdkVersion < 30 || !list.isEmpty()) {
                this.A01.report("DifferentKeyIntentScope", AnonymousClass000.A0U(AbstractC02540Qq.A02(intent), AnonymousClass000.A0e("No matching different-signature components for: ")), null);
                return null;
            }
            interfaceC06580m2 = this.A01;
            interfaceC06580m2.report("DifferentKeyIntentScope", C003303x.A09("No matching different-signature components for: ", AbstractC02540Qq.A02(intent), " on API 30+ device. Intent target is not in any PackageFinder aware app, so it's probably a non-FB app. Attempting to proceed."), null);
            intent2 = intent;
        }
        synchronized (this.A00) {
        }
        if (intent2.getExtras() != null) {
            Bundle extras = intent2.getExtras();
            Set<String> setKeySet = extras.keySet();
            ArrayList arrayListA0j = AnonymousClass000.A0j();
            Iterator<String> it2 = setKeySet.iterator();
            while (it2.hasNext()) {
                String strA0Z = AnonymousClass000.A0Z(it2);
                Object obj = extras.get(strA0Z);
                if (obj != null && C005105p.class.getClassLoader().equals(obj.getClass().getClassLoader())) {
                    arrayListA0j.add(strA0Z);
                }
            }
            Iterator it3 = arrayListA0j.iterator();
            while (it3.hasNext()) {
                String strA0Z2 = AnonymousClass000.A0Z(it3);
                intent2.removeExtra(strA0Z2);
                interfaceC06580m2.report("ExternalIntentSanitization", String.format("Removed an internal class in a different-key intent: %s => %s", strA0Z2, extras.get(strA0Z2)), null);
            }
        }
        return intent2;
    }

    @Override // kotlin.AbstractC02540Qq
    public final boolean A06(Context context, PackageInfo packageInfo) {
        throw AnonymousClass000.A0h();
    }

    @Override // kotlin.InterfaceC06630mA
    @Nullable
    public final Intent A2E(Intent intent, Context context, @Nullable String str) {
        if (AbstractC02540Qq.A05(context, intent)) {
            return null;
        }
        List listA03 = AbstractC02540Qq.A03(context, intent, 65600);
        if (listA03.isEmpty()) {
            listA03 = AbstractC02540Qq.A03(context, intent, 0);
        }
        return A00(context, intent, listA03);
    }

    @Override // kotlin.InterfaceC06630mA
    public final List<Intent> A2F(Intent intent, Context context, @Nullable String str) {
        throw AnonymousClass000.A0h();
    }

    @Override // kotlin.InterfaceC06630mA
    @Nullable
    public final Intent A2G(Intent intent, Context context, @Nullable String str) {
        throw AnonymousClass000.A0h();
    }

    @Override // kotlin.InterfaceC06630mA
    @Nullable
    public final Intent A2I(Intent intent, Context context, @Nullable String str) {
        if (AbstractC02540Qq.A05(context, intent)) {
            return null;
        }
        List listA04 = AbstractC02540Qq.A04(context, intent, 65600);
        if (listA04.isEmpty()) {
            listA04 = AbstractC02540Qq.A04(context, intent, 0);
        }
        return A00(context, intent, listA04);
    }

    public C08C(C06680mH c06680mH, C06590m4 c06590m4, InterfaceC06580m2 interfaceC06580m2) {
        super(c06680mH, c06590m4, interfaceC06580m2);
    }
}
