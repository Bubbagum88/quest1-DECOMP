package com.facebook.superpack;

import X.AnonymousClass000;
import X.AnonymousClass002;
import X.C0u4;
import android.os.SystemClock;
import java.io.IOException;
import java.util.Arrays;
import java.util.Collections;
import java.util.HashSet;
import java.util.List;
import java.util.Set;

/* loaded from: classes.dex */
public class SuperpackUnloader {
    public static final Set COLD_START_LIBS;
    public static final Set HOLDOUT_LIBRARIES;
    public static final long LEVEL_1_LIBRARIES_THRESHOLD = 20000;
    public static final long LEVEL_2_LIBRARIES_THRESHOLD = 300000;
    public static final long LEVEL_3_LIBRARIES_THRESHOLD = 1500000;
    public static final long STARTUP_LOAD_TIME_THRESHOLD = 10000;
    public static final String TAG = "SuperpackUnloader";
    public static final List sInMemoryLibraries;
    public static long sStartTime;

    public static native long getProcessMappings(String str);

    public static native void releaseProcessMappings(long j);

    public static native void unload(long j, String str);

    static {
        String[] strArr = new String[35];
        System.arraycopy(new String[]{"libbreakpad.so", "libliger.so", "libcoldstart.so", "libdexload.so", "libreliabilitymerged.so", "libsigquit.so", "libappstatelogger2.so", "libnative_allocation_hooks_installer_jni.so", "libforker.so", "libgrimsey.so", "libfb_mboost.so", "libplthooks.so", "libfbandroid_native_cppdistract_cppdistract.so", "liblogcat-interceptor.so", "libbreakpad_extra.so", "libfbandroid_native_sigmuxutils_sigmuxutils.so", "libxplat_pvd_segmentation_model_holder_plc_pytorch_model_holdersAndroid.so", "libdistractutil.so", "libchipsetmerged.so", "libvmasaver.so", "libdalvikdistract.so", "libfbandroid_native_museum_museum.so", "libglog.so", "libpando-core.so", "libpando-engine.so", "libxplat_third-party_jsoncpp_jsoncppAndroid.so", "libxplat_mobilenetwork_fbdomainsAndroid.so"}, 0, strArr, 0, 27);
        System.arraycopy(new String[]{"libfmt.so", "libthird-party_boost_boost_contextAndroid.so", "libthird-party_boost_boostAndroid.so", "liblinkerutils.so", "libmem_alloc_marker.so", "libfbunwindstack.so", "liblive-query-jni.so", "libaospbugfixmerged.so"}, 0, strArr, 27, 8);
        HOLDOUT_LIBRARIES = new HashSet(Arrays.asList(strArr));
        String[] strArr2 = new String[36];
        System.arraycopy(new String[]{"libfbandroid_native_cppdistract_cppdistract.so", "libfbandroid_native_museum_museum.so", "libglog.so", "libfbandroid_native_sigmuxutils_sigmuxutils.so", "libbreakpad.so", "libdexload.so", "libxplat_third-party_jsoncpp_jsoncppAndroid.so", "libappstatelogger2.so", "libpreconnector.so", "libxplat_mobilenetwork_fbdomainsAndroid.so", "libfmt.so", "libthird-party_boost_boost_contextAndroid.so", "libthird-party_boost_boostAndroid.so", "liblinkerutils.so", "libplthooks.so", "libmem_alloc_marker.so", "libfbunwindstack.so", "liblive-query-jni.so", "libcoldstart.so", "libaospbugfixmerged.so", "libsigquit.so", "libreliabilitymerged.so", "libfb_mboost.so", "libtigonnativeauthedservice.so", "libimagepipeline.so", "libxplat_arfx_versioning_sdk_version_constants_constantsAndroid.so", "libard-upload.so"}, 0, strArr2, 0, 27);
        System.arraycopy(new String[]{"libIGL.so", "libard-shader-models-android.so", "libimagesmerged.so", "libthreadutils-jni.so", "libclasstracing.so", "libunwindstack_stream.so", "libbreakpad_extra.so", "libfbnightwatch.so", "libreliablemediamonitor.so"}, 0, strArr2, 27, 9);
        COLD_START_LIBS = new HashSet(Arrays.asList(strArr2));
        sInMemoryLibraries = Collections.synchronizedList(AnonymousClass000.A0v());
    }

    public static boolean canUnloadLibrary(String str) {
        return !HOLDOUT_LIBRARIES.contains(str);
    }

    public static boolean isStartupLibrary(C0u4 c0u4) {
        return COLD_START_LIBS.contains(c0u4.A01) && c0u4.A00 < 10000;
    }

