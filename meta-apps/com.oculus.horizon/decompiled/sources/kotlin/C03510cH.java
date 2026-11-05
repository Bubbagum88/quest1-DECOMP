package kotlin;

import com.facebook.internal.NativeProtocol;
import com.oculus.aidl.OVRServiceInterface;
import kotlin.Metadata;
import kotlin.jvm.JvmField;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\u001e\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\b\n\u0002\b\u0004\n\u0002\u0010\u0000\n\u0002\b\u0004\u001a \u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u00052\u0006\u0010\u0006\u001a\u00020\u00052\u0006\u0010\u0007\u001a\u00020\u0005H\u0001\u001a\"\u0010\b\u001a\u0002H\t\"\n\b\u0000\u0010\t\u0018\u0001*\u00020\n2\u0006\u0010\u000b\u001a\u00020\nH\u0083\b¢\u0006\u0002\u0010\f\u001a\b\u0010\r\u001a\u00020\u0005H\u0002\"\u0010\u0010\u0000\u001a\u00020\u00018\u0000X\u0081\u0004¢\u0006\u0002\n\u0000¨\u0006\u000e"}, d2 = {"IMPLEMENTATIONS", "Lkotlin/internal/PlatformImplementations;", "apiVersionIsAtLeast", "", "major", "", "minor", "patch", "castToBaseType", "T", "", "instance", "(Ljava/lang/Object;)Ljava/lang/Object;", "getJavaVersion", "kotlin-stdlib"}, k = 2, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* renamed from: X.0cH, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03510cH {

    @JvmField
    @NotNull
    public static final C03500cG A00;

    static {
        C03500cG c03500cG;
        String property = System.getProperty("java.specification.version");
        int i = NativeProtocol.MESSAGE_GET_LIKE_STATUS_REQUEST;
        if (property != null) {
            int iA01 = C00A.A01(property, '.', 0, 6);
            try {
                if (iA01 < 0) {
                    i = Integer.parseInt(property) * 65536;
                } else {
                    int i2 = iA01 + 1;
                    int iA012 = C00A.A01(property, '.', i2, 4);
                    if (iA012 < 0) {
                        iA012 = property.length();
                    }
                    String strSubstring = property.substring(0, iA01);
                    C03900dT.A03(strSubstring);
                    String strSubstring2 = property.substring(i2, iA012);
                    C03900dT.A03(strSubstring2);
                    i = (Integer.parseInt(strSubstring) * 65536) + Integer.parseInt(strSubstring2);
                }
            } catch (NumberFormatException unused) {
            }
        }
        if (i >= 65544 || i < 65536) {
            try {
                Object objNewInstance = Class.forName("kotlin.internal.jdk8.JDK8PlatformImplementations").newInstance();
                C03900dT.A03(objNewInstance);
                try {
                    try {
                        c03500cG = (C03500cG) objNewInstance;
                    } catch (ClassCastException e) {
                        ClassLoader classLoader = objNewInstance.getClass().getClassLoader();
                        ClassLoader classLoader2 = C03500cG.class.getClassLoader();
                        if (C03900dT.A0C(classLoader, classLoader2)) {
                            throw e;
                        }
                        StringBuilder sbA0e = AnonymousClass000.A0e("Instance class was loaded from a different classloader: ");
                        sbA0e.append(classLoader);
                        throw new ClassNotFoundException(AnonymousClass000.A0R(classLoader2, ", base type classloader: ", sbA0e), e);
                    }
                } catch (ClassNotFoundException unused2) {
                }
            } catch (ClassNotFoundException unused3) {
                Object objNewInstance2 = Class.forName("kotlin.internal.JRE8PlatformImplementations").newInstance();
                C03900dT.A03(objNewInstance2);
                try {
                    c03500cG = (C03500cG) objNewInstance2;
                } catch (ClassCastException e2) {
                    ClassLoader classLoader3 = objNewInstance2.getClass().getClassLoader();
                    ClassLoader classLoader4 = C03500cG.class.getClassLoader();
                    if (C03900dT.A0C(classLoader3, classLoader4)) {
                        throw e2;
                    }
                    StringBuilder sbA0e2 = AnonymousClass000.A0e("Instance class was loaded from a different classloader: ");
                    sbA0e2.append(classLoader3);
                    throw new ClassNotFoundException(AnonymousClass000.A0R(classLoader4, ", base type classloader: ", sbA0e2), e2);
                }
            }
        } else if (i >= 65543 || i < 65536) {
            try {
                Object objNewInstance3 = Class.forName("kotlin.internal.jdk7.JDK7PlatformImplementations").newInstance();
                C03900dT.A03(objNewInstance3);
                try {
                    try {
                        c03500cG = (C03500cG) objNewInstance3;
                    } catch (ClassNotFoundException unused4) {
                    }
                } catch (ClassCastException e3) {
                    ClassLoader classLoader5 = objNewInstance3.getClass().getClassLoader();
                    ClassLoader classLoader6 = C03500cG.class.getClassLoader();
                    if (C03900dT.A0C(classLoader5, classLoader6)) {
                        throw e3;
                    }
                    StringBuilder sbA0e3 = AnonymousClass000.A0e("Instance class was loaded from a different classloader: ");
                    sbA0e3.append(classLoader5);
                    throw new ClassNotFoundException(AnonymousClass000.A0R(classLoader6, ", base type classloader: ", sbA0e3), e3);
                }
            } catch (ClassNotFoundException unused5) {
                Object objNewInstance4 = Class.forName("kotlin.internal.JRE7PlatformImplementations").newInstance();
                C03900dT.A03(objNewInstance4);
                try {
                    c03500cG = (C03500cG) objNewInstance4;
                } catch (ClassCastException e4) {
                    ClassLoader classLoader7 = objNewInstance4.getClass().getClassLoader();
                    ClassLoader classLoader8 = C03500cG.class.getClassLoader();
                    if (C03900dT.A0C(classLoader7, classLoader8)) {
                        throw e4;
                    }
                    StringBuilder sbA0e4 = AnonymousClass000.A0e("Instance class was loaded from a different classloader: ");
                    sbA0e4.append(classLoader7);
                    throw new ClassNotFoundException(AnonymousClass000.A0R(classLoader8, ", base type classloader: ", sbA0e4), e4);
                }
            }
        } else {
            c03500cG = new C03500cG();
        }
        A00 = c03500cG;
    }
}
