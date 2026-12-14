package com.oculus.userserver.managerservice;

import android.annotation.SuppressLint;
import android.content.Intent;
import com.oculus.security.basecomponent.OculusPublicIntentService;
import javax.annotation.Nullable;
import kotlin.AnonymousClass00;
import kotlin.C0228fR;
import kotlin.C7B;
import kotlin.GK;
import kotlin.Mc;
import kotlin.Oe;
import kotlin.PU;

/* loaded from: classes2.dex */
public class OculusUserManagerIntentService extends OculusPublicIntentService {
    public static final String ACTION_CREATE_USER_AND_SWITCH = "com.oculus.userserver.CREATE_USER_AND_SWITCH";
    public static final String ACTION_REMOVE_USER = "com.oculus.userserver.REMOVE_USER";
    public static final String EXTRA_USER_ID = "user_id";
    public static final String TAG = "OculusUserManagerIntentService";
    public Oe _UL_mInjectionContext;
    public final GK<OculusUserManagerImpl> mOculusUserManager;

    public OculusUserManagerIntentService() {
        super(TAG);
        this.mOculusUserManager = new C7B(C0228fR.A1J);
    }

    @Override // kotlin.C3p
    @SuppressLint({"CatchGeneralException"})
    public final void A00(@Nullable Intent intent) {
        String action;
        if (intent == null || (action = intent.getAction()) == null) {
            return;
        }
        try {
            int hashCode = action.hashCode();
            if (hashCode != -1750576651) {
                if (hashCode == -168641506 && action.equals(ACTION_REMOVE_USER)) {
                    int intExtra = intent.getIntExtra("user_id", PU.DEFAULT_INT_KEY);
                    if (intExtra == Integer.MIN_VALUE) {
                        throw AnonymousClass00.A08("Required extra missing or invalid: user_id");
                    }
                    this.mOculusUserManager.get().A07(intExtra);
                }
            } else if (action.equals(ACTION_CREATE_USER_AND_SWITCH)) {
                this.mOculusUserManager.get().A04();
            }
        } catch (RuntimeException e) {
            Mc.A06(TAG, "Error handling intent: %s", e, intent);
        }
    }
}
