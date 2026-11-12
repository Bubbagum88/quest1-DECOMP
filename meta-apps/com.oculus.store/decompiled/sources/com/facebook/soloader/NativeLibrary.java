package com.facebook.soloader;

import java.util.List;

/* loaded from: classes.dex */
public abstract class NativeLibrary {
    public List<Runnable> A01;
    public final Object A03 = new Object();
    public Boolean A00 = true;
    public boolean A02 = false;
    public volatile UnsatisfiedLinkError A04 = null;

    public NativeLibrary(List<Runnable> list) {
        this.A01 = list;
    }
}
