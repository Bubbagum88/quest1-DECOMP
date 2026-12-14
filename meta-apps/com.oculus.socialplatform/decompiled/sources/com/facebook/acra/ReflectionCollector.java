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
import kotlin.AnonymousClass001;
import kotlin.C1Gc;
import kotlin.C1Gf;
import org.json.JSONArray;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class ReflectionCollector {
    @Nullable
    public static String getPlayServicesVersion(Context context) {
        try {
            Class<?> cls = Class.forName("com.google.android.gms.common.GoogleApiAvailability");
            int A07 = C1Gc.A07(AnonymousClass001.A0P(context, C1Gf.A0F(cls, cls.getMethod("getInstance", new Class[0])), AnonymousClass001.A0l(Context.class, cls, "isGooglePlayServicesAvailable")));
            Class<?> cls2 = Class.forName("com.google.android.gms.common.ConnectionResult");
            if (A07 != cls2.getField("SUCCESS").getInt(cls2)) {
                return null;
            }
            return String.valueOf(context.getPackageManager().getPackageInfo((String) cls.getField("GOOGLE_PLAY_SERVICES_PACKAGE").get(cls), 0).versionCode);
        } catch (PackageManager.NameNotFoundException | ClassNotFoundException | IllegalAccessException | IllegalArgumentException | NoSuchFieldException | NoSuchMethodException | InvocationTargetException unused) {
            return null;
        }
    }

    public static String collectConstants(Class<?> cls) {
        StringBuilder A0g = AnonymousClass001.A0g();
        for (Field field : cls.getFields()) {
            A0g.append(field.getName());
            A0g.append("=");
            try {
                Object obj = field.get(null);
                if (obj instanceof Object[]) {
                    A0g.append(new JSONArray((Collection) Arrays.asList((Object[]) obj)).toString());
                } else {
                    A0g.append(obj.toString());
                }
            } catch (Exception unused) {
                A0g.append(DeviceConfigClientDebugHelper.NOT_AVAILABLE);
            }
            A0g.append(LogCatCollector.NEWLINE);
        }
        return A0g.toString();
    }

    public static String collectStaticGettersResults(Class<?> cls) {
        StringBuilder A0g = AnonymousClass001.A0g();
        for (Method method : cls.getMethods()) {
            if (method.getParameterTypes().length == 0 && ((method.getName().startsWith("get") || method.getName().startsWith("is")) && !method.getName().equals("getClass"))) {
                try {
                    A0g.append(method.getName());
                    A0g.append('=');
                    A0g.append(method.invoke(null, null));
                    A0g.append(LogCatCollector.NEWLINE);
                } catch (IllegalAccessException | IllegalArgumentException | InvocationTargetException unused) {
                }
            }
        }
        return A0g.toString();
    }
}
