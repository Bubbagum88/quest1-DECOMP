package com.oculus.deviceconfigservice;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import java.util.ArrayList;
import java.util.Iterator;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass001;
import kotlin.C08530qc;
import kotlin.C0Qr;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class DeviceConfigOverrideUtil {
    public static final String PREF_BOOLEAN_VALUES = "pref_boolean_values";
    public static final String PREF_DOUBLE_VALUES = "pref_double_values";
    public static final String PREF_LONG_VALUES = "pref_long_values";
    public static final String PREF_STRING_VALUES = "pref_string_values";
    public static final String PREF_VALUE_SOURCES = "pref_value_sources";
    public static final String TAG = "DeviceConfigOverrideUtil";
    public static final ArrayList<DeviceConfigOverriddenValueInfo<Boolean>> mBooleanValueInfos = AnonymousClass000.A0j();
    public static final ArrayList<DeviceConfigOverriddenValueInfo<Double>> mDoubleValueInfos = AnonymousClass000.A0j();
    public static final ArrayList<DeviceConfigOverriddenValueInfo<Long>> mLongValueInfos = AnonymousClass000.A0j();
    public static final ArrayList<DeviceConfigOverriddenValueInfo<String>> mStringValueInfos = AnonymousClass000.A0j();

    public static <T> JSONObject A00(ArrayList<DeviceConfigOverriddenValueInfo<T>> arrayList, @Nullable JSONObject jSONObject) throws JSONException {
        if (jSONObject == null) {
            try {
                jSONObject = AnonymousClass001.A05();
            } catch (JSONException e) {
                C0Qr.A0N(TAG, "Exception while converting overridden value sources to storage", e, AnonymousClass000.A1a(e));
                return jSONObject;
            }
        }
        Iterator<DeviceConfigOverriddenValueInfo<T>> it = arrayList.iterator();
        while (it.hasNext()) {
            DeviceConfigOverriddenValueInfo<T> next = it.next();
            jSONObject.put(next.mConfigParamName, next.mValueSource.toString());
        }
        return jSONObject;
    }

    public static <T> void A01(Context context, String str, ArrayList<DeviceConfigOverriddenValueInfo<T>> arrayList) throws JSONException {
        String string;
        DeviceConfigSharedPreferencesNames deviceConfigSharedPreferencesNames = DeviceConfigSharedPreferencesNames.OVERRIDDEN_VALUE;
        try {
            JSONObject jSONObjectA05 = AnonymousClass001.A05();
            Iterator<DeviceConfigOverriddenValueInfo<T>> it = arrayList.iterator();
            while (it.hasNext()) {
                DeviceConfigOverriddenValueInfo<T> next = it.next();
                jSONObjectA05.put(next.mConfigParamName, next.mValue);
            }
            string = jSONObjectA05.toString();
        } catch (JSONException e) {
            C0Qr.A0I(TAG, "Exception while converting overridden values to storage", e);
            string = "{}";
        }
        C08530qc.A08(context, deviceConfigSharedPreferencesNames.toString()).putString(str, string).commit();
        arrayList.clear();
    }
}
