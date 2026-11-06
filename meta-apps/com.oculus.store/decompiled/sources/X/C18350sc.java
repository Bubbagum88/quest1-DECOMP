package X;

import android.content.Intent;

/* renamed from: X.0sc, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C18350sc implements InterfaceC18340sb {
    public Intent A00;

    /* JADX WARN: Removed duplicated region for block: B:36:0x009d  */
    /* JADX WARN: Removed duplicated region for block: B:37:0x009f  */
    @Override // X.InterfaceC18340sb
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final org.json.JSONObject A5B(android.content.Context r11, java.util.Map<java.lang.String, ? extends org.json.JSONObject> r12) throws org.json.JSONException {
        /*
            r10 = this;
            r5 = 0
            X.C12060fs.A0P(r11, r5)
            android.content.Intent r4 = r10.A00
            if (r4 != 0) goto L3c
            r4 = 0
            r3 = 1
            X.2fE r2 = new X.2fE     // Catch: java.lang.SecurityException -> L1e java.lang.IllegalArgumentException -> L34
            r2.<init>(r10, r3)     // Catch: java.lang.SecurityException -> L1e java.lang.IllegalArgumentException -> L34
            java.lang.String r1 = "android.intent.action.BATTERY_CHANGED"
            android.content.IntentFilter r0 = new android.content.IntentFilter     // Catch: java.lang.SecurityException -> L1e java.lang.IllegalArgumentException -> L34
            r0.<init>(r1)     // Catch: java.lang.SecurityException -> L1e java.lang.IllegalArgumentException -> L34
            android.content.Intent r0 = r11.registerReceiver(r2, r0)     // Catch: java.lang.SecurityException -> L1e java.lang.IllegalArgumentException -> L34
            r10.A00 = r0     // Catch: java.lang.SecurityException -> L1e java.lang.IllegalArgumentException -> L34
            r4 = r0
            goto L3c
        L1e:
            r2 = move-exception
            java.lang.String r1 = r2.getMessage()
            if (r1 == 0) goto L2e
            java.lang.String r0 = "Unable to find app for caller"
            boolean r0 = X.AbstractC11310eY.A0C(r1, r0, r5)
            if (r0 != r3) goto L2e
            goto L3c
        L2e:
            java.lang.RuntimeException r0 = new java.lang.RuntimeException
            r0.<init>(r2)
            throw r0
        L34:
            r2 = move-exception
            java.lang.String r1 = "Unable to register battery receiver"
            java.lang.String r0 = "BatterySignalPlugin"
            X.C18D.A03(r0, r1, r2)
        L3c:
            java.lang.String r9 = "Unknown"
            if (r4 == 0) goto L6c
            java.lang.String r1 = "status"
            r0 = 1
            int r8 = r4.getIntExtra(r1, r0)
            java.lang.String r0 = "plugged"
            r1 = -1
            int r7 = r4.getIntExtra(r0, r1)
            java.lang.String r0 = "level"
            int r6 = r4.getIntExtra(r0, r1)
            java.lang.String r0 = "scale"
            int r5 = r4.getIntExtra(r0, r1)
            r0 = 2
            java.lang.String r3 = "Charging"
            if (r8 == r0) goto L9d
            r0 = 3
            java.lang.String r2 = "Unplugged"
            if (r8 == r0) goto L9f
            r0 = 4
            java.lang.String r1 = "Full"
            if (r8 == r0) goto L99
            r0 = 5
            if (r8 == r0) goto La1
        L6c:
            r3 = 0
            if (r4 == 0) goto L89
            java.lang.String r0 = "level"
            r2 = -1
            int r1 = r4.getIntExtra(r0, r2)
            java.lang.String r0 = "scale"
            int r2 = r4.getIntExtra(r0, r2)
            if (r1 < 0) goto L89
            if (r2 <= 0) goto L89
            int r0 = r1 * 100
            float r1 = (float) r0
            float r0 = (float) r2
            float r1 = r1 / r0
            int r3 = X.AbstractC11200eN.A01(r1)
        L89:
            org.json.JSONObject r1 = new org.json.JSONObject
            r1.<init>()
            java.lang.String r0 = "sta"
            r1.put(r0, r9)
            java.lang.String r0 = "lvl"
            r1.put(r0, r3)
            return r1
        L99:
            if (r6 == r5) goto La1
            if (r7 <= 0) goto L9f
        L9d:
            r9 = r3
            goto L6c
        L9f:
            r9 = r2
            goto L6c
        La1:
            r9 = r1
            goto L6c
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C18350sc.A5B(android.content.Context, java.util.Map):org.json.JSONObject");
    }

    @Override // X.InterfaceC18340sb
    public final String A9m() {
        return "bat";
    }
}
