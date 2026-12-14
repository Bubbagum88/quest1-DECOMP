package com.facebook.msys.mca;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.msys.mci.SqliteHolder;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.simplejni.NativeHolder;
import kotlin.C1QT;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class MailboxExperimentCache {

    @DoNotStrip
    public final NativeHolder mNativeHolder = initNativeHolder();

    @DoNotStrip
    public static native NativeHolder initNativeHolder();

    public native void onInit(SqliteHolder sqliteHolder);

    static {
        C1QT.A00();
    }
}
