package com.oculus.fitnesstracker.database;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C000200j;
import X.C06910gm;
import X.C0H2;
import com.facebook.common.stringformat.StringFormatUtil;
import com.oculus.fitnesstracker.database.FitnessUserContract;
import java.util.HashMap;
import java.util.Map;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public class FitnessUserInfo {
    public static final String TAG = "FitnessUserInfo";
    public CaloriesUnitType caloriesUnit;
    public Double creationTime;
    public String dateOfBirth;
    public HeightUnitType heightUnit;
    public String sex;
    public WeightUnitType weightUnit;

    public enum CaloriesUnitType {
        kcal,
        kj
    }

    public enum HeightUnitType {
        cm,
        ft
    }

    public enum WeightUnitType {
        kg,
        lb
    }

    public String toString() {
        return StringFormatUtil.formatStrLocaleSafe("FitnessUserInfo{%s}", C06910gm.A0k(C000200j.A0E("sex=", this.sex), C000200j.A0E("dateOfBirth=", this.dateOfBirth), AnonymousClass000.A0M(this.heightUnit, AnonymousClass000.A0h("heightUnit=")), AnonymousClass000.A0M(this.weightUnit, AnonymousClass000.A0h("weightUnit=")), AnonymousClass000.A0M(this.caloriesUnit, AnonymousClass000.A0h("caloriesUnit="))));
    }

    public final JSONObject toJSONObject() {
        JSONObject A0T = AnonymousClass001.A0T();
        try {
            CaloriesUnitType caloriesUnitType = this.caloriesUnit;
            A0T.put(FitnessUserContract.User.CALORIES_UNIT, caloriesUnitType == null ? JSONObject.NULL : caloriesUnitType.name());
            Object obj = this.creationTime;
            if (obj == null) {
                obj = JSONObject.NULL;
            }
            A0T.put("creationTime", obj);
            Object obj2 = this.dateOfBirth;
            if (obj2 == null) {
                obj2 = JSONObject.NULL;
            }
            A0T.put(FitnessUserContract.User.DATE_OF_BIRTH, obj2);
            HeightUnitType heightUnitType = this.heightUnit;
            A0T.put(FitnessUserContract.User.HEIGHT_UNIT, heightUnitType == null ? JSONObject.NULL : heightUnitType.name());
            Object obj3 = this.sex;
            if (obj3 == null) {
                obj3 = JSONObject.NULL;
            }
            A0T.put(FitnessUserContract.User.SEX, obj3);
            WeightUnitType weightUnitType = this.weightUnit;
            A0T.put(FitnessUserContract.User.WEIGHT_UNIT, weightUnitType == null ? JSONObject.NULL : weightUnitType.name());
            return A0T;
        } catch (JSONException e) {
            C0H2.A03(TAG, "Exception converting to JSON", e);
            return A0T;
        }
    }

    public final Map toMap() {
        HashMap A0j = AnonymousClass000.A0j();
        CaloriesUnitType caloriesUnitType = this.caloriesUnit;
        A0j.put(FitnessUserContract.User.CALORIES_UNIT, caloriesUnitType == null ? null : caloriesUnitType.name());
        A0j.put("creationTime", this.creationTime);
        A0j.put(FitnessUserContract.User.DATE_OF_BIRTH, this.dateOfBirth);
        HeightUnitType heightUnitType = this.heightUnit;
        A0j.put(FitnessUserContract.User.HEIGHT_UNIT, heightUnitType == null ? null : heightUnitType.name());
        A0j.put(FitnessUserContract.User.SEX, this.sex);
        WeightUnitType weightUnitType = this.weightUnit;
        A0j.put(FitnessUserContract.User.WEIGHT_UNIT, weightUnitType != null ? weightUnitType.name() : null);
        return A0j;
    }
}
