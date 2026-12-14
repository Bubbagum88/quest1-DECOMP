package com.google.android.gms.common;

import java.lang.ref.WeakReference;

/* loaded from: classes2.dex */
public abstract class zzk extends zzi {
    public static final WeakReference<byte[]> A01 = new WeakReference<>(null);
    public WeakReference<byte[]> A00;

    public zzk(byte[] bArr) {
        super(bArr);
        this.A00 = A01;
    }
}
