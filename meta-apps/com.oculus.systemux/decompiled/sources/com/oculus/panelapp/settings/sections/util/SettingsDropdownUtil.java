package com.oculus.panelapp.settings.sections.util;

import android.content.Context;
import com.oculus.ocui.OCDropdown;
import kotlin.Metadata;
import kotlin.jvm.JvmStatic;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;

/* compiled from: SettingsDropdownutil.kt */
@Metadata
/* loaded from: classes2.dex */
public final class SettingsDropdownUtil {

    @NotNull
    public static final SettingsDropdownUtil INSTANCE = new SettingsDropdownUtil();

    private SettingsDropdownUtil() {
    }

    @JvmStatic
    @NotNull
    public static final <T> OCDropdown<T> newOCDropdown(@NotNull Context context) {
        Intrinsics.checkNotNullParameter(context, "context");
        return new OCDropdown<>(context);
    }
}
