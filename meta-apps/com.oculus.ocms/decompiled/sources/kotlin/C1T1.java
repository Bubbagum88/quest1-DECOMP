package kotlin;

import android.annotation.SuppressLint;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.os.DeadObjectException;
import android.os.StrictMode;
import android.text.TextUtils;
import android.util.Base64;
import com.facebook.secure.intent.plugins.IntentLaunchObservingPlugin;
import com.facebook.secure.intent.plugins.IntentLaunchingPlugin;
import java.security.SecureRandom;
import java.util.Iterator;
import java.util.List;
import javax.annotation.Nullable;

@SuppressLint({"BadSuperClassIntentLauncher", "ImprovedNewApi", "BadMethodUse-androidx.fragment.app.Fragment.startActivityForResult", "AvoidSubClassing"})
/* renamed from: X.1T1, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1T1 extends C1TU {
    public final C1T4 A00;
    public final List<IntentLaunchingPlugin> A01;
    public final List<IntentLaunchObservingPlugin> A02;

    public final void A04(Context context, Intent intent) {
        if (intent.getPackage() == null && intent.getComponent() == null && intent.getSelector() == null) {
            StrictMode.noteSlowCall("Implicit intents using ScopedIntentLauncher queries all packages.");
        }
        C1Tz c1TzA02 = A02(context, intent);
        List<Intent> listA2A = this.A00.A2A(intent, context, null);
        if (listA2A.isEmpty()) {
            return;
        }
        for (Intent intent2 : listA2A) {
            A05(context, intent, intent2, c1TzA02);
            try {
                context.sendBroadcast(intent2, null);
            } catch (RuntimeException e) {
                if (!(e.getCause() instanceof DeadObjectException)) {
                    throw e;
                }
            }
        }
    }

    /* JADX WARN: Type inference failed for: r2v1, types: [X.1Tz] */
    @Nullable
    private final C1Tz A02(@Nullable Context context, Intent intent) {
        if (context != null) {
            List<IntentLaunchObservingPlugin> list = this.A02;
            if (!list.isEmpty()) {
                if (TextUtils.isEmpty(intent.getStringExtra("MSF_INTENT_METADATA_ID"))) {
                    byte[] bArr = new byte[16];
                    new SecureRandom().nextBytes(bArr);
                    String strEncodeToString = Base64.encodeToString(bArr, 8);
                    long jCurrentTimeMillis = System.currentTimeMillis();
                    String packageName = context.getPackageName();
                    intent.putExtra("MSF_INTENT_METADATA_ID", strEncodeToString);
                    intent.putExtra("MSF_INTENT_METADATA_LAUNCH_START_TIME", jCurrentTimeMillis);
                    intent.putExtra("MSF_INTENT_METADATA_ORIGIN_PACKAGE_NAME", packageName);
                } else {
                    intent.getLongExtra("MSF_INTENT_METADATA_LAUNCH_START_TIME", -1L);
                    intent.getStringExtra("MSF_INTENT_METADATA_ORIGIN_PACKAGE_NAME");
                }
                ?? r2 = new Object() { // from class: X.1Tz
                };
                new Intent(intent);
                Iterator<IntentLaunchObservingPlugin> it = list.iterator();
                while (it.hasNext()) {
                    it.next();
                    try {
                        this.A00.A3M();
                        throw AnonymousClass000.A0I("shouldObserve");
                    } catch (Exception unused) {
                    }
                }
                return r2;
            }
        }
        return null;
    }

    private final void A05(@Nullable Context context, Intent intent, Intent intent2, @Nullable C1Tz c1Tz) {
        if (context == null || c1Tz == null) {
            return;
        }
        List<IntentLaunchObservingPlugin> list = this.A02;
        if (list.isEmpty()) {
            return;
        }
        new Intent(intent);
        new Intent(intent2);
        Iterator<IntentLaunchObservingPlugin> it = list.iterator();
        while (it.hasNext()) {
            it.next();
            try {
                this.A00.A3M();
                throw AnonymousClass000.A0I("shouldObserve");
            } catch (Exception unused) {
            }
        }
    }

    public C1T1(C1T4 c1t4, List<IntentLaunchingPlugin> list, List<IntentLaunchObservingPlugin> list2) {
        this.A00 = c1t4;
        this.A01 = list;
        this.A02 = list2;
    }

    public static void A00(Context context, Intent intent) {
        C1T5.A00().A01().A01(context, intent);
    }

    @Nullable
    public final ComponentName A01(Context context, Intent intent) {
        C1Tz c1TzA02 = A02(context, intent);
        Intent intentA2D = this.A00.A2D(intent, context, null);
        if (intentA2D == null) {
            return null;
        }
        A05(context, intent, intentA2D, c1TzA02);
        return context.startService(intentA2D);
    }

    public final void A03(Context context, Intent intent) {
        C1Tz c1TzA02 = A02(context, intent);
        C1T4 c1t4 = this.A00;
        Intent intentA29 = c1t4.A29(intent, context, null);
        if (intentA29 != null) {
            List<IntentLaunchingPlugin> list = this.A01;
            if (!list.isEmpty()) {
                synchronized (list) {
                    Iterator<IntentLaunchingPlugin> it = list.iterator();
                    while (it.hasNext()) {
                        it.next();
                    }
                }
            }
            if ((intent.getFlags() & 268435456) == 0 && !C1TU.A01(context)) {
                intent.addFlags(268435456);
                c1t4.A01.report("Warning: launching intent with a non-Activity Context requires FLAG_ACTIVITY_NEW_TASK, or the Android Runtime will throw a AndroidRuntimeException. Adding the flag to prevent a crash. This might lead to unexpected behavior with the back button. Please pass in an Activity Context.");
            }
            A05(context, intent, intentA29, c1TzA02);
            context.startActivity(intentA29);
        }
    }
}
