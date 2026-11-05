package com.facebook.common.identifiers;

import android.os.StrictMode;
import com.facebook.infer.annotation.Nullsafe;
import java.util.UUID;
import java.util.concurrent.atomic.AtomicReference;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class SafeUUIDGenerator {
    private static final AtomicReference<UuidProvider> sUuidProvider = new AtomicReference<>();

    public interface UuidProvider {
        @Nullable
        UUID get();
    }

    public static UUID randomUUID() {
        UUID fromProvider = getFromProvider();
        if (fromProvider != null) {
            return fromProvider;
        }
        StrictMode.ThreadPolicy threadPolicyAllowThreadDiskReads = StrictMode.allowThreadDiskReads();
        try {
            return UUID.randomUUID();
        } finally {
            StrictMode.setThreadPolicy(threadPolicyAllowThreadDiskReads);
        }
    }

    @Nullable
    private static UUID getFromProvider() {
        UuidProvider uuidProvider = sUuidProvider.get();
        if (uuidProvider == null) {
            return null;
        }
        return uuidProvider.get();
    }
}
