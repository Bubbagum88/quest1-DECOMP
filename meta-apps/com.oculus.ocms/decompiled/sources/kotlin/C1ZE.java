package kotlin;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.IntentFilter;
import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;

@RestrictTo({C02h.LIBRARY_GROUP})
/* renamed from: X.1ZE, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1ZE<T> extends C1ZF<T> {
    public static final String A01 = C1WM.A01("BrdcstRcvrCnstrntTrckr");
    public final BroadcastReceiver A00;

    public final IntentFilter A04() {
        IntentFilter intentFilter;
        String str;
        if (this instanceof C1ZD) {
            intentFilter = new IntentFilter();
            intentFilter.addAction("android.intent.action.DEVICE_STORAGE_OK");
            str = "android.intent.action.DEVICE_STORAGE_LOW";
        } else if (this instanceof C1ZB) {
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

    public C1ZE(@NonNull Context context, @NonNull InterfaceC05221Tn interfaceC05221Tn) {
        super(context, interfaceC05221Tn);
        this.A00 = new BroadcastReceiver() { // from class: X.1jj
            /* JADX WARN: Removed duplicated region for block: B:14:0x003d  */
            /* JADX WARN: Removed duplicated region for block: B:39:0x00af  */
            /* JADX WARN: Removed duplicated region for block: B:43:? A[RETURN, SYNTHETIC] */
            /* JADX WARN: Removed duplicated region for block: B:47:? A[RETURN, SYNTHETIC] */
            @Override // android.content.BroadcastReceiver
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final void onReceive(android.content.Context r9, android.content.Intent r10) {
                /*
                    r8 = this;
                    if (r10 == 0) goto L44
                    X.1ZE r4 = r8.A00
                    boolean r0 = r4 instanceof kotlin.C1ZD
                    if (r0 == 0) goto L45
                    java.lang.String r0 = r10.getAction()
                    if (r0 == 0) goto L44
                    X.1WM r3 = kotlin.C1WM.A00()
                    java.lang.String r2 = kotlin.C1ZD.A00
                    r5 = 1
                    java.lang.Object[] r1 = new java.lang.Object[r5]
                    java.lang.String r0 = r10.getAction()
                    r7 = 0
                    r1[r7] = r0
                    java.lang.String r0 = "Received %s"
                    kotlin.C1WM.A02(r3, r0, r2, r1)
                    java.lang.String r6 = r10.getAction()
                    int r1 = r6.hashCode()
                    r0 = -1181163412(0xffffffffb998e06c, float:-2.9158907E-4)
                    if (r1 == r0) goto La7
                    r0 = -730838620(0xffffffffd47049a4, float:-4.1281105E12)
                    if (r1 != r0) goto L44
                    java.lang.String r0 = "android.intent.action.DEVICE_STORAGE_OK"
                L37:
                    boolean r0 = r6.equals(r0)
                    if (r0 == 0) goto L44
                    java.lang.Boolean r0 = java.lang.Boolean.valueOf(r5)
                L41:
                    r4.A03(r0)
                L44:
                    return
                L45:
                    boolean r0 = r4 instanceof kotlin.C1ZB
                    if (r0 == 0) goto L7c
                    java.lang.String r0 = r10.getAction()
                    if (r0 == 0) goto L44
                    X.1WM r3 = kotlin.C1WM.A00()
                    java.lang.String r2 = kotlin.C1ZB.A00
                    r5 = 1
                    java.lang.Object[] r1 = new java.lang.Object[r5]
                    java.lang.String r0 = r10.getAction()
                    r7 = 0
                    r1[r7] = r0
                    java.lang.String r0 = "Received %s"
                    kotlin.C1WM.A02(r3, r0, r2, r1)
                    java.lang.String r6 = r10.getAction()
                    int r1 = r6.hashCode()
                    r0 = -1980154005(0xffffffff89f93f6b, float:-6.0004207E-33)
                    if (r1 == r0) goto L79
                    r0 = 490310653(0x1d398bfd, float:2.4556918E-21)
                    if (r1 != r0) goto L44
                    java.lang.String r0 = "android.intent.action.BATTERY_LOW"
                    goto La9
                L79:
                    java.lang.String r0 = "android.intent.action.BATTERY_OKAY"
                    goto L37
                L7c:
                    java.lang.String r6 = r10.getAction()
                    if (r6 == 0) goto L44
                    X.1WM r3 = kotlin.C1WM.A00()
                    java.lang.String r2 = kotlin.C1ZC.A00
                    r5 = 1
                    java.lang.Object[] r1 = new java.lang.Object[r5]
                    r7 = 0
                    r1[r7] = r6
                    java.lang.String r0 = "Received %s"
                    kotlin.C1WM.A02(r3, r0, r2, r1)
                    int r0 = r6.hashCode()
                    switch(r0) {
                        case -1886648615: goto La4;
                        case -54942926: goto La1;
                        case 948344062: goto L9e;
                        case 1019184907: goto L9b;
                        default: goto L9a;
                    }
                L9a:
                    return
                L9b:
                    java.lang.String r0 = "android.intent.action.ACTION_POWER_CONNECTED"
                    goto L37
                L9e:
                    java.lang.String r0 = "android.os.action.CHARGING"
                    goto L37
                La1:
                    java.lang.String r0 = "android.os.action.DISCHARGING"
                    goto La9
                La4:
                    java.lang.String r0 = "android.intent.action.ACTION_POWER_DISCONNECTED"
                    goto La9
                La7:
                    java.lang.String r0 = "android.intent.action.DEVICE_STORAGE_LOW"
                La9:
                    boolean r0 = r6.equals(r0)
                    if (r0 == 0) goto L44
                    java.lang.Boolean r0 = java.lang.Boolean.valueOf(r7)
                    goto L41
                */
                throw new UnsupportedOperationException("Method not decompiled: kotlin.C1jj.onReceive(android.content.Context, android.content.Intent):void");
            }
        };
    }
}
