package com.oculus.common.controllers.calibration;

import android.util.Log;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.controllers.calibration.IThumbstickCalibration;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.threadexecutors.BackgroundThreadExecutor;
import java.util.concurrent.CancellationException;
import java.util.concurrent.ExecutionException;
import java.util.concurrent.Future;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class MockThumbstickCalibration implements IThumbstickCalibration {
    private static final float DEFAULT_UP_ANGLE = 0.0f;

    @Nullable
    private Future<?> sleepFuture;
    private static final String TAG = LoggingUtil.tag(MockThumbstickCalibration.class);
    private static final IThumbstickCalibration.RangeCalibration DEFAULT_MAX_RANGE_CALIBRATION = new IThumbstickCalibration.RangeCalibration(0, IThumbstickCalibration.RangeCalibration.MAX_VALUE, 0, IThumbstickCalibration.RangeCalibration.MAX_VALUE);

    @Override // com.oculus.common.controllers.calibration.IThumbstickCalibration
    public boolean applyDeadzoneCalibration(IThumbstickCalibration.DeviceType deviceType, float f) {
        return true;
    }

    @Override // com.oculus.common.controllers.calibration.IThumbstickCalibration
    public boolean applyMaxRangeCalibration(IThumbstickCalibration.DeviceType deviceType, IThumbstickCalibration.RangeCalibration rangeCalibration) {
        return true;
    }

    @Override // com.oculus.common.controllers.calibration.IThumbstickCalibration
    public boolean applyUpAngleCalibration(IThumbstickCalibration.DeviceType deviceType, float f) {
        return true;
    }

    @Override // com.oculus.common.controllers.calibration.IThumbstickCalibration
    public float getDeadzoneCalibration(IThumbstickCalibration.DeviceType deviceType) {
        return 0.0f;
    }

    @Override // com.oculus.common.controllers.calibration.IThumbstickCalibration
    public float getUpAngleCalibration(IThumbstickCalibration.DeviceType deviceType) {
        return 0.0f;
    }

    @Override // com.oculus.common.controllers.calibration.IThumbstickCalibration
    public boolean resetDeadzoneCalibration(IThumbstickCalibration.DeviceType deviceType) {
        return true;
    }

    @Override // com.oculus.common.controllers.calibration.IThumbstickCalibration
    public boolean resetMaxRangeCalibration(IThumbstickCalibration.DeviceType deviceType) {
        return true;
    }

    @Override // com.oculus.common.controllers.calibration.IThumbstickCalibration
    public boolean resetUpAngleCalibration(IThumbstickCalibration.DeviceType deviceType) {
        return true;
    }

    private <T> IThumbstickCalibration.CalibrationResult<T> runMockCalibration(IThumbstickCalibration.DeviceType deviceType, final int i, T t) {
        IThumbstickCalibration.CalibrationResult<T> calibrationResult = new IThumbstickCalibration.CalibrationResult<>();
        Future<?> future = this.sleepFuture;
        if (future != null && !future.isDone()) {
            calibrationResult.operationResult = IThumbstickCalibration.OperationResult.ALREADY_IN_PROGRESS;
            return calibrationResult;
        }
        this.sleepFuture = BackgroundThreadExecutor.getInstance().submit(new Runnable() { // from class: com.oculus.common.controllers.calibration.-$$Lambda$MockThumbstickCalibration$CbM5K3MHg-JqnVAoXg1YagXowI4
            @Override // java.lang.Runnable
            public final void run() throws InterruptedException {
                MockThumbstickCalibration.lambda$runMockCalibration$0(i);
            }
        });
        try {
            try {
                this.sleepFuture.get();
            } catch (InterruptedException | CancellationException | ExecutionException unused) {
                Log.i(TAG, "Calibration cancelled");
                cancelCalibrationInProgress();
            }
            return calibrationResult;
        } finally {
            calibrationResult.operationResult = IThumbstickCalibration.OperationResult.SUCCESS;
            calibrationResult.value = t;
        }
    }

    static /* synthetic */ void lambda$runMockCalibration$0(int i) throws InterruptedException {
        try {
            Log.i(TAG, "Sleeping");
            Thread.sleep(i);
            Log.i(TAG, "Finished sleeping successfully");
        } catch (InterruptedException | CancellationException unused) {
            Log.i(TAG, "Sleep cancelled");
        }
    }

    @Override // com.oculus.common.controllers.calibration.IThumbstickCalibration
    public IThumbstickCalibration.CalibrationResult<Float> calibrateUpAngle(IThumbstickCalibration.DeviceType deviceType, int i) {
        return runMockCalibration(deviceType, i, Float.valueOf(0.0f));
    }

    @Override // com.oculus.common.controllers.calibration.IThumbstickCalibration
    public void cancelCalibrationInProgress() {
        Future<?> future = this.sleepFuture;
        if (future != null) {
            future.cancel(true);
        }
    }

    @Override // com.oculus.common.controllers.calibration.IThumbstickCalibration
    public IThumbstickCalibration.CalibrationResult<IThumbstickCalibration.RangeCalibration> calibrateMaxRange(IThumbstickCalibration.DeviceType deviceType, int i) {
        return runMockCalibration(deviceType, i, DEFAULT_MAX_RANGE_CALIBRATION);
    }

    @Override // com.oculus.common.controllers.calibration.IThumbstickCalibration
    public IThumbstickCalibration.RangeCalibration getMaxRangeCalibration(IThumbstickCalibration.DeviceType deviceType) {
        return DEFAULT_MAX_RANGE_CALIBRATION;
    }
}
