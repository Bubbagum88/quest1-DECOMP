package X;

import android.content.Context;
import com.facebook.crudolib.prefs.LightSharedPreferencesImpl;
import java.io.File;

/* renamed from: X.11y, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C222711y {
    public static C222711y A04;
    public final int A00;
    public final Context A01;
    public final LightSharedPreferencesImpl A02;
    public final String A03;

    public C222711y(Context context) throws InterruptedException {
        C230215k c230215k;
        synchronized (C230215k.class) {
            c230215k = C230215k.A01;
            if (c230215k == null) {
                c230215k = new C230215k(context);
                C230215k.A01 = c230215k;
            }
        }
        this.A02 = c230215k.A00;
        this.A03 = "341.0.0.4.301";
        this.A00 = AbstractC18500tC.A01();
        LightSharedPreferencesImpl lightSharedPreferencesImpl = this.A02;
        int iA07 = lightSharedPreferencesImpl.A07("native_version", -1);
        if (iA07 == -1 || iA07 != this.A00) {
            LightSharedPreferencesImpl.A03(lightSharedPreferencesImpl);
            C222311s c222311s = new C222311s(lightSharedPreferencesImpl);
            C222311s.A02(c222311s);
            c222311s.A01 = true;
            c222311s.A06("native_version", this.A00);
            c222311s.A07(0);
        }
        Context applicationContext = context.getApplicationContext();
        C12060fs.A0L(applicationContext);
        this.A01 = applicationContext;
    }

    public static final C222311s A00(C222711y c222711y, C13D c13d, String str) throws InterruptedException {
        File fileA9F = c13d.A9F("main.jsbundle");
        if (fileA9F != null && fileA9F.isFile()) {
            long length = fileA9F.length();
            if (length != -1) {
                LightSharedPreferencesImpl lightSharedPreferencesImpl = c222711y.A02;
                LightSharedPreferencesImpl.A03(lightSharedPreferencesImpl);
                C222311s c222311s = new C222311s(lightSharedPreferencesImpl);
                C222311s.A02(c222311s);
                c222311s.A00.put(str, Long.valueOf(length));
                return c222311s;
            }
        }
        LightSharedPreferencesImpl lightSharedPreferencesImpl2 = c222711y.A02;
        LightSharedPreferencesImpl.A03(lightSharedPreferencesImpl2);
        C222311s c222311s2 = new C222311s(lightSharedPreferencesImpl2);
        c222311s2.A05(str);
        return c222311s2;
    }

    public final int A01() {
        return this.A02.A07("activated", 0);
    }

    public final void A02() throws InterruptedException {
        LightSharedPreferencesImpl lightSharedPreferencesImpl = this.A02;
        LightSharedPreferencesImpl.A03(lightSharedPreferencesImpl);
        C222311s c222311s = new C222311s(lightSharedPreferencesImpl);
        c222311s.A05("activated");
        c222311s.A05("release_id");
        c222311s.A05("activated_js_file_size");
        c222311s.A04();
    }

    public final void A03() throws InterruptedException {
        LightSharedPreferencesImpl lightSharedPreferencesImpl = this.A02;
        LightSharedPreferencesImpl.A03(lightSharedPreferencesImpl);
        C222311s c222311s = new C222311s(lightSharedPreferencesImpl);
        c222311s.A05("next");
        c222311s.A05("next_release_id");
        c222311s.A05("next_js_file_size");
        c222311s.A05("next_js_sha256");
        c222311s.A04();
    }

    public final void A04() throws InterruptedException {
        LightSharedPreferencesImpl lightSharedPreferencesImpl = this.A02;
        LightSharedPreferencesImpl.A03(lightSharedPreferencesImpl);
        C222311s c222311s = new C222311s(lightSharedPreferencesImpl);
        C222311s.A02(c222311s);
        AnonymousClass001.A1H("download_fail_reported", c222311s.A00, true);
        c222311s.A04();
    }
}
