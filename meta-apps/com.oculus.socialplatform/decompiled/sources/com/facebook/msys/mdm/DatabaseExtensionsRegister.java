package com.facebook.msys.mdm;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.msys.mci.SqliteHolder;
import com.facebook.proguard.annotations.DoNotStrip;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.C1QT;

@DoNotStrip
@ThreadSafe
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class DatabaseExtensionsRegister {
    @DoNotStrip
    public static native void registerDatabaseExtensionsNative(SqliteHolder sqliteHolder);

    static {
        C1QT.A00();
    }
}
