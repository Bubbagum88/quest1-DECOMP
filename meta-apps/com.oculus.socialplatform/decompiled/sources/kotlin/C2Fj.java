package kotlin;

import android.annotation.SuppressLint;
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
/* renamed from: X.2Fj, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C2Fj extends C2Fm {
    public final C0r0 A00;
    public final List<IntentLaunchingPlugin> A01;
    public final List<IntentLaunchObservingPlugin> A02;

    public final boolean A04(Intent intent, Context context) {
        if (intent.getPackage() == null && intent.getComponent() == null && intent.getSelector() == null) {
            StrictMode.noteSlowCall("Implicit intents using ScopedIntentLauncher queries all packages.");
        }
        C14z A00 = A00(context, intent);
        List<Intent> A2P = this.A00.A2P(intent, context, null);
        if (A2P.isEmpty()) {
            return false;
        }
        for (Intent intent2 : A2P) {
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

    /* JADX WARN: Type inference failed for: r2v1, types: [X.14z] */
    @Nullable
    private final C14z A00(@Nullable Context context, Intent intent) {
        if (context != null) {
            List<IntentLaunchObservingPlugin> list = this.A02;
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
                ?? r2 = new Object() { // from class: X.14z
                };
                new Intent(intent);
                Iterator<IntentLaunchObservingPlugin> it = list.iterator();
                while (it.hasNext()) {
                    it.next();
                    try {
                        this.A00.A4I();
                        throw AnonymousClass001.A0O("shouldObserve");
                    } catch (Exception unused) {
                    }
                }
                return r2;
            }
        }
        return null;
    }

    private final void A02(@Nullable Context context, Intent intent, Intent intent2, @Nullable C14z c14z) {
        if (context == null || c14z == null) {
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
                this.A00.A4I();
                throw AnonymousClass001.A0O("shouldObserve");
            } catch (Exception unused) {
            }
        }
    }

    public C2Fj(C0r0 c0r0, List<IntentLaunchingPlugin> list, List<IntentLaunchObservingPlugin> list2) {
        this.A00 = c0r0;
        this.A01 = list;
        this.A02 = list2;
    }

    @Nullable
    public final void A01(Context context, Intent intent) {
        C14z A00 = A00(context, intent);
        Intent A2S = this.A00.A2S(intent, context, null);
        if (A2S != null) {
            A02(context, intent, A2S, A00);
            context.startService(A2S);
        }
    }

    public final boolean A03(Intent intent, Context context) {
        C14z A00 = A00(context, intent);
        C0r0 c0r0 = this.A00;
        Intent A2O = c0r0.A2O(intent, context, null);
        if (A2O == null) {
            return false;
        }
        if (context != null) {
            List<IntentLaunchingPlugin> list = this.A01;
            if (!list.isEmpty()) {
                synchronized (list) {
                    Iterator<IntentLaunchingPlugin> it = list.iterator();
                    while (it.hasNext()) {
                        it.next();
                    }
                }
            }
        }
        if ((intent.getFlags() & 268435456) == 0 && !C2Fm.A00(context)) {
            intent.addFlags(268435456);
            c0r0.A01.report("Warning: launching intent with a non-Activity Context requires FLAG_ACTIVITY_NEW_TASK, or the Android Runtime will throw a AndroidRuntimeException. Adding the flag to prevent a crash. This might lead to unexpected behavior with the back button. Please pass in an Activity Context.");
        }
        A02(context, intent, A2O, A00);
        context.startActivity(A2O);
        return true;
    }
}
