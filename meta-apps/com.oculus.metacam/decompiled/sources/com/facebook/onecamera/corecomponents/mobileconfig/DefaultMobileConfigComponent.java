package com.facebook.onecamera.corecomponents.mobileconfig;

import android.os.Build;
import com.facebook.acra.config.StartupBlockingConfig;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.onecamera.corecomponents.base.BaseCoreComponent;
import com.facebook.onecamera.corecomponents.mobileconfig.xplat.gen.ExperimentsCppDef;
import com.facebook.onecamera.services.dummy.DummyComponentHost;
import org.webrtc.CameraVideoCapturer;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class DefaultMobileConfigComponent extends BaseCoreComponent implements MobileConfigComponent {
    @Override // com.facebook.onecamera.corecomponents.mobileconfig.MobileConfigComponent
    public long getFeatureIntValue(@ExperimentsCppDef.Int64ParameterFeatureId int i) {
        if (i == 4) {
            return StartupBlockingConfig.BLOCKING_UPLOAD_MAX_WAIT_MILLIS;
        }
        if (i != 5) {
            return (i == 6 || i == 7) ? -1L : 0L;
        }
        return 200L;
    }

    @Override // com.facebook.onecamera.corecomponents.mobileconfig.MobileConfigComponent
    public boolean isFeatureEnabled(@ExperimentsCppDef.BoolParameterFeatureId int i) {
        return i == 69 || i == 70;
    }

    @Override // com.facebook.onecamera.corecomponents.mobileconfig.MobileConfigComponent
    public boolean isFeatureEnabledWithoutLogging(@ExperimentsCppDef.BoolParameterFeatureId int i) {
        return false;
    }

    @Deprecated
    public DefaultMobileConfigComponent() {
        super(new DummyComponentHost());
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    @Override // com.facebook.onecamera.corecomponents.mobileconfig.MobileConfigComponent
    public int getContextualConfigIntValue(int i) {
        switch (i) {
            case 1004:
                return 10;
            case 1005:
            default:
                if (0 != 0) {
                    throw new RuntimeException("Requesting unsupported feature or wrong type");
                }
                return 0;
            case 1006:
                return CameraVideoCapturer.CameraStatistics.CAMERA_OBSERVER_PERIOD_MS;
            case 1007:
                return 4000;
            case 1008:
                return CameraVideoCapturer.CameraStatistics.CAMERA_OBSERVER_PERIOD_MS;
            case 1009:
                return 2048;
            case 1010:
            case 1011:
                return 0;
        }
    }

    @Override // com.facebook.onecamera.corecomponents.mobileconfig.MobileConfigComponent
    public String getContextualConfigStringValue(int i) {
        if (i == 1003) {
            return Build.VERSION.SDK_INT >= 24 ? "baseline" : "high";
        }
        if (0 == 0) {
            return "";
        }
        throw new RuntimeException("Requesting unsupported feature or wrong type");
    }
}
