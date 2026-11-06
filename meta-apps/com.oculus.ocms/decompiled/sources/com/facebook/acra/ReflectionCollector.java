package com.facebook.acra;

import android.content.Context;
import android.content.pm.PackageManager;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.deviceconfigclient.DeviceConfigClientDebugHelper;
import java.lang.reflect.Field;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import java.util.Arrays;
import java.util.Collection;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.C04790l0;
import org.json.JSONArray;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class ReflectionCollector {
    @Nullable
    public static String getPlayServicesVersion(Context context) throws IllegalAccessException, ClassNotFoundException, IllegalArgumentException, InvocationTargetException {
        try {
            Class<?> cls = Class.forName("com.google.android.gms.common.GoogleApiAvailability");
            int iIntValue = ((Integer) AnonymousClass000.A0b(cls, Context.class, "isGooglePlayServicesAvailable", new Class[1], 0).invoke(cls.getMethod("getInstance", new Class[0]).invoke(cls, new Object[0]), context)).intValue();
            Class<?> cls2 = Class.forName("com.google.android.gms.common.ConnectionResult");
            if (iIntValue == cls2.getField("SUCCESS").getInt(cls2)) {
                return String.valueOf(context.getPackageManager().getPackageInfo((String) cls.getField("GOOGLE_PLAY_SERVICES_PACKAGE").get(cls), 0).versionCode);
            }
            return null;
        } catch (PackageManager.NameNotFoundException | ClassNotFoundException | IllegalAccessException | IllegalArgumentException | NoSuchFieldException | NoSuchMethodException | InvocationTargetException unused) {
            return null;
        }
    }

    public static String collectConstants(Class<?> cls) throws IllegalAccessException, SecurityException, IllegalArgumentException {
        StringBuilder sbA0U = AnonymousClass000.A0U();
        for (Field field : cls.getFields()) {
            sbA0U.append(field.getName());
            sbA0U.append("=");
            try {
                Object obj = field.get(null);
                if (obj instanceof Object[]) {
                    sbA0U.append(new JSONArray((Collection) Arrays.asList((Object[]) obj)).toString());
                } else {
                    sbA0U.append(obj.toString());
                }
            } catch (Exception unused) {
                sbA0U.append(DeviceConfigClientDebugHelper.NOT_AVAILABLE);
            }
            sbA0U.append(LogCatCollector.NEWLINE);
        }
        return sbA0U.toString();
    }

    public static String collectStaticGettersResults(Class<?> cls) throws SecurityException {
        StringBuilder sbA0U = AnonymousClass000.A0U();
        for (Method method : cls.getMethods()) {
            if (method.getParameterTypes().length == 0 && ((method.getName().startsWith("get") || method.getName().startsWith("is")) && !method.getName().equals("getClass"))) {
                try {
                    C04790l0.A1G(method.getName(), sbA0U);
                    sbA0U.append(method.invoke(null, null));
                    sbA0U.append(LogCatCollector.NEWLINE);
                } catch (IllegalAccessException | IllegalArgumentException | InvocationTargetException unused) {
                }
            }
        }
        return sbA0U.toString();
    }
}
