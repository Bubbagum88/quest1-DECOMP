package com.facebook.acra;

import android.content.Context;
import android.content.pm.PackageManager;
import com.facebook.infer.annotation.Nullsafe;
import java.lang.reflect.Field;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import java.util.Arrays;
import java.util.Collection;
import javax.annotation.Nullable;
import kotlin.AnonymousClass00;
import org.json.JSONArray;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class ReflectionCollector {
    @Nullable
    public static String getPlayServicesVersion(Context context) {
        try {
            Class<?> cls = Class.forName("com.google.android.gms.common.GoogleApiAvailability");
            int intValue = ((Integer) cls.getMethod("isGooglePlayServicesAvailable", Context.class).invoke(cls.getMethod("getInstance", new Class[0]).invoke(cls, new Object[0]), context)).intValue();
            Class<?> cls2 = Class.forName("com.google.android.gms.common.ConnectionResult");
            if (intValue != cls2.getField("SUCCESS").getInt(cls2)) {
                return null;
            }
            return String.valueOf(context.getPackageManager().getPackageInfo((String) cls.getField("GOOGLE_PLAY_SERVICES_PACKAGE").get(cls), 0).versionCode);
        } catch (PackageManager.NameNotFoundException | ClassNotFoundException | IllegalAccessException | IllegalArgumentException | NoSuchFieldException | NoSuchMethodException | InvocationTargetException unused) {
            return null;
        }
    }

    public static String collectConstants(Class<?> cls) {
        StringBuilder A0K = AnonymousClass00.A0K();
        for (Field field : cls.getFields()) {
            A0K.append(field.getName());
            A0K.append("=");
            try {
                Object obj = field.get(null);
                if (obj instanceof Object[]) {
                    A0K.append(new JSONArray((Collection) Arrays.asList((Object[]) obj)).toString());
                } else {
                    A0K.append(obj.toString());
                }
            } catch (Exception unused) {
                A0K.append("N/A");
            }
            A0K.append(LogCatCollector.NEWLINE);
        }
        return A0K.toString();
    }

    public static String collectStaticGettersResults(Class<?> cls) {
        StringBuilder A0K = AnonymousClass00.A0K();
        for (Method method : cls.getMethods()) {
            if (method.getParameterTypes().length == 0 && ((method.getName().startsWith("get") || method.getName().startsWith("is")) && !method.getName().equals("getClass"))) {
                try {
                    A0K.append(method.getName());
                    A0K.append('=');
                    A0K.append(method.invoke(null, null));
                    A0K.append(LogCatCollector.NEWLINE);
                } catch (IllegalAccessException | IllegalArgumentException | InvocationTargetException unused) {
                }
            }
        }
        return A0K.toString();
    }
}
