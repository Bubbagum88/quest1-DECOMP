package kotlin;

import com.facebook.quicklog.QPLConfigConstants;
import kotlin.Metadata;
import kotlin.jvm.JvmField;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\u001e\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\b\n\u0002\b\u0004\n\u0002\u0010\u0000\n\u0002\b\u0004\u001a \u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u00052\u0006\u0010\u0006\u001a\u00020\u00052\u0006\u0010\u0007\u001a\u00020\u0005H\u0001\u001a\"\u0010\b\u001a\u0002H\t\"\n\b\u0000\u0010\t\u0018\u0001*\u00020\n2\u0006\u0010\u000b\u001a\u00020\nH\u0083\b¢\u0006\u0002\u0010\f\u001a\b\u0010\r\u001a\u00020\u0005H\u0002\"\u0010\u0010\u0000\u001a\u00020\u00018\u0000X\u0081\u0004¢\u0006\u0002\n\u0000¨\u0006\u000e"}, d2 = {"IMPLEMENTATIONS", "Lkotlin/internal/PlatformImplementations;", "apiVersionIsAtLeast", "", "major", "", "minor", "patch", "castToBaseType", "T", "", "instance", "(Ljava/lang/Object;)Ljava/lang/Object;", "getJavaVersion", "kotlin-stdlib"}, k = 2, mv = {1, QPLConfigConstants.DEFAULT_LEVEL, 1}, xi = 48)
/* loaded from: classes.dex */
public final class Dp {

    @JvmField
    @NotNull
    public static final Dq A00;

    static {
        Dq dq;
        Object newInstance;
        Object newInstance2;
        String property = System.getProperty("java.specification.version");
        int i = 65542;
        if (property != null) {
            int A002 = AnonymousClass05.A00(property, '.', 0, 6);
            try {
                if (A002 < 0) {
                    i = Integer.parseInt(property) * 65536;
                } else {
                    int i2 = A002 + 1;
                    int A003 = AnonymousClass05.A00(property, '.', i2, 4);
                    if (A003 < 0) {
                        A003 = property.length();
                    }
                    String substring = property.substring(0, A002);
                    DA.A02(substring);
                    String substring2 = property.substring(i2, A003);
                    DA.A02(substring2);
                    i = (Integer.parseInt(substring) * 65536) + Integer.parseInt(substring2);
                }
            } catch (NumberFormatException unused) {
            }
        }
        if (i >= 65544 || i < 65536) {
            try {
                try {
                    newInstance = Class.forName("kotlin.internal.jdk8.JDK8PlatformImplementations").newInstance();
                    DA.A02(newInstance);
                } catch (ClassNotFoundException unused2) {
                }
            } catch (ClassNotFoundException unused3) {
                Object newInstance3 = Class.forName("kotlin.internal.JRE8PlatformImplementations").newInstance();
                DA.A02(newInstance3);
                try {
                    dq = (Dq) newInstance3;
                } catch (ClassCastException e) {
                    ClassLoader classLoader = newInstance3.getClass().getClassLoader();
                    ClassLoader classLoader2 = Dq.class.getClassLoader();
                    if (!DA.A09(classLoader, classLoader2)) {
                        throw A00(classLoader, classLoader2, e);
                    }
                    throw e;
                }
            }
            try {
                dq = (Dq) newInstance;
                A00 = dq;
            } catch (ClassCastException e2) {
                ClassLoader classLoader3 = newInstance.getClass().getClassLoader();
                ClassLoader classLoader4 = Dq.class.getClassLoader();
                if (!DA.A09(classLoader3, classLoader4)) {
                    throw A00(classLoader3, classLoader4, e2);
                }
                throw e2;
            }
        }
        if (i >= 65543 || i < 65536) {
            try {
                try {
                    newInstance2 = Class.forName("kotlin.internal.jdk7.JDK7PlatformImplementations").newInstance();
                    DA.A02(newInstance2);
                } catch (ClassNotFoundException unused4) {
                    Object newInstance4 = Class.forName("kotlin.internal.JRE7PlatformImplementations").newInstance();
                    DA.A02(newInstance4);
                    try {
                        dq = (Dq) newInstance4;
                    } catch (ClassCastException e3) {
                        ClassLoader classLoader5 = newInstance4.getClass().getClassLoader();
                        ClassLoader classLoader6 = Dq.class.getClassLoader();
                        if (!DA.A09(classLoader5, classLoader6)) {
                            throw A00(classLoader5, classLoader6, e3);
                        }
                        throw e3;
                    }
                }
            } catch (ClassNotFoundException unused5) {
            }
            try {
                dq = (Dq) newInstance2;
                A00 = dq;
            } catch (ClassCastException e4) {
                ClassLoader classLoader7 = newInstance2.getClass().getClassLoader();
                ClassLoader classLoader8 = Dq.class.getClassLoader();
                if (!DA.A09(classLoader7, classLoader8)) {
                    throw A00(classLoader7, classLoader8, e4);
                }
                throw e4;
            }
        }
        dq = new Dq();
        A00 = dq;
    }

    public static ClassNotFoundException A00(Object obj, Object obj2, Throwable th) {
        return new ClassNotFoundException("Instance class was loaded from a different classloader: " + obj + ", base type classloader: " + obj2, th);
    }
}
