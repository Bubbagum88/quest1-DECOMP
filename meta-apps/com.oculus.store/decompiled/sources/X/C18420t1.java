package X;

import android.content.Context;
import android.content.pm.PackageManager;
import android.os.Build;
import android.provider.Settings;
import android.util.Log;
import java.util.Map;

/* renamed from: X.0t1, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C18420t1 implements C1OR {
    public final Context A00;
    public final Map<String, String> A01;

    public C18420t1(Context context) {
        String serial;
        this.A00 = context;
        C12230gM c12230gM = new C12230gM("Accept-Language", AbstractC11380ef.A00(context));
        C12230gM c12230gM2 = new C12230gM("User-Agent", C15240mH.A00(context, System.getProperty("http.agent")));
        String string = Settings.Secure.getString(context.getContentResolver(), "android_id");
        C12230gM c12230gM3 = new C12230gM("X-ANDROID-ID", string == null ? "unknown" : string);
        String str = Build.MANUFACTURER;
        String str2 = Build.MODEL;
        C12060fs.A0O(str2);
        C12060fs.A0O(str);
        C12230gM c12230gM4 = new C12230gM("X-Build-Model", str2.startsWith(str) ? AbstractC11380ef.A01(str2) : AbstractC10410d4.A0O(AbstractC11380ef.A01(str), " ", str2));
        C12230gM c12230gM5 = new C12230gM("X-Build-Number", String.valueOf(new C11D(context).A00));
        C12230gM c12230gM6 = new C12230gM("X-Build-Version-Incremental", C1Y5.A02("ro.build.version.incremental"));
        try {
            serial = Build.getSerial();
            C12060fs.A0O(serial);
        } catch (SecurityException unused) {
            serial = "unknown";
        }
        C12230gM c12230gM7 = new C12230gM("X-OC-Selected-Headset-Serial", serial);
        String str3 = "0.0";
        try {
            PackageManager packageManager = context.getPackageManager();
            if (packageManager != null) {
                String str4 = packageManager.getPackageInfo("com.oculus.vrshell", 0).versionName;
                if (str4 == null) {
                    throw new IllegalStateException("Required value was null.");
                }
                str3 = str4;
            }
        } catch (PackageManager.NameNotFoundException unused2) {
        } catch (RuntimeException e) {
            Log.e("AppDetails", AbstractC10410d4.A0O("Failed to look up package: '", "com.oculus.vrshell", "'"), e);
        }
        this.A01 = AbstractC13750jS.A01(c12230gM, c12230gM2, c12230gM3, c12230gM4, c12230gM5, c12230gM6, c12230gM7, new C12230gM("X-OC-VrShell-Build-Name", str3));
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r0v4, types: [T, X.1K0] */
    @Override // X.C1OR
    public final C1MK ABC(C26111Mi c26111Mi) {
        C12060fs.A0P(c26111Mi, 0);
        C1K2 c1k2A01 = c26111Mi.A04;
        C12060fs.A0O(c1k2A01);
        C25751Kw c25751Kw = c1k2A01.A03;
        C12060fs.A0L(c25751Kw);
        String str = c25751Kw.A02;
        C12060fs.A0L(str);
        if (AbstractC18460t7.A00(str)) {
            C09790bo c09790bo = new C09790bo();
            c09790bo.element = new C1K0(c1k2A01);
            this.A01.forEach(new C52272fa(c09790bo, 8));
            String strA00 = AbstractC11380ef.A00(this.A00);
            C25741Kv c25741KvA0E = c25751Kw.A0E();
            c25741KvA0E.A07("forced_locale", strA00);
            C25751Kw c25751KwA01 = c25741KvA0E.A01();
            C1K0 c1k0 = (C1K0) c09790bo.element;
            c1k0.A04(c25751KwA01);
            c1k2A01 = c1k0.A01();
        }
        return c26111Mi.A00(c1k2A01);
    }
}
