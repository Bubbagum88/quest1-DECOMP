package com.facebook.msys.mci;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.C1NW;

@DoNotStrip
@ThreadSafe
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class DatabaseFileManager {
    @DoNotStrip
    public static native void deleteDatabaseFilesForPathNative(String str);

    static {
        C1NW.A00();
    }
}
