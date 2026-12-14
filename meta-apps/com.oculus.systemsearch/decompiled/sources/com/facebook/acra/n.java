package com.facebook.acra;

import com.facebook.acra.i;
import java.io.File;
import java.io.FilenameFilter;

/* loaded from: classes.dex */
final class n implements FilenameFilter {
    final /* synthetic */ String[] a;
    final /* synthetic */ i.e b;

    n(i.e eVar, String[] strArr) {
        this.b = eVar;
        this.a = strArr;
    }

    @Override // java.io.FilenameFilter
    public final boolean accept(File file, String str) {
        for (String str2 : this.a) {
            if (str.endsWith(str2)) {
                return true;
            }
        }
        return false;
    }
}
