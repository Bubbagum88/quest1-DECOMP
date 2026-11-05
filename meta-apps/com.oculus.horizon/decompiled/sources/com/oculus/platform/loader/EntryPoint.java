package com.oculus.platform.loader;

import android.content.Context;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass001;

/* loaded from: classes2.dex */
public class EntryPoint {
    public static String LoadedLibraryName = null;
    public static final String PLATFORM_SDK_BINARY = "ovrplatform";
    public static final String PLATFORM_SDK_P2P_BINARY = "oculus_p2p";
    public static final String TAG = "EntryPoint";

    public static native boolean nativeCheckVersion(int i, int i2, int i3, int i4, int i5);

    public static native long nativeGetFunctionAccessor();

    public static native void nativeSetClassLoader(ClassLoader classLoader);

    public static String load(Context context, Context context2, int i, int i2, int i3, int i4, int i5) {
        String strMapLibraryName = LoadedLibraryName;
        if (strMapLibraryName == null || strMapLibraryName.isEmpty()) {
            try {
                System.loadLibrary(PLATFORM_SDK_P2P_BINARY);
            } catch (UnsatisfiedLinkError unused) {
            }
            System.loadLibrary(PLATFORM_SDK_BINARY);
            if (!nativeCheckVersion(i, i2, i3, i4, i5)) {
                StringBuilder sbA0b = AnonymousClass000.A0b();
                sbA0b.append(i);
                sbA0b.append(".");
                sbA0b.append(i2);
                sbA0b.append(".");
                sbA0b.append(i3);
                String strA0V = AnonymousClass000.A0V(".", sbA0b, i4);
                StringBuilder sbA0f = AnonymousClass000.A0f("Requested PlatformSDK version (api=");
                sbA0f.append(strA0V);
                sbA0f.append(", driver=");
                sbA0f.append(i5);
                throw AnonymousClass001.A01(AnonymousClass000.A0U(") is incompatible with the currently installed version.", sbA0f));
            }
            strMapLibraryName = System.mapLibraryName(PLATFORM_SDK_BINARY);
            LoadedLibraryName = strMapLibraryName;
        }
        if (strMapLibraryName != null && !strMapLibraryName.isEmpty()) {
            nativeSetClassLoader(EntryPoint.class.getClassLoader());
        }
        return LoadedLibraryName;
    }

    public static long load32(Context context, Context context2, int i, int i2, int i3, int i4, int i5) {
        return loadGeneric(context, context2, i, i2, i3, i4, i5);
    }

    public static long load64(Context context, Context context2, int i, int i2, int i3, int i4, int i5) {
        return loadGeneric(context, context2, i, i2, i3, i4, i5);
    }

    public static long loadGeneric(Context context, Context context2, int i, int i2, int i3, int i4, int i5) {
        if (load(context, context2, i, i2, i3, i4, i5) != null) {
            return nativeGetFunctionAccessor();
        }
        return 0L;
    }
}
