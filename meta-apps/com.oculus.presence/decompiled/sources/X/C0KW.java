package X;

import android.app.Application;
import android.content.Context;
import android.os.Build;
import java.io.IOException;
import java.util.Set;
import java.util.concurrent.Executors;
import javax.inject.Provider;

/* renamed from: X.0KW, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0KW {
    public Context A01;
    public int A00 = 0;
    public Set A02 = AnonymousClass002.A0w();

    public C0KW(Context context) {
        Context applicationContext = context.getApplicationContext();
        this.A01 = applicationContext;
        if (applicationContext == null) {
            this.A01 = context;
        }
    }

    public final C0KX A00() {
        return new C0KX(this.A02, Executors.newSingleThreadExecutor(), new Provider() { // from class: X.0j5
            @Override // javax.inject.Provider
            public final /* bridge */ /* synthetic */ Object get() {
                String str;
                Context context = C0KW.this.A01;
                if (!C0Kg.A01) {
                    try {
                        str = "robolectric";
                        if (!"robolectric".equals(Build.FINGERPRINT)) {
                            str = Application.getProcessName();
                        }
                    } catch (IOException unused) {
                        str = null;
                    }
                    C0Kg.A00 = str;
                    C0Kg.A01 = true;
                }
                String str2 = C0Kg.A00;
                if (str2 == null) {
                    str2 = "default";
                }
                return AnonymousClass001.A0g(context.getDir("light_prefs", 0), str2);
            }
        }, this.A00);
    }
}
