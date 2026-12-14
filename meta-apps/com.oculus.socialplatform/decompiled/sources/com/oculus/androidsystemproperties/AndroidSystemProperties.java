package com.oculus.androidsystemproperties;

import android.util.Log;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import kotlin.AnonymousClass001;
import kotlin.C03K;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class AndroidSystemProperties {
    public static final String TAG;
    public static Class<?> sSystemPropertiesClass;

    static {
        String tag = LoggingUtil.tag(AndroidSystemProperties.class);
        TAG = tag;
        try {
            sSystemPropertiesClass = Class.forName("android.os.SystemProperties");
        } catch (ClassNotFoundException e) {
            Log.e(tag, "Unable to find android.os.SystemProperties class.", e);
        }
    }

    public static boolean getSystemPropertyBoolean(String str, boolean z) {
        try {
            Object invoke = sSystemPropertiesClass.getMethod("getBoolean", String.class, Boolean.TYPE).invoke(null, str, Boolean.valueOf(z));
            if (invoke != null) {
                return AnonymousClass001.A1Y(invoke);
            }
            return false;
        } catch (Exception e) {
            Log.e(TAG, C03K.A0H("SystemProperties.getBoolean() returning default ", z), e);
            return z;
        }
    }

    @Nullable
    public static String getSystemPropertyString(String str, @Nullable String str2) {
        try {
            return (String) sSystemPropertiesClass.getMethod("get", String.class, String.class).invoke(null, str, str2);
        } catch (Exception e) {
            C03K.A0K("SystemProperties.getString() returning default ", str2, e, TAG);
            return str2;
        }
    }
}
