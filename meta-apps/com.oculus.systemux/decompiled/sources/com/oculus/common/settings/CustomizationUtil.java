package com.oculus.common.settings;

import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.os.PreferencesManager;
import java.util.regex.Matcher;
import java.util.regex.Pattern;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class CustomizationUtil {
    public static final String CUSTOMIZATION_KEY_COUCH = "Couch";
    public static final String CUSTOMIZATION_KEY_DESK = "Desk";
    public static final String CUSTOMIZATION_KEY_PACKAGE_NAME = "PackageName";
    private static final String CUSTOMIZATION_PATH_SCHEME = "apk://";
    private static final String CUSTOMIZATION_PATH_URI = "/assets/";
    public static final String ENVIRONMENT_CUSTOMIZATION = "environment_customization";
    private static final String TAG = LoggingUtil.tag(CustomizationUtil.class);

    public static String getActiveCustomizationJSON() {
        return (String) new PreferencesManager().getString(ENVIRONMENT_CUSTOMIZATION).second;
    }

    public static String getCustomizationPath(String str, CustomizationAsset customizationAsset) {
        if (str == null || str.isEmpty()) {
            return "";
        }
        String str2 = CUSTOMIZATION_PATH_SCHEME + str + CUSTOMIZATION_PATH_URI;
        int i = AnonymousClass1.$SwitchMap$com$oculus$common$settings$CustomizationAsset[customizationAsset.ordinal()];
        if (i == 1) {
            return str2 + "desk.clay";
        }
        if (i != 2) {
            return "";
        }
        return str2 + "couch.clay";
    }

    public static String getFurniturePackageName() {
        return getActiveCustomizationAssetPath(CustomizationAssetPackage.OFFICE_FURNITURE);
    }

    private static String getActiveCustomizationAssetPath(CustomizationAssetPackage customizationAssetPackage) {
        String activeCustomizationJSON = getActiveCustomizationJSON();
        if (AnonymousClass1.$SwitchMap$com$oculus$common$settings$CustomizationAssetPackage[customizationAssetPackage.ordinal()] != 1) {
            return "";
        }
        try {
            return getPackageNameFromPath(new JSONObject(activeCustomizationJSON).getString(CUSTOMIZATION_KEY_DESK));
        } catch (JSONException e) {
            Log.w(TAG, "JSONException while parsing customization JSON string", e);
            return "";
        }
    }

    /* renamed from: com.oculus.common.settings.CustomizationUtil$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$common$settings$CustomizationAsset;
        static final /* synthetic */ int[] $SwitchMap$com$oculus$common$settings$CustomizationAssetPackage = new int[CustomizationAssetPackage.values().length];

        static {
            try {
                $SwitchMap$com$oculus$common$settings$CustomizationAssetPackage[CustomizationAssetPackage.OFFICE_FURNITURE.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            $SwitchMap$com$oculus$common$settings$CustomizationAsset = new int[CustomizationAsset.values().length];
            try {
                $SwitchMap$com$oculus$common$settings$CustomizationAsset[CustomizationAsset.DESK.ordinal()] = 1;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$oculus$common$settings$CustomizationAsset[CustomizationAsset.COUCH.ordinal()] = 2;
            } catch (NoSuchFieldError unused3) {
            }
        }
    }

    private static String getPackageNameFromPath(String str) {
        Matcher matcher = Pattern.compile("apk://(.*)/assets").matcher(str);
        return (matcher.find() && matcher.group(1) != null) ? matcher.group(1) : "";
    }
}
