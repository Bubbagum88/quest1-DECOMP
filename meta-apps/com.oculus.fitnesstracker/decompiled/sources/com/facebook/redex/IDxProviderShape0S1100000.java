package com.facebook.redex;

import X.C1BM;
import android.content.Context;
import android.util.Log;
import javax.inject.Provider;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class IDxProviderShape0S1100000 implements Provider {
    public Object A00;
    public String A01;
    public final int A02;

    public IDxProviderShape0S1100000(Object obj, String str, int i) {
        this.A02 = i;
        this.A00 = obj;
        this.A01 = str;
    }

    @Override // javax.inject.Provider
    public final /* bridge */ /* synthetic */ Object get() {
        if (this.A02 == 0) {
            return this.A01;
        }
        final Context context = (Context) this.A00;
        final String str = this.A01;
        final Provider provider = new Provider() { // from class: X.0OV
            @Override // javax.inject.Provider
            public final Object get() {
                return str;
            }
        };
        final IDxProviderShape4S0000000 iDxProviderShape4S0000000 = new IDxProviderShape4S0000000(18);
        return new C1BM(context, provider, iDxProviderShape4S0000000) { // from class: X.0Eh
            @Override // X.C1BM
            public final void A01(JSONObject jSONObject) {
                try {
                    jSONObject.getInt("marker_id");
                } catch (JSONException e) {
                    Log.w("OculusInitClientLogger", "Failed to get marker_id from json", e);
                }
            }
        };
    }
}
