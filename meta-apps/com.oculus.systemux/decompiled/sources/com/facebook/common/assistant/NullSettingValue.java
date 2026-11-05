package com.facebook.common.assistant;

import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

/* compiled from: SettingValue.kt */
@Metadata
/* loaded from: classes.dex */
public final class NullSettingValue extends SettingValue {

    @NotNull
    public static final NullSettingValue INSTANCE = new NullSettingValue();

    private NullSettingValue() {
        super(null);
    }
}
