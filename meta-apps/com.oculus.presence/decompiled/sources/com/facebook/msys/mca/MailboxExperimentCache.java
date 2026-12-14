package com.facebook.msys.mca;

import X.C0Sd;
import com.facebook.msys.mci.SqliteHolder;
import com.facebook.simplejni.NativeHolder;

/* loaded from: classes.dex */
public class MailboxExperimentCache {
    public final NativeHolder mNativeHolder = initNativeHolder();

    public static native NativeHolder initNativeHolder();

    public native void onInit(SqliteHolder sqliteHolder);

    static {
        C0Sd.A00();
    }
}
