package com.oculus.avatar.loader;

import android.content.Context;
import android.os.Handler;
import android.widget.Toast;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass001;
import kotlin.C003303x;

/* loaded from: classes2.dex */
public class EntryPoint {
    public static final String AVATAR_SDK_BINARY = "ovravatar";
    public static String LoadedLibraryName = null;
    public static final String TAG = "EntryPoint";

    public static native boolean nativeCheckVersion(int i, int i2, int i3, int i4, int i5);

    public static native long nativeGetFunctionAccessor();

    public static native void nativeSetClassLoader(ClassLoader classLoader);

    public static String load(Context context, final Context context2, int i, int i2, int i3, int i4, int i5) {
        if (context2 != null && context2.getPackageName().equals("com.oculus.scimitar")) {
            new Handler(context2.getMainLooper()).post(new Runnable() { // from class: com.oculus.avatar.loader.EntryPoint.1
                @Override // java.lang.Runnable
                public void run() {
                    Toast.makeText(context2, "Scimitar is installed!!!!!", 1).show();
                }
            });
        }
        String strMapLibraryName = LoadedLibraryName;
        if (strMapLibraryName == null || strMapLibraryName.isEmpty()) {
            System.loadLibrary(AVATAR_SDK_BINARY);
            if (!nativeCheckVersion(i, i2, i3, i4, i5)) {
                StringBuilder sbA0b = AnonymousClass000.A0b();
                sbA0b.append(i);
                sbA0b.append(".");
                sbA0b.append(i2);
                sbA0b.append(".");
                sbA0b.append(i3);
                StringBuilder sbA0e = AnonymousClass000.A0e(C003303x.A02("Requested AvatarSDK version (api=", AnonymousClass000.A0V(".", sbA0b, i4)));
                sbA0e.append(", driver=");
                sbA0e.append(i5);
                throw AnonymousClass001.A01(C003303x.A02(AnonymousClass000.A0U(") is incompatible with the ", sbA0e), "currently installed version."));
            }
            strMapLibraryName = System.mapLibraryName(AVATAR_SDK_BINARY);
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

    public static long loadGeneric(Context context, Context context2, int i, int i2, int i3, int i4, int i5) {
        if (load(context, context2, i, i2, i3, i4, i5) != null) {
            return nativeGetFunctionAccessor();
        }
        return 0L;
    }

    public static long loadHorizon64(Context context, Context context2, int i, int i2, int i3, int i4, int i5) {
        return loadGeneric(context, context2, i, i2, i3, i4, i5);
    }
}