    public static void registerLibraryForUnloading(String str) {
        if (!str.endsWith(".so")) {
            String libraryName = SuperpackFileLoader.getLibraryName(str);
            if (HOLDOUT_LIBRARIES.contains(libraryName)) {
                return;
            }
            long elapsedRealtime = SystemClock.elapsedRealtime();
            if (sStartTime == 0) {
                synchronized (SuperpackUnloader.class) {
                    if (sStartTime == 0) {
                        sStartTime = elapsedRealtime;
                    }
                }
            }
            long j = elapsedRealtime - sStartTime;
            if (j < 0) {
                j = 0;
            }
            try {
                str = AnonymousClass002.A0d(str).getCanonicalPath();
            } catch (IOException unused) {
            }
            sInMemoryLibraries.add(new C0u4(libraryName, str, j));
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:29:0x0063  */
    /* JADX WARN: Removed duplicated region for block: B:32:? A[RETURN, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void onTrim(X.C0Ji r8) {
        /*
            r7 = this;
            X.0Ji r0 = X.C0Ji.UI_HIDDEN
            if (r8 == r0) goto L72
            X.0Ji r0 = X.C0Ji.JAVA_HEAP_ALMOST_FULL
            if (r8 == r0) goto L72
            java.util.List r1 = com.facebook.superpack.SuperpackUnloader.sInMemoryLibraries
            boolean r0 = r1.isEmpty()
            if (r0 != 0) goto L72
            java.util.ArrayList r4 = X.AnonymousClass003.A0X(r1)
            java.util.ArrayList r3 = X.AnonymousClass000.A0v()
            X.0Ji r0 = X.C0Ji.COMPLETE
            if (r8 == r0) goto L35
            int r2 = r4.size()
        L20:
            int r2 = r2 + (-1)
            if (r2 < 0) goto L34
            java.lang.Object r1 = r4.get(r2)
            X.0u4 r1 = (X.C0u4) r1
            boolean r0 = shouldUnloadLibrary(r8, r1)
            if (r0 == 0) goto L34
            r3.add(r1)
            goto L20
        L34:
            r4 = r3
        L35:
            r5 = 0
            java.lang.String r0 = ".spk"
            long r2 = getProcessMappings(r0)     // Catch: java.lang.RuntimeException -> L55 java.lang.Throwable -> L70
            java.util.Iterator r1 = r4.iterator()     // Catch: java.lang.RuntimeException -> L53 java.lang.Throwable -> L67
        L41:
            boolean r0 = r1.hasNext()     // Catch: java.lang.RuntimeException -> L53 java.lang.Throwable -> L67
            if (r0 == 0) goto L5f
            java.lang.Object r0 = r1.next()     // Catch: java.lang.RuntimeException -> L53 java.lang.Throwable -> L67
            X.0u4 r0 = (X.C0u4) r0     // Catch: java.lang.RuntimeException -> L53 java.lang.Throwable -> L67
            java.lang.String r0 = r0.A02     // Catch: java.lang.RuntimeException -> L53 java.lang.Throwable -> L67
            unload(r2, r0)     // Catch: java.lang.RuntimeException -> L53 java.lang.Throwable -> L67
            goto L41
        L53:
            r4 = move-exception
            goto L58
        L55:
            r4 = move-exception
            r2 = 0
        L58:
            java.lang.String r1 = com.facebook.superpack.SuperpackUnloader.TAG     // Catch: java.lang.Throwable -> L67
            java.lang.String r0 = "Failed to unload in-memory compressed libraries. Ignoring."
            X.C0Ki.A04(r1, r0, r4)     // Catch: java.lang.Throwable -> L67
        L5f:
            int r0 = (r2 > r5 ? 1 : (r2 == r5 ? 0 : -1))
            if (r0 == 0) goto L72
            releaseProcessMappings(r2)
            return
        L67:
            r1 = move-exception
            int r0 = (r2 > r5 ? 1 : (r2 == r5 ? 0 : -1))
            if (r0 == 0) goto L71
            releaseProcessMappings(r2)
            throw r1
        L70:
            r1 = move-exception
        L71:
            throw r1
        L72:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.superpack.SuperpackUnloader.onTrim(X.0Ji):void");
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Removed duplicated region for block: B:3:0x0009 A[RETURN] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static boolean shouldUnloadLibrary(X.C0Ji r5, X.C0u4 r6) {
        /*
            int r1 = r5.ordinal()
            r5 = 0
            r0 = 1
            switch(r1) {
                case 0: goto L2d;
                case 1: goto L1b;
                case 2: goto L15;
                case 3: goto La;
                case 4: goto L26;
                case 5: goto L2d;
                default: goto L9;
            }
        L9:
            return r5
        La:
            boolean r0 = isStartupLibrary(r6)
            if (r0 != 0) goto L9
            long r3 = r6.A00
            r1 = 20000(0x4e20, double:9.8813E-320)
            goto L20
        L15:
            long r3 = r6.A00
            r1 = 300000(0x493e0, double:1.482197E-318)
            goto L20
        L1b:
            long r3 = r6.A00
            r1 = 1500000(0x16e360, double:7.410985E-318)
        L20:
            int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
            if (r0 <= 0) goto L9
            r5 = 1
            return r5
        L26:
            boolean r0 = isStartupLibrary(r6)
            r5 = r0 ^ 1
            return r5
        L2d:
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.superpack.SuperpackUnloader.shouldUnloadLibrary(X.0Ji, X.0u4):boolean");
    }
}
