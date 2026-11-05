package com.oculus.auth.e2etestharness;

import android.content.Context;
import android.content.Intent;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.authapi.OVRAuth;
import kotlin.C06230lQ;
import kotlin.C06360ld;
import kotlin.C08540qd;
import org.json.JSONException;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class CallerInfoProviderImpl implements OVRAuth.CallerInfoProvider {
    public final Context mContext;

    @Override // com.oculus.authapi.OVRAuth.CallerInfoProvider
    public Intent attachCallerInfo(Intent intent) throws JSONException {
        try {
            C06360ld.A03(this.mContext, intent, null);
            return intent;
        } catch (C06230lQ e) {
            throw C08540qd.A0j(e);
        }
    }

    public CallerInfoProviderImpl(Context context) {
        this.mContext = context;
    }
}
