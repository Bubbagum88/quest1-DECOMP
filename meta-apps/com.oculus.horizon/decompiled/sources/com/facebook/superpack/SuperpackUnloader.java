package com.facebook.superpack;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Arrays;
import java.util.Collections;
import java.util.HashSet;
import java.util.List;
import java.util.Set;
import kotlin.AnonymousClass000;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class SuperpackUnloader {
    public static final Set<String> COLD_START_LIBS;
    public static final Set<String> HOLDOUT_LIBRARIES = new HashSet(Arrays.asList("libbreakpad.so", "libliger.so", "libcoldstart.so", "libdexload.so", "libreliabilitymerged.so", "libsigquit.so", "libappstatelogger2.so", "libnative_allocation_hooks_installer_jni.so", "libforker.so", "libgrimsey.so", "libfb_mboost.so", "libplthooks.so", "libfbandroid_native_cppdistract_cppdistract.so", "liblogcat-interceptor.so", "libbreakpad_extra.so", "libfbandroid_native_sigmuxutils_sigmuxutils.so", "libxplat_pvd_segmentation_model_holder_plc_pytorch_model_holdersAndroid.so", "libdistractutil.so", "libchipsetmerged.so", "libvmasaver.so", "libdalvikdistract.so", "libfbandroid_native_museum_museum.so", "libglog.so", "libpando-core.so", "libpando-engine.so", "libxplat_third-party_jsoncpp_jsoncppAndroid.so", "libxplat_mobilenetwork_fbdomainsAndroid.so", "libfmt.so", "libthird-party_boost_boost_contextAndroid.so", "libthird-party_boost_boostAndroid.so", "liblinkerutils.so", "libmem_alloc_marker.so", "libfbunwindstack.so", "liblive-query-jni.so", "libaospbugfixmerged.so"));
    public static final List<LoadedLibraryInfo> sInMemoryLibraries;

    public static native long getProcessMappings(String str);

    public static native void releaseProcessMappings(long j);

    public static native void unload(long j, String str);

    static {
        String[] strArr = new String[36];
        strArr[0] = "libfbandroid_native_cppdistract_cppdistract.so";
        strArr[1] = "libfbandroid_native_museum_museum.so";
        strArr[2] = "libglog.so";
        strArr[3] = "libfbandroid_native_sigmuxutils_sigmuxutils.so";
        strArr[4] = "libbreakpad.so";
        strArr[5] = "libdexload.so";
        strArr[6] = "libxplat_third-party_jsoncpp_jsoncppAndroid.so";
        strArr[7] = "libappstatelogger2.so";
        strArr[8] = "libpreconnector.so";
        strArr[9] = "libxplat_mobilenetwork_fbdomainsAndroid.so";
        strArr[10] = "libfmt.so";
        strArr[11] = "libthird-party_boost_boost_contextAndroid.so";
        strArr[12] = "libthird-party_boost_boostAndroid.so";
        AnonymousClass000.A0z("liblinkerutils.so", "libplthooks.so", "libmem_alloc_marker.so", "libfbunwindstack.so", strArr);
        AnonymousClass000.A1J(strArr, "liblive-query-jni.so", "libcoldstart.so");
        AnonymousClass000.A10("libaospbugfixmerged.so", "libsigquit.so", "libreliabilitymerged.so", "libfb_mboost.so", strArr);
        strArr[23] = "libtigonnativeauthedservice.so";
        strArr[24] = "libimagepipeline.so";
        strArr[25] = "libxplat_arfx_versioning_sdk_version_constants_constantsAndroid.so";
        strArr[26] = "libard-upload.so";
        strArr[27] = "libIGL.so";
        strArr[28] = "libard-shader-models-android.so";
        strArr[29] = "libimagesmerged.so";
        strArr[30] = "libthreadutils-jni.so";
        strArr[31] = "libclasstracing.so";
        strArr[32] = "libunwindstack_stream.so";
        strArr[33] = "libbreakpad_extra.so";
        strArr[34] = "libfbnightwatch.so";
        strArr[35] = "libreliablemediamonitor.so";
        COLD_START_LIBS = new HashSet(Arrays.asList(strArr));
        sInMemoryLibraries = Collections.synchronizedList(AnonymousClass000.A0j());
    }
}
