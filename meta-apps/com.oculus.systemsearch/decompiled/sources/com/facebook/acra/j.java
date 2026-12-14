package com.facebook.acra;

import java.io.File;
import java.io.FileFilter;

/* loaded from: classes.dex */
final class j implements FileFilter {
    final /* synthetic */ String a;

    j(String str) {
        this.a = str;
    }

    @Override // java.io.FileFilter
    public final boolean accept(File file) {
        return file.getName().endsWith(this.a);
    }
}
