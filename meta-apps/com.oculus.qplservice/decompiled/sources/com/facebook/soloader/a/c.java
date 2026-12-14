package com.facebook.soloader.a;

/* compiled from: SystemDelegate.java */
/* loaded from: classes.dex */
public final class c implements b {
    @Override // com.facebook.soloader.a.b
    public final boolean a(String str) {
        System.loadLibrary(str);
        return true;
    }
}
