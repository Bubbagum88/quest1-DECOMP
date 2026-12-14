package com.facebook.msys.mcs;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.msys.mci.SqliteHolder;
import com.facebook.proguard.annotations.DoNotStrip;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.C1QT;

@DoNotStrip
@Deprecated
@ThreadSafe
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class Messaging {
    @DoNotStrip
    public static native boolean setContactSyncParamsNative(SqliteHolder sqliteHolder, @Nullable Integer num, @Nullable Integer num2);

    @DoNotStrip
    public static native boolean setMailboxSyncParamsNative(SqliteHolder sqliteHolder, @Nullable Integer num, @Nullable Integer num2, @Nullable Integer num3, @Nullable Integer num4, @Nullable Float f, @Nullable Integer num5, @Nullable Integer num6, @Nullable String str);

    static {
        C1QT.A00();
    }
}
