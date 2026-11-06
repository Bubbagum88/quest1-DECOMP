package kotlin;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
@java.lang.Deprecated
/* renamed from: X.0tP, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC04940tP extends BroadcastReceiver implements InterfaceC04870pf {
    public C0N9 mChecker = C0Ez.A00;

    @Nullable
    public String mEndpointName;

    @Nullable
    public InterfaceC04850nO mScope;

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:34:0x0053  */
    /* JADX WARN: Type inference failed for: r2v2, types: [X.0pk] */
    /* JADX WARN: Type inference failed for: r2v7 */
    /* JADX WARN: Type inference failed for: r2v8 */
    @Override // android.content.BroadcastReceiver
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void onReceive(android.content.Context r10, android.content.Intent r11) {
        /*
            r9 = this;
            r8 = r9
            r9.A00(r10)
            java.lang.String r4 = r9.mEndpointName
            if (r4 == 0) goto Lac
            java.lang.String r5 = r11.getAction()
            if (r5 != 0) goto L16
            java.lang.String r2 = "SecureBroadcastReceiver"
            java.lang.String r0 = "action is null for SecureBroadcastReceiver"
        L12:
            android.util.Log.e(r2, r0)
        L15:
            return
        L16:
            r0 = r9
            boolean r7 = r9 instanceof com.oculus.security.basecomponent.OculusSecureBroadcastReceiverBase
            if (r7 == 0) goto L35
            com.oculus.security.basecomponent.OculusSecureBroadcastReceiverBase r0 = (com.oculus.security.basecomponent.OculusSecureBroadcastReceiverBase) r0
            X.0pk r2 = r0.mActionReceiver
        L1f:
            java.lang.String r6 = "deny"
            r3 = 0
            if (r2 == 0) goto L42
            if (r7 == 0) goto L33
            r1 = r9
        L27:
            X.1Sy r0 = kotlin.C1Sz.A01()
            boolean r0 = r0.A01(r10, r11, r1)
            if (r0 == 0) goto L9b
            monitor-enter(r8)
            goto L6f
        L33:
            r1 = r2
            goto L27
        L35:
            X.0tQ r0 = (kotlin.C04950tQ) r0
            monitor-enter(r8)
            X.03K<java.lang.String, X.0pk> r0 = r0.mActionMap     // Catch: java.lang.Throwable -> La9
            java.lang.Object r2 = r0.get(r5)     // Catch: java.lang.Throwable -> La9
            X.0pk r2 = (kotlin.InterfaceC04880pk) r2     // Catch: java.lang.Throwable -> La9
            monitor-exit(r8)
            goto L1f
        L42:
            r0 = r9
            if (r7 != 0) goto L57
            X.0tQ r0 = (kotlin.C04950tQ) r0
            monitor-enter(r8)
            java.util.Collection<java.lang.String> r0 = r0.mActionRemoved     // Catch: java.lang.Throwable -> La9
            if (r0 == 0) goto L53
            boolean r1 = r0.contains(r5)     // Catch: java.lang.Throwable -> La9
            r0 = 1
            if (r1 != 0) goto L54
        L53:
            r0 = 0
        L54:
            monitor-exit(r8)
            if (r0 != 0) goto L15
        L57:
            r0 = r9
            if (r7 == 0) goto L6c
            com.oculus.security.basecomponent.OculusSecureBroadcastReceiverBase r0 = (com.oculus.security.basecomponent.OculusSecureBroadcastReceiverBase) r0
            com.oculus.security.basecomponent.OculusIntentLogger r0 = r0.mOculusIntentLogger
        L5e:
            r0.A00(r11, r4, r3, r6)
            java.lang.String r2 = "SecureBroadcastReceiver"
            java.lang.String r1 = "Rejected the intent for the receiver because it was not registered: "
            java.lang.String r0 = ":"
            java.lang.String r0 = kotlin.AnonymousClass008.A0D(r1, r5, r0, r2)
            goto L12
        L6c:
            X.0F0 r0 = kotlin.C0WP.A00
            goto L5e
        L6f:
            X.0N9 r5 = r9.mChecker     // Catch: java.lang.Throwable -> La9
            r1 = r9
            if (r7 == 0) goto L81
            r0 = r1
            com.oculus.security.basecomponent.OculusSecureBroadcastReceiverBase r0 = (com.oculus.security.basecomponent.OculusSecureBroadcastReceiverBase) r0     // Catch: java.lang.Throwable -> La9
            X.0VK r0 = r0.mReporter     // Catch: java.lang.Throwable -> La9
        L79:
            boolean r0 = r5.A6L(r10, r11, r0, r9)     // Catch: java.lang.Throwable -> La9
            monitor-exit(r8)
            if (r0 == 0) goto L9b
            goto L83
        L81:
            r0 = 0
            goto L79
        L83:
            boolean r0 = r9.A01(r10, r11)
            if (r0 == 0) goto L9b
            if (r7 == 0) goto L98
            com.oculus.security.basecomponent.OculusSecureBroadcastReceiverBase r1 = (com.oculus.security.basecomponent.OculusSecureBroadcastReceiverBase) r1
            com.oculus.security.basecomponent.OculusIntentLogger r1 = r1.mOculusIntentLogger
        L8f:
            java.lang.String r0 = "allow"
            r1.A00(r11, r4, r3, r0)
            r2.onReceive(r10, r11, r9)
            return
        L98:
            X.0F0 r1 = kotlin.C0WP.A00
            goto L8f
        L9b:
            r0 = r9
            if (r7 == 0) goto La6
            com.oculus.security.basecomponent.OculusSecureBroadcastReceiverBase r0 = (com.oculus.security.basecomponent.OculusSecureBroadcastReceiverBase) r0
            com.oculus.security.basecomponent.OculusIntentLogger r0 = r0.mOculusIntentLogger
        La2:
            r0.A00(r11, r4, r3, r6)
            return
        La6:
            X.0F0 r0 = kotlin.C0WP.A00
            goto La2
        La9:
            r0 = move-exception
            monitor-exit(r8)
            throw r0
        Lac:
            java.lang.String r0 = "Object is null!"
            java.lang.NullPointerException r0 = kotlin.AnonymousClass000.A0I(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.AbstractC04940tP.onReceive(android.content.Context, android.content.Intent):void");
    }

    public void A00(Context context) {
        if (this.mEndpointName == null) {
            Object[] objArrA1S = C04790l0.A1S();
            objArrA1S[0] = context.getPackageName();
            objArrA1S[1] = AnonymousClass000.A0M(this);
            this.mEndpointName = String.format("%s/%s", objArrA1S);
        }
    }

    public boolean A01(Context context, Intent intent) {
        InterfaceC04850nO interfaceC04850nO = this.mScope;
        return interfaceC04850nO == null || interfaceC04850nO.A2C(context, intent) != null;
    }
}
