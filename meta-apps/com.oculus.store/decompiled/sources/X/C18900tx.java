package X;

import android.app.Application;
import com.oculus.os.VrAccountManager;

/* renamed from: X.0tx, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C18900tx {
    public final Application A00 = AnonymousClass101.A00();

    public final C18910ty A00() {
        String str = new VrAccountManager(this.A00).getDefaultAccount().name;
        C12060fs.A0K(str);
        return new C18910ty(str);
    }
}
