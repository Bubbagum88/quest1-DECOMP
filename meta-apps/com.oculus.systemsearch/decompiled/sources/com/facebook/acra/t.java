package com.facebook.acra;

import java.io.File;
import java.io.FilenameFilter;

/* loaded from: classes.dex */
final class t implements FilenameFilter {
    t() {
    }

    @Override // java.io.FilenameFilter
    public final boolean accept(File file, String str) {
        return str.endsWith("extra-maps.fatdmp");
    }
}
