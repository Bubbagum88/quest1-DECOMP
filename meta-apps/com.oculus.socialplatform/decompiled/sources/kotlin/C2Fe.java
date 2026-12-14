package kotlin;

import android.annotation.SuppressLint;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.pm.ApplicationInfo;
import android.content.pm.ComponentInfo;
import android.content.pm.PackageInfo;
import com.facebook.acra.NativeCrashDumpReporterUtil;
import com.facebook.annotations.OkToExtend;
import com.facebook.secure.intent.TrustedAppIntentScope;
import com.facebook.secure.intent.plugins.IntentLaunchObservingPlugin;
import com.facebook.secure.intent.plugins.IntentLaunchingPlugin;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import javax.annotation.Nullable;

@OkToExtend
@SuppressLint({"InstanceMethodCanBeStatic"})
/* renamed from: X.2Fe, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2Fe {

    @Nullable
    public static C2Fe A0E;
    public static final C26K A0F = new C15D() { // from class: X.26K
        public C15D A00;

        @Override // kotlin.C15D
        public final void report(String str, String str2, @Nullable Throwable th) {
            C15D c15d;
            synchronized (this) {
                c15d = this.A00;
            }
            c15d.report(str, str2, th);
        }

        {
            C0qw c0qw = new C0qw();
            synchronized (this) {
                this.A00 = c0qw;
            }
        }

        @Override // kotlin.C15D
        public final void report(String str) {
            C15D c15d;
            synchronized (this) {
                c15d = this.A00;
            }
            c15d.report(str);
        }
    };
    public static final C14v A0G = new Object() { // from class: X.14v
    };
    public static final C15C A0H = new Object() { // from class: X.15C
    };
    public final List<IntentLaunchingPlugin> A0B = C14y.A00;
    public final List<IntentLaunchObservingPlugin> A0A = Collections.unmodifiableList(C14x.A00);

    @Nullable
    public C02020Jh A05 = null;

    @Nullable
    public C08A A04 = null;

    @Nullable
    public C08B A03 = null;

    @Nullable
    public AnonymousClass089 A06 = null;

    @Nullable
    public C2Fh A07 = null;

    @Nullable
    public C2Fi A01 = null;

    @Nullable
    public C2Fl A00 = null;

    @Nullable
    public C2Fg A02 = null;
    public Map<C069515y, TrustedAppIntentScope> A08 = AnonymousClass001.A0p();
    public Map<C069515y, TrustedAppIntentScope> A09 = AnonymousClass001.A0p();
    public final Map<C069515y, C2Fj> A0C = AnonymousClass001.A0p();
    public final Map<C069515y, C2Fj> A0D = AnonymousClass001.A0p();

    /* JADX WARN: Type inference failed for: r2v1, types: [X.2Fh] */
    /* JADX WARN: Type inference failed for: r3v2, types: [X.0Jh] */
    public final synchronized C2Fh A01() {
        C2Fh c2Fh;
        C2Fh c2Fh2 = this.A07;
        c2Fh = c2Fh2;
        if (c2Fh2 == null) {
            C02020Jh c02020Jh = this.A05;
            final C02020Jh c02020Jh2 = c02020Jh;
            if (c02020Jh == null) {
                final C14v c14v = A0G;
                final C26K c26k = A0F;
                final C15C c15c = A0H;
                ?? r3 = new C0r0(c14v, c15c, c26k) { // from class: X.0Jh
                    @Override // kotlin.AnonymousClass151
                    @Nullable
                    public final Intent A2O(Intent intent, Context context, @Nullable String str) {
                        C15p.A02(context, intent, this.A01, str);
                        return !C0r0.A05(intent, context) ? A00(context, intent, C0r0.A03(context, intent, 65600)) : intent;
                    }

                    @Override // kotlin.AnonymousClass151
                    public final List<Intent> A2P(Intent intent, Context context, @Nullable String str) {
                        C15p.A02(context, intent, this.A01, str);
                        if (!C0r0.A05(intent, context)) {
                            intent.setPackage(context.getPackageName());
                        }
                        return Collections.singletonList(intent);
                    }

                    @Override // kotlin.AnonymousClass151
                    @Nullable
                    public final Intent A2S(Intent intent, Context context, @Nullable String str) {
                        C15p.A02(context, intent, this.A01, str);
                        return !C0r0.A05(intent, context) ? A00(context, intent, C0r0.A04(context, intent, 65600)) : intent;
                    }

                    /* JADX WARN: Incorrect types in method signature: (Landroid/content/Intent;Landroid/content/Context;Ljava/util/List<+Landroid/content/pm/ComponentInfo;>;)Landroid/content/Intent; */
                    @Nullable
                    private Intent A00(Context context, Intent intent, List list) {
                        ArrayList A0o = AnonymousClass001.A0o(list);
                        Iterator it = list.iterator();
                        while (it.hasNext()) {
                            ComponentInfo componentInfo = (ComponentInfo) it.next();
                            ApplicationInfo applicationInfo = componentInfo.applicationInfo;
                            if (applicationInfo != null) {
                                if (applicationInfo.packageName.equals(context.getPackageName())) {
                                    A0o.add(componentInfo);
                                }
                            }
                        }
                        if (A0o.isEmpty()) {
                            this.A01.report("InternalIntentScope", "No matching internal components", null);
                            return null;
                        }
                        ComponentInfo componentInfo2 = (ComponentInfo) AnonymousClass002.A04(A0o);
                        intent.setComponent(new ComponentName(componentInfo2.packageName, componentInfo2.name));
                        return intent;
                    }

                    @Override // kotlin.C0r0
                    public final boolean A06(Context context, PackageInfo packageInfo) {
                        throw AnonymousClass001.A0k();
                    }

                    @Override // kotlin.AnonymousClass151
                    @Nullable
                    public final Intent A2Q(Intent intent, Context context, @Nullable String str) {
                        C068915c A01 = C15p.A01(context, intent, NativeCrashDumpReporterUtil.MAX_TIME_DIFF_BETWEEN_COREDUMP_AND_MINIDUMP_MS);
                        String A00 = A01 != null ? A01.A00() : null;
                        String packageName = context.getPackageName();
                        if (packageName.equals(A00)) {
                            return intent;
                        }
                        String format = String.format("Access denied. %s cannot receive broadcasts from %s", packageName, A01 == null ? "no_app_identity" : A01.A00() == null ? "null" : A01.A00());
                        synchronized (this.A00) {
                        }
                        this.A01.report("InternalIntentScope", format, new SecurityException(format));
                        return null;
                    }

                    @Override // kotlin.AnonymousClass151
                    public final Integer A4I() {
                        return AnonymousClass004.A00;
                    }
                };
                this.A05 = r3;
                c02020Jh2 = r3;
            }
            final List<IntentLaunchingPlugin> list = this.A0B;
            final List<IntentLaunchObservingPlugin> list2 = this.A0A;
            ?? r2 = new C2Fj(c02020Jh2, list, list2) { // from class: X.2Fh
            };
            this.A07 = r2;
            c2Fh = r2;
        }
        return c2Fh;
    }

    public static synchronized C2Fe A00() {
        C2Fe c2Fe;
        synchronized (C2Fe.class) {
            try {
                if (A0E == null) {
                    A0E = new C2Fe();
                }
                synchronized (A0H) {
                }
                c2Fe = A0E;
            } catch (Throwable th) {
                try {
                    throw th;
                } catch (Throwable th2) {
                    throw th2;
                }
            }
        }
        return c2Fe;
    }
}
