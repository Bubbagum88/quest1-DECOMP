package kotlin;

import android.app.PendingIntent;
import android.content.Context;
import android.content.Intent;
import android.os.Bundle;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0a1, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0a1 {
    public final Context A00;
    public final C04050dl A01 = C04050dl.A00;

    public C0a1(Context context) {
        this.A00 = context;
    }

    @Nullable
    public static final String A00(Intent intent) {
        String str;
        Bundle bundleExtra = intent.getBundleExtra("auth_bundle");
        if (bundleExtra == null) {
            str = "Invalid auth bundle";
        } else {
            PendingIntent pendingIntent = (PendingIntent) bundleExtra.getParcelable("auth_pending_intent");
            if (pendingIntent != null) {
                return pendingIntent.getCreatorPackage();
            }
            str = "Invalid auth intent";
        }
        C0Qr.A0D("FbnsSecurityContextHelper", str);
        return null;
    }

    @java.lang.Deprecated
    public final void A01(Intent intent) {
        C0m1 c0m1 = new C0m1();
        c0m1.A0C = true;
        Context context = this.A00;
        PendingIntent activity = PendingIntent.getActivity(context, 0, C0m1.A01(context, c0m1), C0m1.A00(c0m1, 134217728));
        Bundle bundleA06 = AnonymousClass000.A06();
        bundleA06.putParcelable("auth_pending_intent", activity);
        intent.putExtra("auth_bundle", bundleA06);
    }

    public C0a1(C0NX c0nx) {
        this.A00 = c0nx.A00;
    }
}
