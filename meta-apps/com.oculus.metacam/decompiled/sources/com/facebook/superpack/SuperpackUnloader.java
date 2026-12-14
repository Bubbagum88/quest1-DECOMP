package com.facebook.superpack;

import android.os.SystemClock;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.io.File;
import java.io.IOException;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collections;
import java.util.HashSet;
import java.util.List;
import java.util.Set;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class SuperpackUnloader {
    public static final String TAG = "SuperpackUnloader";
    public static long sStartTime;
    public static final Set<String> HOLDOUT_LIBRARIES = new HashSet(Arrays.asList("libbreakpad.so", "libliger.so", "libcoldstart.so", "libdexload.so", "libreliabilitymerged.so", "libsigquit.so", "libappstatelogger2.so", "libnative_allocation_hooks_installer_jni.so", "libforker.so", "libgrimsey.so", "libfb_mboost.so", "libplthooks.so", "libfbandroid_native_cppdistract_cppdistract.so", "liblogcat-interceptor.so", "libbreakpad_extra.so", "libfbandroid_native_sigmuxutils_sigmuxutils.so", "libxplat_pvd_segmentation_model_holder_plc_pytorch_model_holdersAndroid.so", "libdistractutil.so", "libchipsetmerged.so", "libvmasaver.so", "libdalvikdistract.so", "libfbandroid_native_museum_museum.so", "libglog.so", "libpando-core.so", "libpando-engine.so", "libxplat_third-party_jsoncpp_jsoncppAndroid.so", "libxplat_mobilenetwork_fbdomainsAndroid.so", "libfmt.so", "libthird-party_boost_boost_contextAndroid.so", "libthird-party_boost_boostAndroid.so", "liblinkerutils.so", "libmem_alloc_marker.so", "libfbunwindstack.so", "liblive-query-jni.so", "libaospbugfixmerged.so"));
    public static final Set<String> COLD_START_LIBS = new HashSet(Arrays.asList("libfbandroid_native_cppdistract_cppdistract.so", "libfbandroid_native_museum_museum.so", "libglog.so", "libfbandroid_native_sigmuxutils_sigmuxutils.so", "libbreakpad.so", "libdexload.so", "libxplat_third-party_jsoncpp_jsoncppAndroid.so", "libappstatelogger2.so", "libpreconnector.so", "libxplat_mobilenetwork_fbdomainsAndroid.so", "libfmt.so", "libthird-party_boost_boost_contextAndroid.so", "libthird-party_boost_boostAndroid.so", "liblinkerutils.so", "libplthooks.so", "libmem_alloc_marker.so", "libfbunwindstack.so", "liblive-query-jni.so", "libcoldstart.so", "libaospbugfixmerged.so", "libsigquit.so", "libreliabilitymerged.so", "libfb_mboost.so", "libtigonnativeauthedservice.so", "libimagepipeline.so", "libxplat_arfx_versioning_sdk_version_constants_constantsAndroid.so", "libard-upload.so", "libIGL.so", "libard-shader-models-android.so", "libimagesmerged.so", "libthreadutils-jni.so", "libclasstracing.so", "libunwindstack_stream.so", "libbreakpad_extra.so", "libfbnightwatch.so", "libreliablemediamonitor.so"));
    public static final List<LoadedLibraryInfo> sInMemoryLibraries = Collections.synchronizedList(new ArrayList());

    public static native long getProcessMappings(String str);

    public static native void releaseProcessMappings(long j);

    public static native void unload(long j, String str);

    public static class LoadedLibraryInfo {
        public long loadTime;
        public String name;
        public String path;

        public LoadedLibraryInfo(String str, String str2, long j) {
            this.name = str;
            this.path = str2;
            this.loadTime = j;
        }
    }

    public static void registerLibraryForUnloading(String str) {
        String substring;
        if (!str.endsWith(".so")) {
            int lastIndexOf = str.lastIndexOf(File.separatorChar);
            int lastIndexOf2 = str.lastIndexOf(".so");
            if (lastIndexOf2 == -1) {
                substring = str.substring(lastIndexOf + 1);
            } else {
                substring = str.substring(lastIndexOf + 1, lastIndexOf2 + 3);
            }
            if (HOLDOUT_LIBRARIES.contains(substring)) {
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
                str = new File(str).getCanonicalPath();
            } catch (IOException unused) {
            }
            sInMemoryLibraries.add(new LoadedLibraryInfo(substring, str, j));
        }
    }
}
