package com.oculus.metacam.capture.camerasetting;

import androidx.annotation.RequiresApi;
import com.oculus.metacam.common.deviceconfigutil.DeviceConfigUtil;
import com.oculus.metacam.common.logging.WithALog;
import kotlin.Lazy;
import kotlin.LazyKt__LazyJVMKt;
import kotlin.Metadata;
import kotlin.jvm.functions.Function0;
import org.jetbrains.annotations.NotNull;

@RequiresApi(29)
@Metadata
/* loaded from: classes.dex */
public abstract class AdvancedCameraSettingResult implements WithALog {

    @NotNull
    public final Lazy captureSettingsEnabled$delegate = LazyKt__LazyJVMKt.lazy(new Function0<Boolean>() { // from class: com.oculus.metacam.capture.camerasetting.AdvancedCameraSettingResult$captureSettingsEnabled$2
        {
            super(0);
        }

        @Override // kotlin.jvm.functions.Function0
        public /* bridge */ /* synthetic */ Boolean invoke() {
            return Boolean.valueOf(AdvancedCameraSettingResult.access$isCaptureSettingsEnabled(AdvancedCameraSettingResult.this));
        }
    });

    @Metadata
    public enum SOURCE {
        DEBUG_SOURCE("debug"),
        SETTINGS_SOURCE("capture_settings"),
        DEFAULT_SOURCE("default");


        @NotNull
        public final String value;

        SOURCE(String str) {
            this.value = str;
        }

        @NotNull
        public final String getValue() {
            return this.value;
        }
    }

    public static final /* synthetic */ boolean access$isCaptureSettingsEnabled(AdvancedCameraSettingResult advancedCameraSettingResult) {
        boolean deviceBoolean = DeviceConfigUtil.INSTANCE.getClient().getDeviceBoolean("oculus_casting:capture_settings_section");
        WithALog.DefaultImpls.logD(advancedCameraSettingResult, "isCaptureSettingsEnabled : %b", Boolean.valueOf(deviceBoolean));
        return deviceBoolean;
    }

    public final boolean getCaptureSettingsEnabled() {
        return ((Boolean) this.captureSettingsEnabled$delegate.getValue()).booleanValue();
    }

    @Override // com.oculus.metacam.common.logging.WithALog
    @NotNull
    public Class<?> getLabel() {
        return getClass();
    }

    public void logD(@NotNull String str, @NotNull Object... objArr) {
        WithALog.DefaultImpls.logD(this, str, objArr);
    }

    @Override // com.oculus.metacam.common.logging.WithALog
    public void logV(@NotNull String str, @NotNull Object... objArr) {
        WithALog.DefaultImpls.logV(this, str, objArr);
    }
}
