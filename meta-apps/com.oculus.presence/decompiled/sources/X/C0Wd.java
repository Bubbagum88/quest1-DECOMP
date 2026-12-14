package X;

import android.content.Context;
import android.content.Intent;
import android.os.DeadObjectException;
import android.os.StrictMode;
import android.text.TextUtils;
import android.util.Base64;
import java.security.SecureRandom;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.0Wd, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0Wd extends C0fF {
    public final C0fD A00;
    public final List A01;
    public final List A02;

    public final boolean A03(Context context, Intent intent) {
        if (intent.getPackage() == null && intent.getComponent() == null && intent.getSelector() == null) {
            StrictMode.noteSlowCall("Implicit intents using ScopedIntentLauncher queries all packages.");
        }
        C0rK A00 = A00(context, intent);
        List<Intent> A1s = this.A00.A1s(intent, context, null);
        if (A1s.isEmpty()) {
            return false;
        }
        for (Intent intent2 : A1s) {
            A02(context, intent, intent2, A00);
            try {
                context.sendBroadcast(intent2, null);
            } catch (RuntimeException e) {
                if (!(e.getCause() instanceof DeadObjectException)) {
                    throw e;
                }
            }
        }
        return true;
    }

    /* JADX WARN: Type inference failed for: r2v1, types: [X.0rK] */
    private final C0rK A00(Context context, Intent intent) {
        if (context != null) {
            List list = this.A01;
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
                ?? r2 = new Object() { // from class: X.0rK
                };
                new Intent(intent);
                Iterator it = list.iterator();
                while (it.hasNext()) {
                    it.next();
                    try {
                        this.A00.A30();
                        throw AnonymousClass001.A0l("shouldObserve");
                    } catch (Exception unused) {
                    }
                }
                return r2;
            }
        }
        return null;
    }

    private final void A02(Context context, Intent intent, Intent intent2, C0rK c0rK) {
        if (context == null || c0rK == null) {
            return;
        }
        List list = this.A01;
        if (list.isEmpty()) {
            return;
        }
        new Intent(intent);
        new Intent(intent2);
        Iterator it = list.iterator();
        while (it.hasNext()) {
            it.next();
            try {
                this.A00.A30();
                throw AnonymousClass001.A0l("shouldObserve");
            } catch (Exception unused) {
            }
        }
    }

    public C0Wd(C0fD c0fD, List list, List list2) {
        this.A00 = c0fD;
        this.A02 = list;
        this.A01 = list2;
    }

    public final void A01(Context context, Intent intent) {
        C0rK A00 = A00(context, intent);
        Intent A1v = this.A00.A1v(intent, context, null);
        if (A1v != null) {
            A02(context, intent, A1v, A00);
            context.startService(A1v);
        }
    }
}
