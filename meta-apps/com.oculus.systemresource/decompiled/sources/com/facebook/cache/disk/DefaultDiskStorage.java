package com.facebook.cache.disk;

import com.facebook.infer.annotation.Nullsafe;
import java.util.concurrent.TimeUnit;

@Nullsafe(Nullsafe.Mode.STRICT)
/* loaded from: classes.dex */
public final class DefaultDiskStorage {

    public @interface FileType {
    }

    static {
        TimeUnit.MINUTES.toMillis(30L);
    }
}
