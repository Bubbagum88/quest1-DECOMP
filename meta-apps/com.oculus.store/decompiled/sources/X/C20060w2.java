package X;

import android.app.ActivityOptions;
import android.app.BroadcastOptions;
import android.content.Context;
import android.content.Intent;
import android.os.Build;
import android.os.Bundle;
import android.os.DeadObjectException;
import android.os.StrictMode;
import android.text.TextUtils;
import android.util.Base64;
import java.security.SecureRandom;
import java.util.Iterator;
import java.util.List;
import java.util.Set;

/* renamed from: X.0w2, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C20060w2 extends AbstractC20230wJ {
    public final AbstractC19910vl A00;
    public final Set A01;
    public final List A02;

    public C20060w2(AbstractC19910vl abstractC19910vl, List list, Set set) {
        this.A00 = abstractC19910vl;
        this.A01 = set;
        this.A02 = list;
    }

    public static final C20410wg A00(Context context, Intent intent, C20060w2 c20060w2) {
        C20410wg c20410wg;
        if (context != null) {
            List list = c20060w2.A02;
            if (!list.isEmpty()) {
                synchronized (C20410wg.class) {
                    if (TextUtils.isEmpty(intent.getStringExtra("MSF_INTENT_METADATA_ID"))) {
                        byte[] bArr = new byte[16];
                        new SecureRandom().nextBytes(bArr);
                        String strEncodeToString = Base64.encodeToString(bArr, 8);
                        long jCurrentTimeMillis = System.currentTimeMillis();
                        String packageName = context.getPackageName();
                        intent.putExtra("MSF_INTENT_METADATA_ID", strEncodeToString);
                        intent.putExtra("MSF_INTENT_METADATA_LAUNCH_START_TIME", jCurrentTimeMillis);
                        intent.putExtra("MSF_INTENT_METADATA_ORIGIN_PACKAGE_NAME", packageName);
                        c20410wg = new C20410wg();
                    } else {
                        intent.getLongExtra("MSF_INTENT_METADATA_LAUNCH_START_TIME", -1L);
                        intent.getStringExtra("MSF_INTENT_METADATA_ORIGIN_PACKAGE_NAME");
                        c20410wg = new C20410wg();
                    }
                }
                new Intent(intent);
                Iterator it = list.iterator();
                while (it.hasNext()) {
                    it.next();
                    try {
                        throw AnonymousClass000.A0a("shouldObserve");
                    } catch (Exception unused) {
                    }
                }
                return c20410wg;
            }
        }
        return null;
    }

    private final void A01(Context context) {
        if (context != null) {
            Set set = this.A01;
            if (set.isEmpty()) {
                return;
            }
            synchronized (set) {
                Iterator it = set.iterator();
                while (it.hasNext()) {
                    it.next();
                }
            }
        }
    }

    public static final void A02(Context context, Intent intent, Intent intent2, C20060w2 c20060w2, C20410wg c20410wg) {
        if (context == null || c20410wg == null) {
            return;
        }
        List list = c20060w2.A02;
        if (list.isEmpty()) {
            return;
        }
        new Intent(intent);
        new Intent(intent2);
        Iterator it = list.iterator();
        while (it.hasNext()) {
            it.next();
            try {
                throw AnonymousClass000.A0a("shouldObserve");
            } catch (Exception unused) {
            }
        }
    }

    public final boolean A03(Context context, Intent intent) {
        if (intent == null) {
            return false;
        }
        C20410wg c20410wgA00 = A00(context, intent, this);
        AbstractC19910vl abstractC19910vl = this.A00;
        Intent intentA4Y = abstractC19910vl.A4Y(context, intent, null);
        if (intentA4Y == null) {
            return false;
        }
        A01(context);
        if ((intentA4Y.getFlags() & 268435456) == 0 && !AbstractC20230wJ.A03(context)) {
            intentA4Y.addFlags(268435456);
            abstractC19910vl.A01.AKa("Warning: launching intent with a non-Activity Context requires FLAG_ACTIVITY_NEW_TASK, or the Android Runtime will throw a AndroidRuntimeException. Adding the flag to prevent a crash. This might lead to unexpected behavior with the back button. Please pass in an Activity Context.");
        }
        A02(context, intent, intentA4Y, this, c20410wgA00);
        Bundle bundle = null;
        if (Build.VERSION.SDK_INT >= 34) {
            ActivityOptions activityOptionsMakeBasic = ActivityOptions.makeBasic();
            activityOptionsMakeBasic.setShareIdentityEnabled(abstractC19910vl.A9j());
            bundle = activityOptionsMakeBasic.toBundle();
        }
        context.startActivity(intentA4Y, bundle);
        return true;
    }

    public final boolean A04(Context context, Intent intent) {
        if (intent.getPackage() == null && intent.getComponent() == null && intent.getSelector() == null) {
            StrictMode.noteSlowCall("Implicit intents using ScopedIntentLauncher queries all packages.");
        }
        C20410wg c20410wgA00 = A00(context, intent, this);
        AbstractC19910vl abstractC19910vl = this.A00;
        List<Intent> listA4Z = abstractC19910vl.A4Z(context, intent, null);
        if (listA4Z.isEmpty()) {
            return false;
        }
        for (Intent intent2 : listA4Z) {
            A02(context, intent, intent2, this, c20410wgA00);
            try {
                if (Build.VERSION.SDK_INT >= 34) {
                    BroadcastOptions broadcastOptionsMakeBasic = BroadcastOptions.makeBasic();
                    broadcastOptionsMakeBasic.setShareIdentityEnabled(abstractC19910vl.A9j());
                    context.sendBroadcast(intent2, null, broadcastOptionsMakeBasic.toBundle());
                } else {
                    context.sendBroadcast(intent2, null);
                }
            } catch (RuntimeException e) {
                if (!(e.getCause() instanceof DeadObjectException)) {
                    throw e;
                }
            }
        }
        return true;
    }

    public final boolean A05(Context context, Intent intent, Bundle bundle) {
        C20410wg c20410wgA00 = A00(context, intent, this);
        AbstractC19910vl abstractC19910vl = this.A00;
        Intent intentA4Y = abstractC19910vl.A4Y(context, intent, null);
        if (intentA4Y == null) {
            return false;
        }
        A01(context);
        if ((intentA4Y.getFlags() & 268435456) == 0 && !AbstractC20230wJ.A03(context)) {
            intentA4Y.addFlags(268435456);
            abstractC19910vl.A01.AKa("Warning: launching intent with a non-Activity Context requires FLAG_ACTIVITY_NEW_TASK, or the Android Runtime will throw a AndroidRuntimeException. Adding the flag to prevent a crash. This might lead to unexpected behavior with the back button. Please pass in an Activity Context.");
        }
        A02(context, intent, intentA4Y, this, c20410wgA00);
        if (Build.VERSION.SDK_INT >= 34) {
            ActivityOptions activityOptionsMakeBasic = ActivityOptions.makeBasic();
            activityOptionsMakeBasic.setShareIdentityEnabled(abstractC19910vl.A9j());
            bundle.putAll(activityOptionsMakeBasic.toBundle());
        }
        context.startActivity(intentA4Y, bundle);
        return true;
    }
}
