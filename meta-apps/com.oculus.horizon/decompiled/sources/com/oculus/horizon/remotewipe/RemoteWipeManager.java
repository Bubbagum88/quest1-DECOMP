package com.oculus.horizon.remotewipe;

import android.content.Context;
import android.content.Intent;
import com.facebook.inject.BindAs;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.executors.OculusThreadExecutor;
import com.oculus.logging.utils.EventManagerImpl;
import com.oculus.logging.utils.EventManagerImpl.EventImpl;
import com.oculus.ocms.net_nodi.OculusUserAgent;
import com.oculus.remotewipe.IRemoteWipeManager;
import com.oculus.remotewipe.WipeRequester;
import com.oculus.remotewipe.WipeTelemetry;
import java.util.concurrent.TimeUnit;
import kotlin.AnonymousClass123;
import kotlin.C06710mL;
import kotlin.C08520qb;
import kotlin.C08540qd;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;

@BindAs(IRemoteWipeManager.class)
@Dependencies({})
/* loaded from: classes2.dex */
public class RemoteWipeManager implements IRemoteWipeManager {
    public static final long RETRY_INTERVAL = TimeUnit.SECONDS.toMillis(30);
    public static final String TAG = "RemoteWipeManager";
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<Context> mContext;
    public final InterfaceC04230eN<WipeTelemetry> mTelemetry;

    public static void A00(RemoteWipeManager remoteWipeManager, WipeRequester wipeRequester) {
        EventManagerImpl.EventImpl eventImpl = ((EventManagerImpl) C08520qb.A0b(remoteWipeManager.mTelemetry.get().mEventManager)).new EventImpl(WipeTelemetry.EVENT_WIPE_REQUESTED, null, true);
        eventImpl.A17(WipeTelemetry.KEY_REQUESTER, wipeRequester == null ? OculusUserAgent.nullString : wipeRequester.mSource.name());
        if (wipeRequester != null) {
            eventImpl.A15(WipeTelemetry.KEY_ATTEMPT_NUM, wipeRequester.mAttemptNum);
        }
        eventImpl.A4g();
        Intent intentA0B = C08540qd.A0B();
        C08520qb.A0x(intentA0B, "com.oculus.horizon", RemoteWipeService.class.getCanonicalName());
        intentA0B.putExtra(RemoteWipeService.KEY_WIPE_REQUESTER, wipeRequester);
        if (C06710mL.A00().A02().A00(C08520qb.A0A(remoteWipeManager.mContext), intentA0B) == null) {
            remoteWipeManager.mTelemetry.get().A02(wipeRequester, TAG, "Failed to send intent to RemoteWipeService.");
        }
    }

    @Override // com.oculus.remotewipe.IRemoteWipeManager
    public final void A7V(final WipeRequester wipeRequester) {
        wipeRequester.mAttemptNum++;
        OculusThreadExecutor.A00().mExecutorService.schedule(new Runnable() { // from class: com.oculus.horizon.remotewipe.RemoteWipeManager.1
            @Override // java.lang.Runnable
            public final void run() {
                RemoteWipeManager.A00(RemoteWipeManager.this, wipeRequester);
            }
        }, TimeUnit.MILLISECONDS, (int) RETRY_INTERVAL);
    }

    @Inject
    public RemoteWipeManager(InterfaceC04240eO interfaceC04240eO) {
        this.mContext = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A3Z);
        this.mTelemetry = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A3U);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }
}
