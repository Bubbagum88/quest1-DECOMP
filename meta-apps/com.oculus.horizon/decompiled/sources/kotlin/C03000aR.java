package kotlin;

import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.os.DeadObjectException;
import com.facebook.infer.annotation.Nullsafe;
import java.util.ArrayList;
import java.util.Iterator;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0aR, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03000aR {
    public final Intent A00;
    public final C0a1 A01;

    public final C0Nb A01(@Nullable String str) {
        C0Nc c0NcA00;
        C0a1 c0a1 = this.A01;
        Intent intent = this.A00;
        c0a1.A01(intent);
        if (str != null) {
            c0NcA00 = A00(intent, this, str);
        } else {
            Iterator it = new ArrayList(((C0GM) C0MV.A00).A0B()).iterator();
            while (it.hasNext()) {
                A00(intent, this, AnonymousClass000.A0Z(it));
            }
            c0NcA00 = C0Nc.BROADCAST_SENT;
        }
        return new C0Nb(c0NcA00, C0ZJ.A00);
    }

    @Nullable
    public final void A02() {
        Intent intent = this.A00;
        ComponentName component = intent.getComponent();
        if (component != null) {
            String packageName = component.getPackageName();
            C0a1 c0a1 = this.A01;
            Context context = c0a1.A00;
            C04050dl c04050dl = c0a1.A01;
            if (C03600cT.A01(context, packageName)) {
                c0a1.A01(intent);
                c04050dl.A04(context, intent);
            }
        }
    }

    public C03000aR(Intent intent, C0a1 c0a1) {
        this.A01 = c0a1;
        this.A00 = intent;
    }

    public static C0Nc A00(Intent intent, C03000aR c03000aR, String str) {
        intent.setPackage(str);
        C0GM c0gm = (C0GM) C0MV.A00;
        C0a1 c0a1 = c03000aR.A01;
        if (!c0gm.A00(intent, c0a1).A4V()) {
            return C0Nc.PACKAGE_INVALID;
        }
        try {
            c0a1.A00.sendBroadcast(intent);
            return C0Nc.BROADCAST_SENT;
        } catch (SecurityException e) {
            C0Qr.A0I("RtiGracefulSystemMethodHelper", "Failed to sendBroadcast", e);
            return C0Nc.BROADCAST_FAILED;
        } catch (RuntimeException e2) {
            if (!(e2.getCause() instanceof DeadObjectException)) {
                throw e2;
            }
            return C0Nc.BROADCAST_FAILED;
        }
    }
}
