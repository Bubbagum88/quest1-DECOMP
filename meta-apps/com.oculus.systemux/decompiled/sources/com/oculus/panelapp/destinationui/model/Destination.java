package com.oculus.panelapp.destinationui.model;

import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: Destination.kt */
@Metadata
/* loaded from: classes2.dex */
public final class Destination {

    @Nullable
    private final String heroURI;

    @NotNull
    private final String presenceId;

    public Destination(@NotNull String presenceId, @Nullable String str) {
        Intrinsics.checkNotNullParameter(presenceId, "presenceId");
        this.presenceId = presenceId;
        this.heroURI = str;
    }

    @NotNull
    public final String getPresenceId() {
        return this.presenceId;
    }

    @Nullable
    public final String getHeroURI() {
        return this.heroURI;
    }
}
