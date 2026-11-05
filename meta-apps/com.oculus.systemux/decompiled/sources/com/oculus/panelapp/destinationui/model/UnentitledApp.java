package com.oculus.panelapp.destinationui.model;

import kotlin.Metadata;
import org.jetbrains.annotations.Nullable;

/* compiled from: UnentitledApp.kt */
@Metadata
/* loaded from: classes2.dex */
public final class UnentitledApp {

    @Nullable
    private final String id;

    @Nullable
    private final String landscapeImageUri;

    @Nullable
    private final String name;

    public UnentitledApp(@Nullable String str, @Nullable String str2, @Nullable String str3) {
        this.id = str;
        this.name = str2;
        this.landscapeImageUri = str3;
    }

    @Nullable
    public final String getId() {
        return this.id;
    }

    @Nullable
    public final String getName() {
        return this.name;
    }

    @Nullable
    public final String getLandscapeImageUri() {
        return this.landscapeImageUri;
    }
}
