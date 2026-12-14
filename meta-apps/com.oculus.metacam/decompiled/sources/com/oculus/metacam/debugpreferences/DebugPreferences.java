package com.oculus.metacam.debugpreferences;

import android.content.Context;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.soloader.SoLoader;
import com.oculus.metacam.common.logging.WithALog;
import kotlin.Metadata;
import kotlin.jvm.JvmStatic;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;

@Metadata
/* loaded from: classes.dex */
public final class DebugPreferences implements WithALog {

    @NotNull
    public static final DebugPreferences INSTANCE = new DebugPreferences();

    static {
        SoLoader.loadLibrary("debugpreferences");
    }

    private final boolean getBooleanPreference(Context context, String str) {
        return context.getSharedPreferences("user_preferences", 0).getBoolean(str, false);
    }

    @Override // com.oculus.metacam.common.logging.WithALog
    @NotNull
    public Class<?> getLabel() {
        return getClass();
    }

    @Override // com.oculus.metacam.common.logging.WithALog
    public void logV(@NotNull String str, @NotNull Object... objArr) {
        WithALog.DefaultImpls.logV(this, str, objArr);
    }

    public final boolean shouldMockOculusAccountUnavailable(@NotNull Context context) {
        Intrinsics.$WrCheckParameter_V1_4(context, 0);
        return getBooleanPreference(context, "should_mock_oculus_account_unavailable");
    }

    @JvmStatic
    @DoNotStrip
    public static final boolean shouldMockTurnInfoUnavailable(@NotNull Context context) {
        Intrinsics.$WrCheckParameter_V1_4(context, 0);
        DebugPreferences debugPreferences = INSTANCE;
        debugPreferences.logV("shouldMockTurnInfoUnavailable()", new Object[0]);
        return debugPreferences.getBooleanPreference(context, "should_mock_turn_info_unavailable");
    }
}
