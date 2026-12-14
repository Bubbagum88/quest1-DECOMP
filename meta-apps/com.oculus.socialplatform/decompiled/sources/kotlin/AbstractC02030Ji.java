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
/* renamed from: X.0Ji, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC02030Ji extends C0r0 {
    public abstract boolean A07(Context context, ComponentInfo componentInfo);

    /* JADX WARN: Incorrect types in method signature: (Landroid/content/Intent;Landroid/content/Context;Ljava/util/List<+Landroid/content/pm/ComponentInfo;>;)Landroid/content/Intent; */
    /* JADX WARN: Multi-variable type inference failed */
    @Nullable
    private Intent A00(Context context, Intent intent, List list) {
        C15D c15d;
        Intent intent2;
        StringBuilder A0g;
        String str;
        ArrayList<ComponentInfo> A0o = AnonymousClass001.A0o(list);
        Iterator it = list.iterator();
        while (it.hasNext()) {
            ComponentInfo componentInfo = (ComponentInfo) it.next();
            if (A07(context, componentInfo)) {
                ApplicationInfo applicationInfo = componentInfo.applicationInfo;
                if (applicationInfo == null || !"com.android.internal.app.ResolverActivity".equals(applicationInfo.className)) {
                    A0o.add(componentInfo);
                } else {
                    C14v c14v = this.A00;
                    synchronized (c14v) {
                    }
                    synchronized (c14v) {
                    }
                    A0g = AnonymousClass001.A0g();
                    str = "Removed potentially dangerous resolver: ";
                }
            } else {
                synchronized (this.A00) {
                }
                A0g = AnonymousClass001.A0g();
                str = "Removed non-external/third-party component: ";
            }
            A0g.append(str);
            this.A01.report("DifferentKeyIntentScope", AnonymousClass001.A0Z(C0r0.A02(intent), A0g), null);
        }
        if (!A0o.isEmpty()) {
            Intent intent3 = intent;
            if (A0o.size() != list.size()) {
                if (A0o.size() > 1) {
                    ArrayList A0o2 = AnonymousClass001.A0o(A0o);
                    for (ComponentInfo componentInfo2 : A0o) {
                        Intent intent4 = new Intent(intent);
                        intent4.setComponent(new ComponentName(componentInfo2.packageName, componentInfo2.name));
                        intent4.setPackage(componentInfo2.packageName);
                        A0o2.add(intent4);
                    }
                    Intent[] intentArr = new Intent[A0o2.size() - 1];
                    int i = 0;
                    while (i < A0o2.size() - 1) {
                        int i2 = i + 1;
                        intentArr[i] = A0o2.get(i2);
                        i = i2;
                    }
                    Intent createChooser = Intent.createChooser((Intent) A0o2.get(0), "Choose an app to launch.");
                    createChooser.putExtra("android.intent.extra.INITIAL_INTENTS", intentArr);
                    intent3 = createChooser;
                } else {
                    ComponentInfo componentInfo3 = (ComponentInfo) AnonymousClass002.A04(A0o);
                    intent.setComponent(new ComponentName(componentInfo3.packageName, componentInfo3.name));
                    intent3 = intent;
                }
            }
            c15d = this.A01;
            intent2 = intent3;
        } else {
            if (context.getApplicationInfo().targetSdkVersion < 30 || !list.isEmpty()) {
                this.A01.report("DifferentKeyIntentScope", AnonymousClass001.A0Z(C0r0.A02(intent), AnonymousClass001.A0i("No matching different-signature components for: ")), null);
                return null;
            }
            c15d = this.A01;
            c15d.report("DifferentKeyIntentScope", C03K.A0C("No matching different-signature components for: ", C0r0.A02(intent), " on API 30+ device. Intent target is not in any PackageFinder aware app, so it's probably a non-FB app. Attempting to proceed."), null);
            intent2 = intent;
        }
        synchronized (this.A00) {
        }
        if (intent2.getExtras() != null) {
            Bundle extras = intent2.getExtras();
            Set<String> keySet = extras.keySet();
            ArrayList A0m = AnonymousClass001.A0m();
            Iterator<String> it2 = keySet.iterator();
            while (it2.hasNext()) {
                String A0d = AnonymousClass001.A0d(it2);
                Object obj = extras.get(A0d);
                if (obj != null && C08B.class.getClassLoader().equals(obj.getClass().getClassLoader())) {
                    A0m.add(A0d);
                }
            }
            Iterator it3 = A0m.iterator();
            while (it3.hasNext()) {
                String A0d2 = AnonymousClass001.A0d(it3);
                intent2.removeExtra(A0d2);
                c15d.report("ExternalIntentSanitization", String.format("Removed an internal class in a different-key intent: %s => %s", A0d2, extras.get(A0d2)), null);
            }
        }
        return intent2;
    }

    @Override // kotlin.C0r0
    public final boolean A06(Context context, PackageInfo packageInfo) {
        throw AnonymousClass001.A0k();
    }

    @Override // kotlin.AnonymousClass151
    @Nullable
    public final Intent A2O(Intent intent, Context context, @Nullable String str) {
        if (C0r0.A05(intent, context)) {
            return null;
        }
        List A03 = C0r0.A03(context, intent, 65600);
        if (A03.isEmpty()) {
            A03 = C0r0.A03(context, intent, 0);
        }
        return A00(context, intent, A03);
    }

    @Override // kotlin.AnonymousClass151
    public final List<Intent> A2P(Intent intent, Context context, @Nullable String str) {
        throw AnonymousClass001.A0k();
    }

    @Override // kotlin.AnonymousClass151
    @Nullable
    public final Intent A2Q(Intent intent, Context context, @Nullable String str) {
        throw AnonymousClass001.A0k();
    }

    @Override // kotlin.AnonymousClass151
    @Nullable
    public final Intent A2S(Intent intent, Context context, @Nullable String str) {
        if (C0r0.A05(intent, context)) {
            return null;
        }
        List A04 = C0r0.A04(context, intent, 65600);
        if (A04.isEmpty()) {
            A04 = C0r0.A04(context, intent, 0);
        }
        return A00(context, intent, A04);
    }

    public AbstractC02030Ji(C14v c14v, C15C c15c, C15D c15d) {
        super(c14v, c15c, c15d);
    }
}
