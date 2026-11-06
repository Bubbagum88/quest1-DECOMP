package X;

import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.content.pm.PackageManager;
import android.net.Uri;
import java.util.ArrayList;
import java.util.Arrays;
import org.json.JSONException;

/* renamed from: X.1LK, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1LK implements InterfaceC20140wA {
    @Override // X.InterfaceC20140wA
    public final ArrayList<IntentFilter> A7m() {
        IntentFilter intentFilter = new IntentFilter("android.intent.action.PACKAGE_REMOVED");
        intentFilter.addDataScheme("package");
        return new ArrayList<>(Arrays.asList(intentFilter));
    }

    @Override // X.InterfaceC20140wA
    public final void AGS(Context context, Intent intent) throws JSONException, PackageManager.NameNotFoundException {
        boolean booleanExtra = intent.getBooleanExtra("android.intent.extra.REPLACING", false);
        Uri data = intent.getData();
        if (booleanExtra || data == null) {
            return;
        }
        C1LP.A00.A01(context, C1VU.A0C, data.getSchemeSpecificPart());
    }
}
