package com.oculus.metacam.localhttpsignaling;

import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata
/* loaded from: classes.dex */
public final class CastingEventManager {
    public void endFunnel(@Nullable String str) {
    }

    public void reportFunnelAction(@Nullable String str, @Nullable String str2, @Nullable String str3, @Nullable FunnelDataImpl funnelDataImpl) {
    }

    public void startFunnel(@Nullable String str) {
    }

    @Metadata
    public static final class FunnelDataImpl {
        @NotNull
        public FunnelDataImpl addExtra(@Nullable String str, long j) {
            return this;
        }

        @NotNull
        public FunnelDataImpl addExtra(@Nullable String str, @Nullable String str2) {
            return this;
        }
    }

    @NotNull
    public FunnelDataImpl createFunnelData() {
        return new FunnelDataImpl();
    }
}
