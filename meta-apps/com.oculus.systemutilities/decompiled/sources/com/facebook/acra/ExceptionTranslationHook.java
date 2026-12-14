package com.facebook.acra;

import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public abstract class ExceptionTranslationHook {

    @Nullable
    volatile ExceptionTranslationHook next;

    @Nullable
    public abstract Throwable translate$467bebb6() throws Exception;
}
