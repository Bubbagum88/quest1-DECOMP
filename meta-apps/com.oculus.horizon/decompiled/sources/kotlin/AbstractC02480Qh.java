package kotlin;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.util.Log;
import androidx.annotation.Nullable;
import com.facebook.GraphRequest;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
@java.lang.Deprecated
/* renamed from: X.0Qh, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC02480Qh extends BroadcastReceiver implements InterfaceC06560ly {
    public InterfaceC06250lS mChecker = AnonymousClass085.A00;

    @Nullable
    public String mEndpointName;

    @Nullable
    public InterfaceC06630mA mScope;

    public synchronized void addAdditionalPermissionChecker(InterfaceC06250lS interfaceC06250lS) {
        this.mChecker = new C005005j(this.mChecker, interfaceC06250lS);
    }

    public Object endpointObjectFor(InterfaceC06570lz interfaceC06570lz) {
        return interfaceC06570lz;
    }

    @Nullable
    public abstract InterfaceC06570lz findReceiverForIntent(Context context, String str);

    public abstract IntentFilter getIntentFilter();

    @Nullable
    public InterfaceC06580m2 getReporter() {
        return null;
    }

    public String getTag() {
        return "SecureBroadcastReceiver";
    }

    public abstract boolean isActionRemoved(String str);

    public final synchronized boolean shouldAllowIntent(Context context, Intent intent) {
        return this.mChecker.A7u(context, intent, getReporter(), this);
    }

    public static <T> T checkNotNull(@Nullable T t) {
        if (t != null) {
            return t;
        }
        throw AnonymousClass000.A0K("Object is null!");
    }

    public void handleMissingReceiver(Context context, String str) {
        Log.e("SecureBroadcastReceiver", C003303x.A0B("Rejected the intent for the receiver because it was not registered: ", str, ":", "SecureBroadcastReceiver"));
    }

    public void onBeforeReceive(Context context) {
        if (this.mEndpointName == null) {
            Object[] objArrA1Z = AnonymousClass000.A1Z();
            objArrA1Z[0] = context.getPackageName();
            objArrA1Z[1] = AnonymousClass000.A0Q(this);
            this.mEndpointName = String.format(GraphRequest.GRAPH_PATH_FORMAT, objArrA1Z);
        }
    }

    public void setIntentScope(InterfaceC06630mA interfaceC06630mA) {
        this.mScope = interfaceC06630mA;
    }

    public boolean shouldProcessBroadcast(Context context, Intent intent) {
        InterfaceC06630mA interfaceC06630mA = this.mScope;
        return interfaceC06630mA == null || interfaceC06630mA.A2H(context, intent) != null;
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
        InterfaceC06570lz interfaceC06570lzFindReceiverForIntent = findReceiverForIntent(context, action);
        if (interfaceC06570lzFindReceiverForIntent == null) {
            if (isActionRemoved(action)) {
                return;
            }
            getIntentLogger().A00(intent, str, null, "deny");
            handleMissingReceiver(context, action);
            return;
        }
        if (!C06510lt.A01().A01(context, intent, endpointObjectFor(interfaceC06570lzFindReceiverForIntent)) || !shouldAllowIntent(context, intent) || !shouldProcessBroadcast(context, intent)) {
            getIntentLogger().A00(intent, str, null, "deny");
        } else {
            getIntentLogger().A00(intent, str, null, "allow");
            interfaceC06570lzFindReceiverForIntent.onReceive(context, intent, this);
        }
    }

    public AbstractC02510Qm getIntentLogger() {
        return C0m6.A00;
    }

    @Nullable
    public InterfaceC06630mA getIntentScope() {
        return this.mScope;
    }
}
