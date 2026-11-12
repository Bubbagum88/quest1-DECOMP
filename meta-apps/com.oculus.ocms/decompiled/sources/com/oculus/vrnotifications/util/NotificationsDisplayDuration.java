package com.oculus.vrnotifications.util;

/* loaded from: classes2.dex */
public enum NotificationsDisplayDuration {
    DEFAULT(5),
    SHORT(3),
    LONG(7),
    EXTENDED(15),
    CALLING(30),
    INDEFINITE(100000);

    public final int length;

    NotificationsDisplayDuration(int i) {
        this.length = i;
    }

    /* JADX WARN: Code restructure failed: missing block: B:10:0x001c, code lost:
    
        return com.oculus.vrnotifications.util.NotificationsDisplayDuration.DEFAULT;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static com.oculus.vrnotifications.util.NotificationsDisplayDuration fromName(java.lang.String r5, boolean r6) {
        /*
            com.oculus.vrnotifications.util.NotificationsDisplayDuration[] r4 = values()
            int r3 = r4.length
            r2 = 0
        L6:
            if (r2 >= r3) goto L1a
            r1 = r4[r2]
            java.lang.String r0 = r1.name()
            boolean r0 = r0.equalsIgnoreCase(r5)
            if (r0 == 0) goto L1d
            com.oculus.vrnotifications.util.NotificationsDisplayDuration r0 = com.oculus.vrnotifications.util.NotificationsDisplayDuration.INDEFINITE
            if (r1 != r0) goto L1c
            if (r6 != 0) goto L1c
        L1a:
            com.oculus.vrnotifications.util.NotificationsDisplayDuration r1 = com.oculus.vrnotifications.util.NotificationsDisplayDuration.DEFAULT
        L1c:
            return r1
        L1d:
            int r2 = r2 + 1
            goto L6
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.vrnotifications.util.NotificationsDisplayDuration.fromName(java.lang.String, boolean):com.oculus.vrnotifications.util.NotificationsDisplayDuration");
    }
}
