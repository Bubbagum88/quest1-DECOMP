package kotlin;

import android.annotation.SuppressLint;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.ServiceConnection;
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
/* renamed from: X.08G, reason: invalid class name */
/* loaded from: classes.dex */
public class C08G extends AbstractC02550Qu {

    @Nullable
    public String A00 = null;
    public final AbstractC02540Qq A01;
    public final List<IntentLaunchingPlugin> A02;
    public final List<IntentLaunchObservingPlugin> A03;

    public final boolean A04(Context context, Intent intent) {
        if (intent.getPackage() == null && intent.getComponent() == null && intent.getSelector() == null) {
            StrictMode.noteSlowCall("Implicit intents using ScopedIntentLauncher queries all packages.");
        }
        C06640mC c06640mCA01 = A01(context, intent);
        List<Intent> listA2F = this.A01.A2F(intent, context, this.A00);
        this.A00 = null;
        if (listA2F.isEmpty()) {
            return false;
        }
        for (Intent intent2 : listA2F) {
            A02(context, intent, intent2, c06640mCA01);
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

    public final boolean A05(Context context, Intent intent, ServiceConnection serviceConnection) {
        C06640mC c06640mCA01 = A01(context, intent);
        Intent intentA2I = this.A01.A2I(intent, context, this.A00);
        this.A00 = null;
        if (intentA2I == null) {
            return false;
        }
        A02(context, intent, intentA2I, c06640mCA01);
        return context.bindService(intentA2I, serviceConnection, 1);
    }

    /* JADX WARN: Type inference failed for: r2v1, types: [X.0mC] */
    @Nullable
    private final C06640mC A01(@Nullable Context context, Intent intent) {
        if (context != null) {
            List<IntentLaunchObservingPlugin> list = this.A03;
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
                ?? r2 = new Object() { // from class: X.0mC
                };
                new Intent(intent);
                Iterator<IntentLaunchObservingPlugin> it = list.iterator();
                while (it.hasNext()) {
                    it.next();
                    try {
                        this.A01.A3W();
                        throw AnonymousClass000.A0K("shouldObserve");
                    } catch (Exception unused) {
                    }
                }
                return r2;
            }
        }
        return null;
    }

    private final void A02(@Nullable Context context, Intent intent, Intent intent2, @Nullable C06640mC c06640mC) {
        if (context == null || c06640mC == null) {
            return;
        }
        List<IntentLaunchObservingPlugin> list = this.A03;
        if (list.isEmpty()) {
            return;
        }
        new Intent(intent);
        new Intent(intent2);
        Iterator<IntentLaunchObservingPlugin> it = list.iterator();
        while (it.hasNext()) {
            it.next();
            try {
                this.A01.A3W();
                throw AnonymousClass000.A0K("shouldObserve");
            } catch (Exception unused) {
            }
        }
    }

    public C08G(AbstractC02540Qq abstractC02540Qq, List<IntentLaunchingPlugin> list, List<IntentLaunchObservingPlugin> list2) {
        this.A01 = abstractC02540Qq;
        this.A02 = list;
        this.A03 = list2;
    }

    @Nullable
    public final ComponentName A00(Context context, Intent intent) {
        C06640mC c06640mCA01 = A01(context, intent);
        Intent intentA2I = this.A01.A2I(intent, context, this.A00);
        this.A00 = null;
        if (intentA2I == null) {
            return null;
        }
        A02(context, intent, intentA2I, c06640mCA01);
        return context.startService(intentA2I);
    }

    public final boolean A03(Context context, Intent intent) {
        C06640mC c06640mCA01 = A01(context, intent);
        AbstractC02540Qq abstractC02540Qq = this.A01;
        Intent intentA2E = abstractC02540Qq.A2E(intent, context, this.A00);
        this.A00 = null;
        if (intentA2E == null) {
            return false;
        }
        if (context != null) {
            List<IntentLaunchingPlugin> list = this.A02;
            if (!list.isEmpty()) {
                synchronized (list) {
                    Iterator<IntentLaunchingPlugin> it = list.iterator();
                    while (it.hasNext()) {
                        it.next();
                    }
                }
            }
        }
        if ((intent.getFlags() & 268435456) == 0 && !AbstractC02550Qu.A00(context)) {
            intent.addFlags(268435456);
            abstractC02540Qq.A01.report("Warning: launching intent with a non-Activity Context requires FLAG_ACTIVITY_NEW_TASK, or the Android Runtime will throw a AndroidRuntimeException. Adding the flag to prevent a crash. This might lead to unexpected behavior with the back button. Please pass in an Activity Context.");
        }
        A02(context, intent, intentA2E, c06640mCA01);
        context.startActivity(intentA2E);
        return true;
    }
}
