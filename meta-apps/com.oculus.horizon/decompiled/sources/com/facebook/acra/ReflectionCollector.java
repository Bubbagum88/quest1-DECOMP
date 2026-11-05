package com.facebook.acra;

import android.content.Context;
import android.content.pm.PackageManager;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.horizon.remotewipe.RemoteWipeMethods;
import java.lang.reflect.Field;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import java.util.Arrays;
import java.util.Collection;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import org.json.JSONArray;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class ReflectionCollector {
    @Nullable
    public static String getPlayServicesVersion(Context context) throws IllegalAccessException, ClassNotFoundException, IllegalArgumentException, InvocationTargetException {
        try {
            Class<?> cls = Class.forName("com.google.android.gms.common.GoogleApiAvailability");
            int iIntValue = ((Integer) AnonymousClass000.A0i(cls, Context.class, "isGooglePlayServicesAvailable", new Class[1], 0).invoke(cls.getMethod("getInstance", new Class[0]).invoke(cls, new Object[0]), context)).intValue();
            Class<?> cls2 = Class.forName("com.google.android.gms.common.ConnectionResult");
            if (iIntValue == cls2.getField(RemoteWipeMethods.SUCCESS).getInt(cls2)) {
                return String.valueOf(context.getPackageManager().getPackageInfo((String) cls.getField("GOOGLE_PLAY_SERVICES_PACKAGE").get(cls), 0).versionCode);
            }
            return null;
        } catch (PackageManager.NameNotFoundException | ClassNotFoundException | IllegalAccessException | IllegalArgumentException | NoSuchFieldException | NoSuchMethodException | InvocationTargetException unused) {
            return null;
        }
    }

    public static String collectConstants(Class<?> cls) throws IllegalAccessException, SecurityException, IllegalArgumentException {
        StringBuilder sbA0b = AnonymousClass000.A0b();
        for (Field field : cls.getFields()) {
            sbA0b.append(field.getName());
            sbA0b.append("=");
            try {
                Object obj = field.get(null);
                if (obj instanceof Object[]) {
                    sbA0b.append(new JSONArray((Collection) Arrays.asList((Object[]) obj)).toString());
                } else {
                    sbA0b.append(obj.toString());
                }
            } catch (Exception unused) {
                sbA0b.append("N/A");
            }
            sbA0b.append(LogCatCollector.NEWLINE);
        }
        return sbA0b.toString();
    }

    public static String collectStaticGettersResults(Class<?> cls) throws SecurityException {
        StringBuilder sbA0b = AnonymousClass000.A0b();
        for (Method method : cls.getMethods()) {
            if (method.getParameterTypes().length == 0 && ((method.getName().startsWith("get") || method.getName().startsWith("is")) && !method.getName().equals("getClass"))) {
                try {
                    AnonymousClass000.A17(method.getName(), sbA0b);
                    sbA0b.append(method.invoke(null, null));
                    sbA0b.append(LogCatCollector.NEWLINE);
                } catch (IllegalAccessException | IllegalArgumentException | InvocationTargetException unused) {
                }
            }
        }
        return sbA0b.toString();
    }
}
