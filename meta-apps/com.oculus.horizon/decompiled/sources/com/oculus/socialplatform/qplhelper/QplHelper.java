package com.oculus.socialplatform.qplhelper;

import android.app.Application;
import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.inject.ScopedOn;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.common.messengervrlogger.messengervrqpl.MessengerVrQplClient;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C0Tp;
import kotlin.InterfaceC04240eO;

@Dependencies({})
@Nullsafe(Nullsafe.Mode.LOCAL)
@ScopedOn(Application.class)
/* loaded from: classes2.dex */
public class QplHelper {
    public static final String CANCEL_REASON_KEY = "cancel_reason";
    public static final int EVENT_TIMEOUT_MS = 15000;
    public static final String FAIL_REASON_KEY = "fail_reason";
    public C0Tp _UL_mInjectionContext;
    public final MessengerVrQplClient mClient;

    @Inject
    public QplHelper(InterfaceC04240eO interfaceC04240eO) {
        C0Tp c0TpA0N = C08520qb.A0N(interfaceC04240eO);
        this._UL_mInjectionContext = c0TpA0N;
        Context context = (Context) C08520qb.A0i(c0TpA0N, AnonymousClass123.A3Z);
        MessengerVrQplClient messengerVrQplClient = MessengerVrQplClient.sInstance;
        if (messengerVrQplClient == null) {
            messengerVrQplClient = new MessengerVrQplClient(context);
            MessengerVrQplClient.sInstance = messengerVrQplClient;
        }
        this.mClient = messengerVrQplClient;
    }
}
