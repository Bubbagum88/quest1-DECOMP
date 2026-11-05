package kotlin;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.IntentFilter;
import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;

@RestrictTo({C02h.LIBRARY_GROUP})
/* renamed from: X.2Iu, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C2Iu<T> extends C2Iq<T> {
    public final BroadcastReceiver A00;

    static {
        C20A.A01("BrdcstRcvrCnstrntTrckr");
    }

    public final IntentFilter A04() {
        IntentFilter intentFilter;
        String str;
        if (this instanceof C2It) {
            intentFilter = new IntentFilter();
            intentFilter.addAction("android.intent.action.DEVICE_STORAGE_OK");
            str = "android.intent.action.DEVICE_STORAGE_LOW";
        } else if (this instanceof C11212Il) {
            intentFilter = new IntentFilter();
            intentFilter.addAction("android.intent.action.BATTERY_OKAY");
            str = "android.intent.action.BATTERY_LOW";
        } else {
            intentFilter = new IntentFilter();
            intentFilter.addAction("android.os.action.CHARGING");
            str = "android.os.action.DISCHARGING";
        }
        intentFilter.addAction(str);
        return intentFilter;
    }

    public C2Iu(@NonNull Context context, @NonNull C2Eo c2Eo) {
        super(context, c2Eo);
        this.A00 = new BroadcastReceiver() { // from class: X.2JC
            /* JADX WARN: Removed duplicated region for block: B:14:0x0030  */
            /* JADX WARN: Removed duplicated region for block: B:39:0x0089  */
            /* JADX WARN: Removed duplicated region for block: B:43:? A[RETURN, SYNTHETIC] */
            /* JADX WARN: Removed duplicated region for block: B:47:? A[RETURN, SYNTHETIC] */
            @Override // android.content.BroadcastReceiver
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final void onReceive(android.content.Context r7, android.content.Intent r8) {
                /*
                    r6 = this;
                    if (r8 == 0) goto L37
                    X.2Iu r2 = r6.A00
                    boolean r0 = r2 instanceof kotlin.C2It
                    if (r0 == 0) goto L38
                    java.lang.String r0 = r8.getAction()
                    if (r0 == 0) goto L37
                    kotlin.C20A.A00()
                    r5 = 1
                    r8.getAction()
                    r4 = 0
                    java.lang.String r3 = r8.getAction()
                    int r1 = r3.hashCode()
                    r0 = -1181163412(0xffffffffb998e06c, float:-2.9158907E-4)
                    if (r1 == r0) goto L81
                    r0 = -730838620(0xffffffffd47049a4, float:-4.1281105E12)
                    if (r1 != r0) goto L37
                    java.lang.String r0 = "android.intent.action.DEVICE_STORAGE_OK"
                L2a:
                    boolean r0 = r3.equals(r0)
                    if (r0 == 0) goto L37
                    java.lang.Boolean r0 = java.lang.Boolean.valueOf(r5)
                L34:
                    r2.A03(r0)
                L37:
                    return
                L38:
                    boolean r0 = r2 instanceof kotlin.C11212Il
                    if (r0 == 0) goto L62
                    java.lang.String r0 = r8.getAction()
                    if (r0 == 0) goto L37
                    kotlin.C20A.A00()
                    r5 = 1
                    r8.getAction()
                    r4 = 0
                    java.lang.String r3 = r8.getAction()
                    int r1 = r3.hashCode()
                    r0 = -1980154005(0xffffffff89f93f6b, float:-6.0004207E-33)
                    if (r1 == r0) goto L5f
                    r0 = 490310653(0x1d398bfd, float:2.4556918E-21)
                    if (r1 != r0) goto L37
                    java.lang.String r0 = "android.intent.action.BATTERY_LOW"
                    goto L83
                L5f:
                    java.lang.String r0 = "android.intent.action.BATTERY_OKAY"
                    goto L2a
                L62:
                    java.lang.String r3 = r8.getAction()
                    if (r3 == 0) goto L37
                    kotlin.C20A.A00()
                    r5 = 1
                    r4 = 0
                    int r0 = r3.hashCode()
                    switch(r0) {
                        case -1886648615: goto L7e;
                        case -54942926: goto L7b;
                        case 948344062: goto L78;
                        case 1019184907: goto L75;
                        default: goto L74;
                    }
                L74:
                    return
                L75:
                    java.lang.String r0 = "android.intent.action.ACTION_POWER_CONNECTED"
                    goto L2a
                L78:
                    java.lang.String r0 = "android.os.action.CHARGING"
                    goto L2a
                L7b:
                    java.lang.String r0 = "android.os.action.DISCHARGING"
                    goto L83
                L7e:
                    java.lang.String r0 = "android.intent.action.ACTION_POWER_DISCONNECTED"
                    goto L83
                L81:
                    java.lang.String r0 = "android.intent.action.DEVICE_STORAGE_LOW"
                L83:
                    boolean r0 = r3.equals(r0)
                    if (r0 == 0) goto L37
                    java.lang.Boolean r0 = java.lang.Boolean.valueOf(r4)
                    goto L34
                */
                throw new UnsupportedOperationException("Method not decompiled: kotlin.C2JC.onReceive(android.content.Context, android.content.Intent):void");
            }
        };
    }
}
