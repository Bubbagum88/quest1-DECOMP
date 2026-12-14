package X;

import android.content.Context;
import android.content.Intent;
import android.text.TextUtils;
import android.util.Base64;
import java.security.SecureRandom;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.065, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class AnonymousClass065 extends C0FI {
    public final C0FG A00;
    public final List A01;
    public final List A02;

    /* JADX WARN: Type inference failed for: r2v1, types: [X.0E9] */
    public final C0E9 A00(Context context, Intent intent) {
        if (context != null) {
            List list = this.A02;
            if (!list.isEmpty()) {
                if (TextUtils.isEmpty(intent.getStringExtra("MSF_INTENT_METADATA_ID"))) {
                    byte[] bArr = new byte[16];
                    new SecureRandom().nextBytes(bArr);
                    String encodeToString = Base64.encodeToString(bArr, 8);
                    long currentTimeMillis = System.currentTimeMillis();
                    String packageName = context.getPackageName();
                    intent.putExtra("MSF_INTENT_METADATA_ID", encodeToString);
                    intent.putExtra("MSF_INTENT_METADATA_LAUNCH_START_TIME", currentTimeMillis);
                    intent.putExtra("MSF_INTENT_METADATA_ORIGIN_PACKAGE_NAME", packageName);
                } else {
                    intent.getLongExtra("MSF_INTENT_METADATA_LAUNCH_START_TIME", -1L);
                    intent.getStringExtra("MSF_INTENT_METADATA_ORIGIN_PACKAGE_NAME");
                }
                ?? r2 = new Object() { // from class: X.0E9
                };
                new Intent(intent);
                Iterator it = list.iterator();
                while (it.hasNext()) {
                    it.next();
                    try {
                        throw AnonymousClass000.A0B("shouldObserve");
                    } catch (Exception unused) {
                    }
                }
                return r2;
            }
        }
        return null;
    }

    public final void A03(Context context, Intent intent, Intent intent2, C0E9 c0e9) {
        if (context == null || c0e9 == null) {
            return;
        }
        List list = this.A02;
        if (list.isEmpty()) {
            return;
        }
        new Intent(intent);
        new Intent(intent2);
        Iterator it = list.iterator();
        while (it.hasNext()) {
            it.next();
            try {
                throw AnonymousClass000.A0B("shouldObserve");
            } catch (Exception unused) {
            }
        }
    }

    public AnonymousClass065(C0FG c0fg, List list, List list2) {
        this.A00 = c0fg;
        this.A01 = list;
        this.A02 = list2;
    }

    public final void A01(Context context, Intent intent) {
        C0E9 A00 = A00(context, intent);
        C0FG c0fg = this.A00;
        Intent A05 = c0fg.A05(context, intent, null);
        if (A05 != null) {
            if (context != null) {
                List list = this.A01;
                if (!list.isEmpty()) {
                    synchronized (list) {
                        Iterator it = list.iterator();
                        while (it.hasNext()) {
                            it.next();
                        }
                    }
                }
            }
            if ((intent.getFlags() & 268435456) == 0 && !C0FI.A00(context)) {
                intent.addFlags(268435456);
                c0fg.A01.A5g("Warning: launching intent with a non-Activity Context requires FLAG_ACTIVITY_NEW_TASK, or the Android Runtime will throw a AndroidRuntimeException. Adding the flag to prevent a crash. This might lead to unexpected behavior with the back button. Please pass in an Activity Context.");
            }
            A03(context, intent, A05, A00);
            context.startActivity(A05);
        }
    }

    public final void A02(Context context, Intent intent) {
        C0E9 A00 = A00(context, intent);
        Intent A06 = this.A00.A06(context, intent, null);
        if (A06 != null) {
            A03(context, intent, A06, A00);
            context.startService(A06);
        }
    }
}
