package X;

import android.content.IntentFilter;

/* renamed from: X.1en, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C31301en extends AbstractC31331eq<Boolean> {
    /* JADX WARN: Removed duplicated region for block: B:11:0x002e  */
    @Override // X.AbstractC31291em
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final /* bridge */ /* synthetic */ java.lang.Boolean A00() {
        /*
            r3 = this;
            java.lang.String r0 = "android.intent.action.BATTERY_CHANGED"
            android.content.IntentFilter r2 = new android.content.IntentFilter
            r2.<init>(r0)
            android.content.Context r1 = r3.A01
            r0 = 0
            android.content.Intent r2 = r1.registerReceiver(r0, r2)
            if (r2 != 0) goto L20
            X.C31661fW.A01()
            java.lang.String r1 = X.AbstractC31391ew.A00
            java.lang.String r0 = "getInitialState - null intent received"
            android.util.Log.e(r1, r0)
            r0 = 0
        L1b:
            java.lang.Boolean r0 = java.lang.Boolean.valueOf(r0)
            return r0
        L20:
            java.lang.String r1 = "status"
            r0 = -1
            int r2 = r2.getIntExtra(r1, r0)
            r0 = 2
            if (r2 == r0) goto L2e
            r1 = 5
            r0 = 0
            if (r2 != r1) goto L1b
        L2e:
            r0 = 1
            goto L1b
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C31301en.A00():java.lang.Boolean");
    }

    @Override // X.AbstractC31331eq
    public final IntentFilter A01() {
        IntentFilter intentFilter = new IntentFilter();
        intentFilter.addAction("android.os.action.CHARGING");
        intentFilter.addAction("android.os.action.DISCHARGING");
        return intentFilter;
    }
}
