package kotlin;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.util.Log;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
@java.lang.Deprecated
/* renamed from: X.0qv, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC05470qv extends BroadcastReceiver implements C15K {
    public AnonymousClass163 mChecker = AbstractC01720Ht.A00;

    @Nullable
    public String mEndpointName;

    @Nullable
    public AnonymousClass151 mScope;

    public synchronized void addAdditionalPermissionChecker(AnonymousClass163 anonymousClass163) {
        this.mChecker = new AnonymousClass088(this.mChecker, anonymousClass163);
    }

    public Object endpointObjectFor(C15J c15j) {
        return c15j;
    }

    @Nullable
    public abstract C15J findReceiverForIntent(Context context, String str);

    public abstract IntentFilter getIntentFilter();

    @Nullable
    public C15D getReporter() {
        return null;
    }

    public String getTag() {
        return "SecureBroadcastReceiver";
    }

    public abstract boolean isActionRemoved(String str);

    public final synchronized boolean shouldAllowIntent(Context context, Intent intent) {
        return this.mChecker.A9B(context, intent, getReporter(), this);
    }

    public static <T> T checkNotNull(@Nullable T t) {
        if (t != null) {
            return t;
        }
        throw AnonymousClass001.A0O("Object is null!");
    }

    public void handleMissingReceiver(Context context, String str) {
        Log.e("SecureBroadcastReceiver", C03K.A0E("Rejected the intent for the receiver because it was not registered: ", str, ":", "SecureBroadcastReceiver"));
    }

    public void onBeforeReceive(Context context) {
        if (this.mEndpointName == null) {
            this.mEndpointName = String.format("%s/%s", context.getPackageName(), AnonymousClass001.A0U(this));
        }
    }

    public boolean shouldProcessBroadcast(Context context, Intent intent) {
        AnonymousClass151 anonymousClass151 = this.mScope;
        return anonymousClass151 == null || anonymousClass151.A2R(context, intent) != null;
    }

    public C0qx getIntentLogger() {
        return C15A.A00;
    }

    @Nullable
    public AnonymousClass151 getIntentScope() {
        return this.mScope;
    }

    @Override // android.content.BroadcastReceiver
    public final void onReceive(Context context, Intent intent) {
        onBeforeReceive(context);
        String str = this.mEndpointName;
        checkNotNull(str);
        String action = intent.getAction();
        if (action == null) {
            Log.e("SecureBroadcastReceiver", "action is null for SecureBroadcastReceiver");
            return;
        }
        C15J findReceiverForIntent = findReceiverForIntent(context, action);
        if (findReceiverForIntent == null) {
            if (isActionRemoved(action)) {
                return;
            }
            getIntentLogger().logIntent(str, null, "deny", intent);
            handleMissingReceiver(context, action);
            return;
        }
        if (!C15U.A01().A01(context, intent, endpointObjectFor(findReceiverForIntent)) || !shouldAllowIntent(context, intent) || !shouldProcessBroadcast(context, intent)) {
            getIntentLogger().logIntent(str, null, "deny", intent);
        } else {
            getIntentLogger().logIntent(str, null, "allow", intent);
            findReceiverForIntent.onReceive(context, intent, this);
        }
    }

    public void setIntentScope(AnonymousClass151 anonymousClass151) {
        this.mScope = anonymousClass151;
    }
}
