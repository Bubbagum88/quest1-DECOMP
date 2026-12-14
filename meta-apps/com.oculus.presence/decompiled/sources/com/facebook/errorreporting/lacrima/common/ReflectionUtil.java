package com.facebook.errorreporting.lacrima.common;

import X.AnonymousClass001;
import X.AnonymousClass002;
import com.facebook.errorreporting.lacrima.common.check.DirectReportInternal;
import java.lang.reflect.Field;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import java.util.Arrays;
import java.util.Collection;
import org.json.JSONArray;

/* loaded from: classes.dex */
public class ReflectionUtil {
    public static String collectConstants(Class cls) {
        StringBuilder A0z = AnonymousClass001.A0z();
        for (Field field : cls.getFields()) {
            try {
                Object obj = field.get(null);
                A0z.append(field.getName());
                A0z.append("=");
                if (obj instanceof Object[]) {
                    AnonymousClass002.A1H(new JSONArray((Collection) Arrays.asList((Object[]) obj)), A0z);
                } else {
                    AnonymousClass002.A1H(obj, A0z);
                }
            } catch (Exception unused) {
                A0z.append("unknown");
            }
            A0z.append(DirectReportInternal.LINE_BREAK);
        }
        return A0z.toString();
    }

    public static String collectStaticGettersResults(Class cls) {
        StringBuilder A0z = AnonymousClass001.A0z();
        for (Method method : cls.getMethods()) {
            if (method.getParameterTypes().length == 0 && ((method.getName().startsWith("get") || method.getName().startsWith("is")) && !method.getName().equals("getClass"))) {
                try {
                    A0z.append(method.getName());
                    A0z.append('=');
                    A0z.append(method.invoke(null, null));
                    A0z.append(DirectReportInternal.LINE_BREAK);
                } catch (IllegalAccessException | IllegalArgumentException | InvocationTargetException unused) {
                }
            }
        }
        return A0z.toString();
    }
}
