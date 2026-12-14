package com.facebook.msys.mci;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.C1NW;

@DoNotStrip
@ThreadSafe
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class PrivacyContextCoding {
    @DoNotStrip
    public static native PrivacyContext newPrivacyContextNative(@Nullable SqliteHolder sqliteHolder, String str, String str2);

    @DoNotStrip
    public static native PrivacyContext newPrivacyContextWithTransportKeyNative(@Nullable SqliteHolder sqliteHolder, String str);

    static {
        C1NW.A00();
    }
}
