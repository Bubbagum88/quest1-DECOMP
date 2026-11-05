package kotlin;

import android.annotation.SuppressLint;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.pm.ApplicationInfo;
import android.content.pm.ComponentInfo;
import android.content.pm.PackageInfo;
import com.facebook.annotations.OkToExtend;
import com.facebook.secure.intent.plugins.IntentLaunchObservingPlugin;
import com.facebook.secure.intent.plugins.IntentLaunchingPlugin;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import javax.annotation.Nullable;
import org.json.JSONException;

@OkToExtend
@SuppressLint({"InstanceMethodCanBeStatic"})
/* renamed from: X.0mL, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C06710mL {

    @Nullable
    public static C06710mL A0F;
    public static final C0Qt A0G = new InterfaceC06580m2() { // from class: X.0Qt
        public InterfaceC06580m2 A00;

        @Override // kotlin.InterfaceC06580m2
        public final void report(String str) {
            InterfaceC06580m2 interfaceC06580m2;
            synchronized (this) {
                interfaceC06580m2 = this.A00;
            }
            interfaceC06580m2.report(str);
        }

        {
            C02500Ql c02500Ql = new C02500Ql();
            synchronized (this) {
                this.A00 = c02500Ql;
            }
        }

        @Override // kotlin.InterfaceC06580m2
        public final void report(String str, String str2, @Nullable Throwable th) {
            InterfaceC06580m2 interfaceC06580m2;
            synchronized (this) {
                interfaceC06580m2 = this.A00;
            }
            interfaceC06580m2.report(str, str2, th);
        }
    };
    public static final C06680mH A0H = new C06680mH();
    public static final C06590m4 A0I = new C06590m4();
    public final List<IntentLaunchingPlugin> A0C = AbstractC06650mE.A00;
    public final List<IntentLaunchObservingPlugin> A0B = Collections.unmodifiableList(AbstractC06660mF.A00);

    @Nullable
    public C08B A06 = null;

    @Nullable
    public C05n A05 = null;

    @Nullable
    public C005105p A04 = null;

    @Nullable
    public C05m A07 = null;

    @Nullable
    public C08D A03 = null;

    @Nullable
    public C005305s A08 = null;

    @Nullable
    public C05t A01 = null;

    @Nullable
    public C05u A00 = null;

    @Nullable
    public C005205q A02 = null;
    public Map<C06290lW, C05l> A09 = AnonymousClass000.A0l();
    public Map<C06290lW, C05l> A0A = AnonymousClass000.A0l();
    public final Map<C06290lW, C08G> A0D = AnonymousClass000.A0l();
    public final Map<C06290lW, C08G> A0E = AnonymousClass000.A0l();

    /* JADX WARN: In static synchronized method top region not synchronized by class const: (r5v0 X.0mL) */
    /* JADX WARN: Multi-variable type inference failed */
    public static synchronized C05l A01(C06710mL c06710mL, final C06290lW c06290lW) {
        C05l c05l;
        synchronized (c06710mL) {
            Map<C06290lW, C05l> map = c06710mL.A09;
            if (!map.containsKey(c06290lW)) {
                final C06680mH c06680mH = A0H;
                final C0Qt c0Qt = A0G;
                final C06590m4 c06590m4 = A0I;
                map.put(c06290lW, new AnonymousClass089(c06680mH, c06590m4, c0Qt, c06290lW) { // from class: X.05l
                    @Override // kotlin.AnonymousClass089, kotlin.InterfaceC06630mA
                    public final Integer A3W() {
                        return AnonymousClass004.A08;
                    }
                });
            }
            c05l = (C05l) map.get(c06290lW);
        }
        return c05l;
    }

    /* JADX WARN: Type inference failed for: r2v1, types: [X.05s] */
    /* JADX WARN: Type inference failed for: r3v2, types: [X.08B] */
    public final synchronized C005305s A02() {
        C005305s c005305s;
        C005305s c005305s2 = this.A08;
        c005305s = c005305s2;
        if (c005305s2 == null) {
            C08B c08b = this.A06;
            final C08B c08b2 = c08b;
            if (c08b == null) {
                final C06680mH c06680mH = A0H;
                final C0Qt c0Qt = A0G;
                final C06590m4 c06590m4 = A0I;
                ?? r3 = new AbstractC02540Qq(c06680mH, c06590m4, c0Qt) { // from class: X.08B
                    @Override // kotlin.InterfaceC06630mA
                    @Nullable
                    public final Intent A2E(Intent intent, Context context, @Nullable String str) throws JSONException {
                        C06360ld.A02(context, intent, this.A01, str);
                        return !AbstractC02540Qq.A05(context, intent) ? A00(context, intent, AbstractC02540Qq.A03(context, intent, 65600)) : intent;
                    }

                    @Override // kotlin.InterfaceC06630mA
                    public final List<Intent> A2F(Intent intent, Context context, @Nullable String str) throws JSONException {
                        C06360ld.A02(context, intent, this.A01, str);
                        if (!AbstractC02540Qq.A05(context, intent)) {
                            intent.setPackage(context.getPackageName());
                        }
                        return Collections.singletonList(intent);
                    }

                    @Override // kotlin.InterfaceC06630mA
                    @Nullable
                    public final Intent A2I(Intent intent, Context context, @Nullable String str) throws JSONException {
                        C06360ld.A02(context, intent, this.A01, str);
                        return !AbstractC02540Qq.A05(context, intent) ? A00(context, intent, AbstractC02540Qq.A04(context, intent, 65600)) : intent;
                    }

                    /* JADX WARN: Incorrect types in method signature: (Landroid/content/Intent;Landroid/content/Context;Ljava/util/List<+Landroid/content/pm/ComponentInfo;>;)Landroid/content/Intent; */
                    @Nullable
                    private Intent A00(Context context, Intent intent, List list) {
                        ArrayList arrayListA0k = AnonymousClass000.A0k(list.size());
                        Iterator it = list.iterator();
                        while (it.hasNext()) {
                            ComponentInfo componentInfo = (ComponentInfo) it.next();
                            ApplicationInfo applicationInfo = componentInfo.applicationInfo;
                            if (applicationInfo != null) {
                                if (applicationInfo.packageName.equals(context.getPackageName())) {
                                    arrayListA0k.add(componentInfo);
                                }
                            }
                        }
                        if (arrayListA0k.isEmpty()) {
                            this.A01.report("InternalIntentScope", "No matching internal components", null);
                            return null;
                        }
                        ComponentInfo componentInfo2 = (ComponentInfo) arrayListA0k.get(0);
                        intent.setComponent(new ComponentName(componentInfo2.packageName, componentInfo2.name));
                        return intent;
                    }

                    @Override // kotlin.AbstractC02540Qq
                    public final boolean A06(Context context, PackageInfo packageInfo) {
                        throw AnonymousClass000.A0h();
                    }

                    @Override // kotlin.InterfaceC06630mA
                    @Nullable
                    public final Intent A2G(Intent intent, Context context, @Nullable String str) {
                        C06470lp c06470lpA00 = C06360ld.A00(context, intent);
                        String strA01 = c06470lpA00 != null ? c06470lpA00.A01() : null;
                        String packageName = context.getPackageName();
                        if (packageName.equals(strA01)) {
                            return intent;
                        }
                        Object[] objArrA1Z = AnonymousClass000.A1Z();
                        objArrA1Z[0] = packageName;
                        objArrA1Z[1] = C06470lp.A00(c06470lpA00);
                        String str2 = String.format("Access denied. %s cannot receive broadcasts from %s", objArrA1Z);
                        synchronized (this.A00) {
                        }
                        this.A01.report("InternalIntentScope", str2, new SecurityException(str2));
                        return null;
                    }

                    @Override // kotlin.InterfaceC06630mA
                    public final Integer A3W() {
                        return AnonymousClass004.A00;
                    }
                };
                this.A06 = r3;
                c08b2 = r3;
            }
            final List<IntentLaunchingPlugin> list = this.A0C;
            final List<IntentLaunchObservingPlugin> list2 = this.A0B;
            ?? r2 = new C08G(c08b2, list, list2) { // from class: X.05s
            };
            this.A08 = r2;
            c005305s = r2;
        }
        return c005305s;
    }

    public final synchronized C08G A03(C06290lW c06290lW) {
        Map<C06290lW, C08G> map;
        map = this.A0D;
        if (!map.containsKey(c06290lW)) {
            map.put(c06290lW, new C08G(A01(this, c06290lW), this.A0C, this.A0B));
        }
        return map.get(c06290lW);
    }

    public static synchronized C06710mL A00() {
        try {
            if (A0F == null) {
                A0F = new C06710mL();
            }
            synchronized (A0I) {
            }
        } catch (Throwable th) {
            try {
                throw th;
            } catch (Throwable th2) {
                throw th2;
            }
        }
        return A0F;
    }
}
