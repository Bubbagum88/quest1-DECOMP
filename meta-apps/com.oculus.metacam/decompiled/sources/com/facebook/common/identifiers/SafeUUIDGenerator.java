package com.facebook.common.identifiers;

import android.os.StrictMode;
import com.facebook.infer.annotation.Nullsafe;
import java.util.UUID;
import java.util.concurrent.atomic.AtomicReference;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class SafeUUIDGenerator {
    public static final AtomicReference<UuidProvider> sUuidProvider = new AtomicReference<>();

    public interface UuidProvider {
        @Nullable
        UUID get();
    }

    @Nullable
    public static UUID getFromProvider() {
        sUuidProvider.get();
        if (0 == 0) {
            return null;
        }
        throw new NullPointerException("get");
    }

    public static UUID randomUUID() {
        UUID fromProvider = getFromProvider();
        if (fromProvider != null) {
            return fromProvider;
        }
        StrictMode.ThreadPolicy allowThreadDiskReads = StrictMode.allowThreadDiskReads();
        try {
            return UUID.randomUUID();
        } finally {
            StrictMode.setThreadPolicy(allowThreadDiskReads);
        }
    }
}
