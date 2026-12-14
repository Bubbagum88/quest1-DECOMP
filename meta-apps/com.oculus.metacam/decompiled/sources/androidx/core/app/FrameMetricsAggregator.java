package androidx.core.app;

import android.app.Activity;
import android.os.Build;
import android.os.Handler;
import android.os.HandlerThread;
import android.util.SparseIntArray;
import android.view.FrameMetrics;
import android.view.Window;
import androidx.annotation.RequiresApi;
import androidx.annotation.RestrictTo;
import com.facebook.acra.util.minidump.MinidumpReader;
import com.facebook.proxygen.HTTPTransportCallback;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import java.lang.ref.WeakReference;
import java.util.ArrayList;

/* loaded from: classes.dex */
public class FrameMetricsAggregator {
    public FrameMetricsBaseImpl mInstance;

    public static class FrameMetricsBaseImpl {
    }

    @Retention(RetentionPolicy.SOURCE)
    @RestrictTo
    public @interface MetricType {
    }

    @RequiresApi(MinidumpReader.MODULE_LIST_OFFSET)
    public static class FrameMetricsApi24Impl extends FrameMetricsBaseImpl {
        public static Handler sHandler;
        public static HandlerThread sHandlerThread;
        public int mTrackingFlags;
        public SparseIntArray[] mMetrics = new SparseIntArray[9];
        public ArrayList<WeakReference<Activity>> mActivities = new ArrayList<>();
        public Window.OnFrameMetricsAvailableListener mListener = new Window.OnFrameMetricsAvailableListener() { // from class: androidx.core.app.FrameMetricsAggregator.FrameMetricsApi24Impl.1
            @Override // android.view.Window.OnFrameMetricsAvailableListener
            public void onFrameMetricsAvailable(Window window, FrameMetrics frameMetrics, int i) {
                FrameMetricsApi24Impl frameMetricsApi24Impl = FrameMetricsApi24Impl.this;
                int i2 = frameMetricsApi24Impl.mTrackingFlags;
                if ((i2 & 1) != 0) {
                    frameMetricsApi24Impl.addDurationItem(frameMetricsApi24Impl.mMetrics[0], frameMetrics.getMetric(8));
                }
                if ((i2 & 2) != 0) {
                    frameMetricsApi24Impl.addDurationItem(frameMetricsApi24Impl.mMetrics[1], frameMetrics.getMetric(1));
                }
                if ((i2 & 4) != 0) {
                    frameMetricsApi24Impl.addDurationItem(frameMetricsApi24Impl.mMetrics[2], frameMetrics.getMetric(3));
                }
                if ((i2 & 8) != 0) {
                    frameMetricsApi24Impl.addDurationItem(frameMetricsApi24Impl.mMetrics[3], frameMetrics.getMetric(4));
                }
                if ((i2 & 16) != 0) {
                    frameMetricsApi24Impl.addDurationItem(frameMetricsApi24Impl.mMetrics[4], frameMetrics.getMetric(5));
                }
                if ((i2 & 64) != 0) {
                    frameMetricsApi24Impl.addDurationItem(frameMetricsApi24Impl.mMetrics[6], frameMetrics.getMetric(7));
                }
                if ((i2 & 32) != 0) {
                    frameMetricsApi24Impl.addDurationItem(frameMetricsApi24Impl.mMetrics[5], frameMetrics.getMetric(6));
                }
                if ((i2 & HTTPTransportCallback.BODY_BYTES_RECEIVED) != 0) {
                    frameMetricsApi24Impl.addDurationItem(frameMetricsApi24Impl.mMetrics[7], frameMetrics.getMetric(0));
                }
                if ((i2 & 256) != 0) {
                    frameMetricsApi24Impl.addDurationItem(frameMetricsApi24Impl.mMetrics[8], frameMetrics.getMetric(2));
                }
            }
        };

        public FrameMetricsApi24Impl(int i) {
            this.mTrackingFlags = i;
        }

        public void addDurationItem(SparseIntArray sparseIntArray, long j) {
            if (sparseIntArray != null) {
                int i = (int) ((500000 + j) / 1000000);
                if (j >= 0) {
                    sparseIntArray.put(i, sparseIntArray.get(i) + 1);
                }
            }
        }
    }

    public FrameMetricsAggregator() {
        if (Build.VERSION.SDK_INT >= 24) {
            this.mInstance = new FrameMetricsApi24Impl(1);
        } else {
            this.mInstance = new FrameMetricsBaseImpl();
        }
    }
}
