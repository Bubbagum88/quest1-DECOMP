package com.oculus.horizon.remotewipe;

import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.common.init.INeedInit;
import com.oculus.executors.OculusThreadExecutor;
import java.util.concurrent.TimeUnit;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;

@Dependencies({})
/* loaded from: classes2.dex */
public class RemoteWipeInit implements INeedInit {
    public static final String DRY_RUN_PENDING = "DRY_RUN_PENDING";
    public static final String PENDING = "PENDING";
    public static final int RETRIES_ON_BOOT = 4;
    public static final String TAG = "RemoteWipeInit";
    public final long BOOT_RETRY_INTERVAL_MS = TimeUnit.SECONDS.toMillis(5);
    public final long FOREVER_RETRY_INTERVAL_MS = TimeUnit.MINUTES.toMillis(5);
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<OculusThreadExecutor> mOculusThreadExecutor;
    public final InterfaceC04230eN<RemoteWipeManager> mRemoteWipeManager;
    public final InterfaceC04230eN<RemoteWipeMethods> mRemoteWipeMethods;

    public class AggressivePoll implements Runnable {
        public final int mCurrentAttemptNum;

        /* JADX WARN: Removed duplicated region for block: B:15:0x0042  */
        /* JADX WARN: Removed duplicated region for block: B:18:0x004b  */
        @Override // java.lang.Runnable
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public final void run() {
            /*
                r6 = this;
                r3 = 4
                com.oculus.horizon.remotewipe.RemoteWipeInit r0 = com.oculus.horizon.remotewipe.RemoteWipeInit.this     // Catch: com.oculus.http.core.base.ApiException -> L34 java.lang.Exception -> L47
                X.0eN<com.oculus.horizon.remotewipe.RemoteWipeMethods> r0 = r0.mRemoteWipeMethods     // Catch: com.oculus.http.core.base.ApiException -> L34 java.lang.Exception -> L47
                java.lang.Object r0 = r0.get()     // Catch: com.oculus.http.core.base.ApiException -> L34 java.lang.Exception -> L47
                com.oculus.horizon.remotewipe.RemoteWipeMethods r0 = (com.oculus.horizon.remotewipe.RemoteWipeMethods) r0     // Catch: com.oculus.http.core.base.ApiException -> L34 java.lang.Exception -> L47
                java.lang.String r1 = r0.A00()     // Catch: com.oculus.http.core.base.ApiException -> L34 java.lang.Exception -> L47
                java.lang.String r0 = "DRY_RUN_PENDING"
                boolean r0 = r0.equals(r1)     // Catch: com.oculus.http.core.base.ApiException -> L34 java.lang.Exception -> L47
                if (r0 != 0) goto L1f
                java.lang.String r0 = "PENDING"
                boolean r0 = r0.equals(r1)     // Catch: com.oculus.http.core.base.ApiException -> L34 java.lang.Exception -> L47
                if (r0 == 0) goto L6b
            L1f:
                com.oculus.horizon.remotewipe.RemoteWipeInit r0 = com.oculus.horizon.remotewipe.RemoteWipeInit.this     // Catch: com.oculus.http.core.base.ApiException -> L34 java.lang.Exception -> L47
                X.0eN<com.oculus.horizon.remotewipe.RemoteWipeManager> r0 = r0.mRemoteWipeManager     // Catch: com.oculus.http.core.base.ApiException -> L34 java.lang.Exception -> L47
                java.lang.Object r2 = r0.get()     // Catch: com.oculus.http.core.base.ApiException -> L34 java.lang.Exception -> L47
                com.oculus.horizon.remotewipe.RemoteWipeManager r2 = (com.oculus.horizon.remotewipe.RemoteWipeManager) r2     // Catch: com.oculus.http.core.base.ApiException -> L34 java.lang.Exception -> L47
                com.oculus.remotewipe.Source r1 = com.oculus.remotewipe.Source.COLD_START     // Catch: com.oculus.http.core.base.ApiException -> L34 java.lang.Exception -> L47
                com.oculus.remotewipe.WipeRequester r0 = new com.oculus.remotewipe.WipeRequester     // Catch: com.oculus.http.core.base.ApiException -> L34 java.lang.Exception -> L47
                r0.<init>(r1)     // Catch: com.oculus.http.core.base.ApiException -> L34 java.lang.Exception -> L47
                com.oculus.horizon.remotewipe.RemoteWipeManager.A00(r2, r0)     // Catch: com.oculus.http.core.base.ApiException -> L34 java.lang.Exception -> L47
                return
            L34:
                r2 = move-exception
                com.oculus.http.core.base.ApiError r0 = r2.mApiError
                com.oculus.http.core.base.ApiError$Type r1 = r0.type
                com.oculus.http.core.base.ApiError$Type r0 = com.oculus.http.core.base.ApiError.Type.NETWORK_ERROR
                if (r1 != r0) goto L6c
                int r0 = r6.mCurrentAttemptNum
                if (r0 > r3) goto L42
                goto L4b
            L42:
                com.oculus.horizon.remotewipe.RemoteWipeInit r0 = com.oculus.horizon.remotewipe.RemoteWipeInit.this
                long r1 = r0.FOREVER_RETRY_INTERVAL_MS
                goto L4f
            L47:
                int r0 = r6.mCurrentAttemptNum
                if (r0 > r3) goto L42
            L4b:
                com.oculus.horizon.remotewipe.RemoteWipeInit r0 = com.oculus.horizon.remotewipe.RemoteWipeInit.this
                long r1 = r0.BOOT_RETRY_INTERVAL_MS
            L4f:
                X.0eN<com.oculus.executors.OculusThreadExecutor> r0 = r0.mOculusThreadExecutor
                java.lang.Object r5 = r0.get()
                com.oculus.executors.OculusThreadExecutor r5 = (com.oculus.executors.OculusThreadExecutor) r5
                com.oculus.horizon.remotewipe.RemoteWipeInit r3 = com.oculus.horizon.remotewipe.RemoteWipeInit.this
                int r0 = r6.mCurrentAttemptNum
                int r0 = r0 + 1
                com.oculus.horizon.remotewipe.RemoteWipeInit$AggressivePoll r4 = new com.oculus.horizon.remotewipe.RemoteWipeInit$AggressivePoll
                r4.<init>(r0)
                int r0 = (int) r1
                X.0KZ r3 = r5.mExecutorService
                long r1 = (long) r0
                java.util.concurrent.TimeUnit r0 = java.util.concurrent.TimeUnit.MILLISECONDS
                r3.schedule(r4, r0, r1)
            L6b:
                return
            L6c:
                java.lang.String r1 = com.oculus.horizon.remotewipe.RemoteWipeInit.TAG
                java.lang.String r0 = "Non-network error returned when querying for pending RemoteWipe"
                kotlin.C0Qr.A0I(r1, r0, r2)
                return
            */
            throw new UnsupportedOperationException("Method not decompiled: com.oculus.horizon.remotewipe.RemoteWipeInit.AggressivePoll.run():void");
        }

        public AggressivePoll(int i) {
            this.mCurrentAttemptNum = i;
        }
    }

    @Override // com.oculus.common.init.INeedInit
    public final void init() {
        this.mOculusThreadExecutor.get().execute(new AggressivePoll(1));
    }

    @Inject
    public RemoteWipeInit(InterfaceC04240eO interfaceC04240eO) {
        this.mOculusThreadExecutor = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A2G);
        this.mRemoteWipeManager = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A3X);
        this.mRemoteWipeMethods = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A12);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }
}
