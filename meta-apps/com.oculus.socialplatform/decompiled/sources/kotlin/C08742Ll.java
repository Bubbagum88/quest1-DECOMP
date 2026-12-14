package kotlin;

import android.app.Application;
import android.content.Context;
import android.os.Build;
import java.io.File;
import java.io.IOException;
import javax.inject.Provider;

/* renamed from: X.2Ll, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C08742Ll implements Provider<File> {
    public final /* synthetic */ C08722Lj A00;

    public C08742Ll(C08722Lj c08722Lj) {
        this.A00 = c08722Lj;
    }

    @Override // javax.inject.Provider
    public final /* bridge */ /* synthetic */ File get() {
        String str;
        Context context = this.A00.A01;
        if (!C2Lv.A01) {
            try {
                str = "robolectric";
                if (!"robolectric".equals(Build.FINGERPRINT)) {
                    str = Application.getProcessName();
                }
            } catch (IOException unused) {
                str = null;
            }
            C2Lv.A00 = str;
            C2Lv.A01 = true;
        }
        String str2 = C2Lv.A00;
        if (str2 == null) {
            str2 = "default";
        }
        return AnonymousClass002.A01(context.getDir("light_prefs", 0), str2);
    }
}
