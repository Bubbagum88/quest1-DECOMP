package com.facebook.common.dextricks.stats;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.soloader.SoLoader;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class LibStats {
    private final int loadedLibs;

    private LibStats(int soLibs) {
        this.loadedLibs = soLibs;
    }

    public String toString() {
        return "LibStats{loadedLibs=" + this.loadedLibs + '}';
    }

    public static LibStats getCurrentStats() {
        return new LibStats(SoLoader.getLoadedLibrariesCount());
    }

    public int getLoadedLibs() {
        return this.loadedLibs;
    }
}
