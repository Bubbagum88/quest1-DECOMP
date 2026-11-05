package com.facebook.fresco.vito.provider.impl;

import com.facebook.callercontext.CallerContextVerifier;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: NoOpCallerContextVerifier.kt */
@Metadata
/* loaded from: classes.dex */
public final class NoOpCallerContextVerifier implements CallerContextVerifier {

    @NotNull
    public static final NoOpCallerContextVerifier INSTANCE = new NoOpCallerContextVerifier();

    @Override // com.facebook.callercontext.CallerContextVerifier
    public void verifyCallerContext(@Nullable Object obj, boolean z) {
    }

    private NoOpCallerContextVerifier() {
    }
}
