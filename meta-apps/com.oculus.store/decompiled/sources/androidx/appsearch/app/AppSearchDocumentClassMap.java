package androidx.appsearch.app;

import X.AbstractC10410d4;
import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C1P5;
import android.util.Log;
import java.util.List;
import java.util.Map;

/* loaded from: classes.dex */
public abstract class AppSearchDocumentClassMap {
    public static final Object A00 = AnonymousClass000.A0b();
    public static volatile Map<String, Class<?>> A01 = new C1P5(0);

    /* JADX WARN: Incorrect types in method signature: <T:Ljava/lang/Object;>(Ljava/util/Map<Ljava/lang/String;Ljava/util/List<Ljava/lang/String;>;>;Ljava/lang/String;Ljava/lang/Class<TT;>;)Ljava/lang/Class<+TT;>; */
    public static Class A00(Class cls, String str, Map map) throws ClassNotFoundException {
        Class<?> cls2;
        List listA0v = AnonymousClass001.A0v(str, map);
        if (listA0v != null) {
            for (int i = 0; i < listA0v.size(); i++) {
                String strA0l = AnonymousClass001.A0l(listA0v, i);
                try {
                    Object obj = A00;
                    synchronized (obj) {
                        try {
                            cls2 = A01.get(strA0l);
                        } catch (Throwable th) {
                            throw th;
                        }
                    }
                    if (cls2 == null) {
                        cls2 = Class.forName(strA0l);
                        synchronized (obj) {
                            try {
                                A01.put(strA0l, cls2);
                            } catch (Throwable th2) {
                                throw th2;
                            }
                        }
                    }
                } catch (ClassNotFoundException unused) {
                    Log.w("AppSearchDocumentClassM", AbstractC10410d4.A0O("Failed to load document class \"", strA0l, "\". Perhaps the class was proguarded out?"));
                }
                if (cls.isAssignableFrom(cls2)) {
                    return cls2.asSubclass(cls);
                }
            }
        }
        return null;
    }
}
