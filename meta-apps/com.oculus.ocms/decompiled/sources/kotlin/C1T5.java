package kotlin;

import android.annotation.SuppressLint;
import android.content.Context;
import android.content.Intent;
import android.content.pm.ApplicationInfo;
import android.content.pm.ComponentInfo;
import com.facebook.annotations.OkToExtend;
import com.facebook.secure.intent.plugins.IntentLaunchObservingPlugin;
import com.facebook.secure.intent.plugins.IntentLaunchingPlugin;
import com.oculus.ocms.net_nodi.OculusUserAgent;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import javax.annotation.Nullable;

@OkToExtend
@SuppressLint({"InstanceMethodCanBeStatic"})
/* renamed from: X.1T5, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1T5 {

    @Nullable
    public static C1T5 A0A;
    public static final C04970tc A0B = new C0VK() { // from class: X.0tc
        public C0VK A00;

        @Override // kotlin.C0VK
        public final void report(String str) {
            C0VK c0vk;
            synchronized (this) {
                c0vk = this.A00;
            }
            c0vk.report(str);
        }

        {
            C0UP c0up = new C0UP();
            synchronized (this) {
                this.A00 = c0up;
            }
        }

        @Override // kotlin.C0VK
        public final void report(String str, String str2, @Nullable Throwable th) {
            C0VK c0vk;
            synchronized (this) {
                c0vk = this.A00;
            }
            c0vk.report(str, str2, th);
        }
    };
    public static final C05191Tb A0C = new Object() { // from class: X.1Tb
    };
    public static final C0VQ A0D = new Object() { // from class: X.0VQ
    };
    public final List<IntentLaunchingPlugin> A07 = C1TL.A00;
    public final List<IntentLaunchObservingPlugin> A06 = Collections.unmodifiableList(C1TK.A00);

    @Nullable
    public C1T3 A02 = null;

    @Nullable
    public C1T6 A01 = null;

    @Nullable
    public C1TA A04 = null;

    @Nullable
    public C1TB A00 = null;
    public Map<C01790Og, C1T9> A03 = AnonymousClass000.A0e();
    public Map<C01790Og, C1T9> A05 = AnonymousClass000.A0e();
    public final Map<C01790Og, C1T1> A08 = AnonymousClass000.A0e();
    public final Map<C01790Og, C1T1> A09 = AnonymousClass000.A0e();

    /* JADX WARN: Type inference failed for: r2v1, types: [X.1TA] */
    /* JADX WARN: Type inference failed for: r3v2, types: [X.1T3] */
    public final synchronized C1TA A01() {
        C1TA c1ta;
        C1TA c1ta2 = this.A04;
        c1ta = c1ta2;
        if (c1ta2 == null) {
            C1T3 c1t3 = this.A02;
            final C1T3 c1t32 = c1t3;
            if (c1t3 == null) {
                final C05191Tb c05191Tb = A0C;
                final C04970tc c04970tc = A0B;
                final C0VQ c0vq = A0D;
                ?? r3 = new C1T4(c05191Tb, c0vq, c04970tc) { // from class: X.1T3
                    @Override // kotlin.InterfaceC04850nO
                    @Nullable
                    public final Intent A29(Intent intent, Context context, @Nullable String str) {
                        C01860Pp.A01(context, intent, this.A01, str);
                        return !C1T4.A04(context, intent) ? A00(context, intent, C1T4.A02(context, intent)) : intent;
                    }

                    @Override // kotlin.InterfaceC04850nO
                    public final List<Intent> A2A(Intent intent, Context context, @Nullable String str) {
                        C01860Pp.A01(context, intent, this.A01, str);
                        if (!C1T4.A04(context, intent)) {
                            intent.setPackage(context.getPackageName());
                        }
                        return Collections.singletonList(intent);
                    }

                    @Override // kotlin.InterfaceC04850nO
                    @Nullable
                    public final Intent A2D(Intent intent, Context context, @Nullable String str) {
                        C01860Pp.A01(context, intent, this.A01, str);
                        return !C1T4.A04(context, intent) ? A00(context, intent, C1T4.A03(context, intent)) : intent;
                    }

                    /* JADX WARN: Incorrect types in method signature: (Landroid/content/Intent;Landroid/content/Context;Ljava/util/List<+Landroid/content/pm/ComponentInfo;>;)Landroid/content/Intent; */
                    @Nullable
                    private Intent A00(Context context, Intent intent, List list) {
                        ArrayList arrayListA0z = C04780kz.A0z(list);
                        Iterator it = list.iterator();
                        while (it.hasNext()) {
                            ComponentInfo componentInfo = (ComponentInfo) it.next();
                            ApplicationInfo applicationInfo = componentInfo.applicationInfo;
                            if (applicationInfo != null) {
                                if (applicationInfo.packageName.equals(context.getPackageName())) {
                                    arrayListA0z.add(componentInfo);
                                }
                            }
                        }
                        if (arrayListA0z.isEmpty()) {
                            this.A01.report("InternalIntentScope", "No matching internal components", null);
                            return null;
                        }
                        ComponentInfo componentInfo2 = (ComponentInfo) arrayListA0z.get(0);
                        C04790l0.A15(intent, componentInfo2.packageName, componentInfo2.name);
                        return intent;
                    }

                    @Override // kotlin.InterfaceC04850nO
                    @Nullable
                    public final Intent A2B(Intent intent, Context context, @Nullable String str) {
                        C0Sl c0SlA00 = C01860Pp.A00(context, intent);
                        String strA00 = c0SlA00 != null ? c0SlA00.A00() : null;
                        String packageName = context.getPackageName();
                        if (packageName.equals(strA00)) {
                            return intent;
                        }
                        Object[] objArrA1N = AnonymousClass000.A1N(packageName, 2);
                        objArrA1N[1] = c0SlA00 == null ? "no_app_identity" : c0SlA00.A00() == null ? OculusUserAgent.nullString : c0SlA00.A00();
                        String str2 = String.format("Access denied. %s cannot receive broadcasts from %s", objArrA1N);
                        synchronized (this.A00) {
                        }
                        this.A01.report("InternalIntentScope", str2, new SecurityException(str2));
                        return null;
                    }

                    @Override // kotlin.InterfaceC04850nO
                    public final Integer A3M() {
                        return AnonymousClass003.A00;
                    }
                };
                this.A02 = r3;
                c1t32 = r3;
            }
            final List<IntentLaunchingPlugin> list = this.A07;
            final List<IntentLaunchObservingPlugin> list2 = this.A06;
            ?? r2 = new C1T1(c1t32, list, list2) { // from class: X.1TA
            };
            this.A04 = r2;
            c1ta = r2;
        }
        return c1ta;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public final synchronized C1T1 A02(final C01790Og c01790Og) {
        Map<C01790Og, C1T1> map;
        map = this.A08;
        if (!map.containsKey(c01790Og)) {
            Map<C01790Og, C1T9> map2 = this.A03;
            if (!map2.containsKey(c01790Og)) {
                final C05191Tb c05191Tb = A0C;
                final C04970tc c04970tc = A0B;
                final C0VQ c0vq = A0D;
                map2.put(c01790Og, new C1T2(c05191Tb, c0vq, c04970tc, c01790Og) { // from class: X.1T9
                });
            }
            map.put(c01790Og, new C1T1((C1T9) map2.get(c01790Og), this.A07, this.A06));
        }
        return map.get(c01790Og);
    }

    public static synchronized C1T5 A00() {
        try {
            if (A0A == null) {
                A0A = new C1T5();
            }
            synchronized (A0D) {
            }
        } catch (Throwable th) {
            try {
                throw th;
            } catch (Throwable th2) {
                throw th2;
            }
        }
        return A0A;
    }
}
