package com.oculus.horizon.push;

import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.errorreporting.interfaces.IErrorReporter;
import java.util.Set;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;

@Dependencies({})
/* loaded from: classes2.dex */
public class FbnsPushProcessor {
    public static final String MSG_DATA_FIELD = "data";
    public static final String MSG_NOTIFICATION_UUID = "PushNotifID";
    public static final String MSG_PARAMS_FIELD = "params";
    public static final String MSG_TYPE_FIELD = "type";
    public static final String TAG = "FbnsPushProcessor";
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<IErrorReporter> mErrorReporter;
    public final Set<FbnsPushHandler> mPushHandlerSet;
    public final Set<String> mPushIdDuplicateManager = AnonymousClass001.A03();

    @Inject
    public FbnsPushProcessor(InterfaceC04240eO interfaceC04240eO) {
        this.mPushHandlerSet = (Set) C08520qb.A0i(this._UL_mInjectionContext, AnonymousClass123.A2y);
        this.mErrorReporter = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A4g);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }
}
