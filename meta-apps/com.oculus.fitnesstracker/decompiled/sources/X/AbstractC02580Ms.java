package X;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.util.Log;

@Deprecated
/* renamed from: X.0Ms, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC02580Ms extends BroadcastReceiver implements C0BY {
    public InterfaceC05700dd mChecker = AbstractC01110Ay.A00;
    public String mEndpointName;
    public InterfaceC06860gV mScope;

    public synchronized void addAdditionalPermissionChecker(final InterfaceC05700dd interfaceC05700dd) {
        final InterfaceC05700dd interfaceC05700dd2 = this.mChecker;
        this.mChecker = new AbstractC01110Ay(interfaceC05700dd2, interfaceC05700dd) { // from class: X.06l
            public InterfaceC05700dd A00;
            public InterfaceC05700dd A01;

            @Override // X.InterfaceC05700dd
            public final boolean A7y(Context context, Intent intent, C02590Mt c02590Mt, Object obj) {
                return this.A00.A7y(context, intent, c02590Mt, obj) && this.A01.A7y(context, intent, c02590Mt, obj);
            }

            {
                this.A00 = interfaceC05700dd2;
                this.A01 = interfaceC05700dd;
            }
        };
    }

    public Object endpointObjectFor(C0BT c0bt) {
        return c0bt;
    }

    public abstract C0BT findReceiverForIntent(Context context, String str);

    public abstract IntentFilter getIntentFilter();

    public C02590Mt getReporter() {
        return null;
    }

    public String getTag() {
        return "SecureBroadcastReceiver";
    }

    public abstract boolean isActionRemoved(String str);

    public final synchronized boolean shouldAllowIntent(Context context, Intent intent) {
        return this.mChecker.A7y(context, intent, null, this);
    }

    public static Object checkNotNull(Object obj) {
        if (obj != null) {
            return obj;
        }
        throw AnonymousClass000.A0I("Object is null!");
    }

    public AbstractC02600Mu getIntentLogger() {
        return C01020Am.A00;
    }

    public InterfaceC06860gV getIntentScope() {
        return null;
    }

    public void handleMissingReceiver(Context context, String str) {
        Log.e("SecureBroadcastReceiver", C000200j.A0J("Rejected the intent for the receiver because it was not registered: ", str, ":", "SecureBroadcastReceiver"));
    }

    public void onBeforeReceive(Context context) {
        if (this.mEndpointName == null) {
            this.mEndpointName = String.format("%s/%s", context.getPackageName(), AnonymousClass000.A0K(this));
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:57:0x0123  */
    /* JADX WARN: Removed duplicated region for block: B:72:0x016d A[EDGE_INSN: B:72:0x016d->B:73:0x016d BREAK  A[LOOP:0: B:20:0x0059->B:27:?], SYNTHETIC] */
    @Override // android.content.BroadcastReceiver
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void onReceive(android.content.Context r28, android.content.Intent r29) {
        /*
            Method dump skipped, instructions count: 438
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC02580Ms.onReceive(android.content.Context, android.content.Intent):void");
    }

    public void setIntentScope(InterfaceC06860gV interfaceC06860gV) {
        this.mScope = interfaceC06860gV;
    }

    public boolean shouldProcessBroadcast(Context context, Intent intent) {
        return true;
    }
}
