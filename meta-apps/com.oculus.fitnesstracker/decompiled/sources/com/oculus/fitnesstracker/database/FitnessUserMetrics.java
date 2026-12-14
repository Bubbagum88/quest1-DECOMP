package com.oculus.fitnesstracker.database;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C0H2;
import com.facebook.common.stringformat.StringFormatUtil;
import com.oculus.fitnesstracker.FitnessToaster$$ExternalSyntheticBackport0;
import com.oculus.fitnesstracker.database.FitnessUserContract;
import java.util.HashMap;
import java.util.Map;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public class FitnessUserMetrics {
    public static final String TAG = "FitnessUserMetrics";
    public Double height;
    public Double weight;

    public String toString() {
        return StringFormatUtil.formatStrLocaleSafe("FitnessUserInfo{%s}", FitnessToaster$$ExternalSyntheticBackport0.m(",", new String[]{AnonymousClass000.A0M(this.height, AnonymousClass000.A0h("height=")), AnonymousClass000.A0M(this.weight, AnonymousClass000.A0h("weight="))}));
    }

    public final JSONObject toJSONObject() {
        JSONObject A0T = AnonymousClass001.A0T();
        try {
            Object obj = this.height;
            if (obj == null) {
                obj = JSONObject.NULL;
            }
            A0T.put("height", obj);
            Object obj2 = this.weight;
            if (obj2 == null) {
                obj2 = JSONObject.NULL;
            }
            A0T.put(FitnessUserContract.Metrics.WEIGHT, obj2);
            return A0T;
        } catch (JSONException e) {
            C0H2.A03(TAG, "Exception converting to JSON", e);
            return A0T;
        }
    }

    public final Map toMap() {
        HashMap A0j = AnonymousClass000.A0j();
        A0j.put("height", this.height);
        A0j.put(FitnessUserContract.Metrics.WEIGHT, this.weight);
        return A0j;
    }
}
