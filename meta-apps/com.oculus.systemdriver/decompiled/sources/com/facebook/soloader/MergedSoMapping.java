package com.facebook.soloader;

import javax.annotation.Nullable;

/* loaded from: classes.dex */
class MergedSoMapping {
    MergedSoMapping() {
    }

    @Nullable
    static String mapLibName(String preMergedLibName) {
        return null;
    }

    static void invokeJniOnload(String preMergedLibName) {
        throw new IllegalArgumentException("Unknown library: " + preMergedLibName);
    }
}
