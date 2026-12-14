package com.facebook.acra;

import java.io.File;
import java.util.Comparator;

/* loaded from: classes.dex */
final class m implements Comparator {
    final /* synthetic */ i a;

    m(i iVar) {
        this.a = iVar;
    }

    @Override // java.util.Comparator
    public final /* synthetic */ int compare(Object obj, Object obj2) {
        return Long.valueOf(((File) obj2).lastModified()).compareTo(Long.valueOf(((File) obj).lastModified()));
    }
}
