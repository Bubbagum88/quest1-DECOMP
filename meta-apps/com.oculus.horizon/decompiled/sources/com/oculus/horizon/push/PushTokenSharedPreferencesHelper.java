package com.oculus.horizon.push;

import android.content.Context;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.os.PreferencesManager;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;

@Dependencies({})
/* loaded from: classes2.dex */
public class PushTokenSharedPreferencesHelper {
    public static final String PREF_KEY_PUSH_TOKEN_ID_STRING = "fbns_push_token_id";
    public static final String PUSH_TOKEN_ID_KEY_NAME = "push_token_id";
    public static final String PUSH_TOKEN_KEY_NAME = "push_token_key";
    public static final String SHARED_PREFS_NAME = "push_token_shared_prefs";
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<Context> mContext;

    public static long A00(Context context) {
        return context.getSharedPreferences(SHARED_PREFS_NAME, 0).getLong("push_token_id", 0L);
    }

    public static void A01(Context context, long j) {
        C08530qc.A08(context, SHARED_PREFS_NAME).putLong("push_token_id", j).apply();
        new PreferencesManager().set(PREF_KEY_PUSH_TOKEN_ID_STRING, j);
    }

    @Inject
    public PushTokenSharedPreferencesHelper(InterfaceC04240eO interfaceC04240eO) {
        this.mContext = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A3Z);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }
}
