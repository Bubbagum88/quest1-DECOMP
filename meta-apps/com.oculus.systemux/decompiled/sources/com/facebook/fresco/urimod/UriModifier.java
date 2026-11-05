package com.facebook.fresco.urimod;

import kotlin.Metadata;
import kotlin.jvm.JvmField;
import org.jetbrains.annotations.NotNull;

/* compiled from: UriModifierInterface.kt */
@Metadata
/* loaded from: classes.dex */
public final class UriModifier {

    @NotNull
    public static final UriModifier INSTANCE = new UriModifier();

    /* renamed from: INSTANCE, reason: collision with other field name */
    @JvmField
    @NotNull
    public static UriModifierInterface f0INSTANCE = NopUriModifier.INSTANCE;

    private UriModifier() {
    }
}
