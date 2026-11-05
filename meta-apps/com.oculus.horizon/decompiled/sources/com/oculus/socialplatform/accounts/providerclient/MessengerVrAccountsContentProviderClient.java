package com.oculus.socialplatform.accounts.providerclient;

import android.annotation.TargetApi;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.os.PreferencesManager;

@TargetApi(25)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class MessengerVrAccountsContentProviderClient {
    public static final String IS_MESSENGER_SIGNED_OUT_PREF_KEY = "is_messenger_signed_out";
    public static final String TAG = "MessengerVrAccountsContentProviderClient";
    public static PreferencesManager sPrefManager;

    /* JADX WARN: Removed duplicated region for block: B:17:0x0046  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static boolean A00(android.content.Context r4) {
        /*
            java.lang.String r3 = "oculus_shared_social:oculus_messenger_reauth_removal"
            java.util.concurrent.atomic.AtomicBoolean r0 = com.oculus.socialplatform.deviceconfigutil.DeviceConfigUtil.sHasSubscribed
            boolean r0 = r0.get()
            if (r0 != 0) goto L15
            java.lang.String r2 = com.oculus.socialplatform.deviceconfigutil.DeviceConfigUtil.TAG
            java.lang.Object[] r1 = kotlin.AnonymousClass000.A1a(r3)
            java.lang.String r0 = "Try to get config param \"%s\" before Device Config has subscribed to the service."
            kotlin.C0Qr.A0R(r2, r0, r1)
        L15:
            com.oculus.deviceconfigclient.DeviceConfigClient r0 = com.oculus.socialplatform.deviceconfigutil.DeviceConfigUtil.A00(r4)
            boolean r1 = r0.A0G(r3)
            r0 = 1
            if (r1 == 0) goto L4d
            java.lang.Class<com.oculus.socialplatform.accounts.providerclient.MessengerVrAccountsContentProviderClient> r2 = com.oculus.socialplatform.accounts.providerclient.MessengerVrAccountsContentProviderClient.class
            monitor-enter(r2)
            com.oculus.os.PreferencesManager r1 = com.oculus.socialplatform.accounts.providerclient.MessengerVrAccountsContentProviderClient.sPrefManager     // Catch: java.lang.Throwable -> L4a
            if (r1 != 0) goto L2e
            com.oculus.os.PreferencesManager r1 = new com.oculus.os.PreferencesManager     // Catch: java.lang.Throwable -> L4a
            r1.<init>()     // Catch: java.lang.Throwable -> L4a
            com.oculus.socialplatform.accounts.providerclient.MessengerVrAccountsContentProviderClient.sPrefManager = r1     // Catch: java.lang.Throwable -> L4a
        L2e:
            monitor-exit(r2)
            java.lang.String r0 = "is_messenger_signed_out"
            android.util.Pair r1 = r1.getBoolean(r0)
            java.lang.Object r0 = r1.first
            boolean r2 = kotlin.AnonymousClass000.A1X(r0)
            java.lang.Object r0 = r1.second
            boolean r1 = kotlin.AnonymousClass000.A1X(r0)
            if (r2 == 0) goto L46
            r0 = 0
            if (r1 == 0) goto L47
        L46:
            r0 = 1
        L47:
            r0 = r0 ^ 1
            return r0
        L4a:
            r0 = move-exception
            monitor-exit(r2)
            throw r0
        L4d:
            java.lang.String[] r1 = new java.lang.String[r0]
            r2 = 0
            java.lang.String r0 = "messenger_is_authenticated"
            r1[r2] = r0
            java.util.Optional r1 = com.oculus.socialplatform.accounts.providerclient.MessengerVrAccountsContentProviderUtil.A00(r4, r1)
            com.oculus.socialplatform.accounts.providerclient.-$$Lambda$SM4LJG4-p7soOQ1baGgABMRaqBI r0 = new java.util.function.Function() { // from class: com.oculus.socialplatform.accounts.providerclient.-$$Lambda$SM4LJG4-p7soOQ1baGgABMRaqBI
                static {
                    /*
                        com.oculus.socialplatform.accounts.providerclient.-$$Lambda$SM4LJG4-p7soOQ1baGgABMRaqBI r0 = new com.oculus.socialplatform.accounts.providerclient.-$$Lambda$SM4LJG4-p7soOQ1baGgABMRaqBI
                        r0.<init>()
                        
                        // error: 0x0005: SPUT (r0 I:com.oculus.socialplatform.accounts.providerclient.-$$Lambda$SM4LJG4-p7soOQ1baGgABMRaqBI) com.oculus.socialplatform.accounts.providerclient.-$$Lambda$SM4LJG4-p7soOQ1baGgABMRaqBI.INSTANCE com.oculus.socialplatform.accounts.providerclient.-$$Lambda$SM4LJG4-p7soOQ1baGgABMRaqBI
                        return
                    */
                    throw new UnsupportedOperationException("Method not decompiled: com.oculus.socialplatform.accounts.providerclient.$$Lambda$SM4LJG4p7soOQ1baGgABMRaqBI.<clinit>():void");
                }

                {
                    /*
                        r0 = this;
                        r0.<init>()
                        return
                    */
                    throw new UnsupportedOperationException("Method not decompiled: com.oculus.socialplatform.accounts.providerclient.$$Lambda$SM4LJG4p7soOQ1baGgABMRaqBI.<init>():void");
                }

                @Override // java.util.function.Function
                public final java.lang.Object apply(java.lang.Object r2) {
                    /*
                        r1 = this;
                        com.oculus.socialplatform.accounts.providerclient.MessengerVrAccountResult r2 = (com.oculus.socialplatform.accounts.providerclient.MessengerVrAccountResult) r2
                        java.util.Optional r0 = r2.A02()
                        return r0
                    */
                    throw new UnsupportedOperationException("Method not decompiled: com.oculus.socialplatform.accounts.providerclient.$$Lambda$SM4LJG4p7soOQ1baGgABMRaqBI.apply(java.lang.Object):java.lang.Object");
                }
            }
            java.util.Optional r1 = r1.flatMap(r0)
            java.lang.Boolean r0 = java.lang.Boolean.valueOf(r2)
            java.lang.Object r0 = r1.orElse(r0)
            boolean r0 = kotlin.AnonymousClass000.A1X(r0)
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.socialplatform.accounts.providerclient.MessengerVrAccountsContentProviderClient.A00(android.content.Context):boolean");
    }
}
