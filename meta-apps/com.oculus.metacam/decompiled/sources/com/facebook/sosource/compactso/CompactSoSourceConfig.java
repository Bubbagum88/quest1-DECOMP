package com.facebook.sosource.compactso;

import com.facebook.infer.annotation.Nullsafe;
import java.util.Arrays;
import java.util.HashSet;
import java.util.Set;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class CompactSoSourceConfig {
    public static final CompressionType DEFAULT_COMPRESSION_TYPE = CompressionType.SUPERPACK_LZ4;
    public static final Set<String> HOLDOUT_LIBRARIES = new HashSet(Arrays.asList("libfbandroid_native_museum_museum.so", "libglog.so", "libpando-core.so", "libpando-engine.so", "libxplat_third-party_jsoncpp_jsoncppAndroid.so", "libxplat_mobilenetwork_fbdomainsAndroid.so", "libxplat_mobilenetwork_fbdomainsAndroid.so", "libfmt.so", "libthird-party_boost_boost_contextAndroid.so", "libthird-party_boost_boostAndroid.so", "liblinkerutils.so", "libmem_alloc_marker.so", "libfbunwindstack.so", "liblive-query-jni.so", "libaospbugfixmerged.so"));
    public long mVeryLowSpaceThresholdBytes = 419430400;
    public long mLowSpaceThresholdBytes = 1073741824;
    public long mHighSpaceThresholdBytes = -2147483648L;
    public int mCompressionLevel = 1;
    public CompressionType mCompressionType = DEFAULT_COMPRESSION_TYPE;
    public boolean mUnloadLibraries = false;
    public boolean mAlwaysUseSuperpackLoader = false;
    public boolean mDisablePacking = false;
    public Set<String> mTargetLibraries = new HashSet();
    public Set<String> mHoldoutLibraries = new HashSet();

    public enum CompressionType {
        SUPERPACK_LZ4(".spk.lz4", "lz4", 12);

        public final String extension;
        public final int maxCompressionLevel;
        public final String superpackStorage;

        CompressionType(String str) {
            this.extension = str;
            this.superpackStorage = "";
            this.maxCompressionLevel = 1;
        }

        CompressionType(String str, String str2, int i) {
            this.extension = str;
            this.superpackStorage = str2;
            this.maxCompressionLevel = i;
        }

        public String getExtension() {
            return this.extension;
        }

        public int getMaxCompressionLevel() {
            return this.maxCompressionLevel;
        }

        public String getSuperpackStorage() {
            return this.superpackStorage;
        }
    }
}
