package com.facebook.advancedcryptotransport.api;

import X.C0eD;
import com.facebook.common.time.RealtimeSinceBootClock;
import kotlin.jvm.internal.DefaultConstructorMarker;

/* loaded from: classes2.dex */
public final class AdvancedCryptoTransportPushNotificationParser {
    public static final Companion Companion = new Companion();
    public static final String NOTIFY_KEY = "notify";
    public static final String SILENT_PUSH_VALUE = "0";
    public static final String TAG = "AdvancedCryptoTransportPushNotificationParser";
    public final NotificationLogger notificationLogger;
    public final C0eD objectMapper;
    public long lastArmadilloNotificationReceivedTimestamp = -1;
    public final RealtimeSinceBootClock clock = RealtimeSinceBootClock.A00;

    /* JADX WARN: Code restructure failed: missing block: B:15:0x004b, code lost:
    
        if (r13.notificationLogger != null) goto L14;
     */
    /* JADX WARN: Code restructure failed: missing block: B:18:0x005d, code lost:
    
        if (r13.notificationLogger != null) goto L14;
     */
    /* JADX WARN: Code restructure failed: missing block: B:22:0x0071, code lost:
    
        if (r10.length() == 0) goto L24;
     */
    /* JADX WARN: Code restructure failed: missing block: B:37:0x00ba, code lost:
    
        if (r3.equals("0") == false) goto L44;
     */
    /* JADX WARN: Code restructure failed: missing block: B:57:0x0138, code lost:
    
        if (r13.notificationLogger == null) goto L37;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.util.HashMap parsePushNotificationPayload(X.C0eG r14, java.lang.String r15, java.lang.Integer r16) {
        /*
            Method dump skipped, instructions count: 316
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.advancedcryptotransport.api.AdvancedCryptoTransportPushNotificationParser.parsePushNotificationPayload(X.0eG, java.lang.String, java.lang.Integer):java.util.HashMap");
    }

    public AdvancedCryptoTransportPushNotificationParser(C0eD c0eD, NotificationLogger notificationLogger) {
        this.objectMapper = c0eD;
        this.notificationLogger = notificationLogger;
    }

    public final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
        }

        public Companion() {
        }
    }
}
