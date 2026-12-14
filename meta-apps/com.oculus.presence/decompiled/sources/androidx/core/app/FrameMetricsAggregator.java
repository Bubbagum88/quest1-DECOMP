package androidx.core.app;

import X.AnonymousClass000;
import X.AnonymousClass001;
import android.app.Activity;
import android.os.Handler;
import android.os.HandlerThread;
import android.util.SparseIntArray;
import android.view.FrameMetrics;
import android.view.Window;
import java.lang.ref.Reference;
import java.lang.ref.WeakReference;
import java.util.ArrayList;
import java.util.Iterator;

/* loaded from: classes.dex */
public class FrameMetricsAggregator {
    public static final int ANIMATION_DURATION = 256;
    public static final int ANIMATION_INDEX = 8;
    public static final int COMMAND_DURATION = 32;
    public static final int COMMAND_INDEX = 5;
    public static final int DELAY_DURATION = 128;
    public static final int DELAY_INDEX = 7;
    public static final int DRAW_DURATION = 8;
    public static final int DRAW_INDEX = 3;
    public static final int EVERY_DURATION = 511;
    public static final int INPUT_DURATION = 2;
    public static final int INPUT_INDEX = 1;
    public static final int LAST_INDEX = 8;
    public static final int LAYOUT_MEASURE_DURATION = 4;
    public static final int LAYOUT_MEASURE_INDEX = 2;
    public static final int SWAP_DURATION = 64;
    public static final int SWAP_INDEX = 6;
    public static final int SYNC_DURATION = 16;
    public static final int SYNC_INDEX = 4;
    public static final int TOTAL_DURATION = 1;
    public static final int TOTAL_INDEX = 0;
    public FrameMetricsBaseImpl mInstance;

    public class FrameMetricsApi24Impl extends FrameMetricsBaseImpl {
        public static final int NANOS_PER_MS = 1000000;
        public static final int NANOS_ROUNDING_VALUE = 500000;
        public static Handler sHandler;
        public static HandlerThread sHandlerThread;
        public int mTrackingFlags;
        public SparseIntArray[] mMetrics = new SparseIntArray[9];
        public ArrayList mActivities = AnonymousClass000.A0v();
        public Window.OnFrameMetricsAvailableListener mListener = new Window.OnFrameMetricsAvailableListener() { // from class: androidx.core.app.FrameMetricsAggregator.FrameMetricsApi24Impl.1
            @Override // android.view.Window.OnFrameMetricsAvailableListener
            public void onFrameMetricsAvailable(Window window, FrameMetrics frameMetrics, int i) {
                FrameMetricsApi24Impl frameMetricsApi24Impl = FrameMetricsApi24Impl.this;
                AnonymousClass001.A1E(frameMetrics, frameMetricsApi24Impl, frameMetricsApi24Impl.mTrackingFlags & 1, 0, 8);
                FrameMetricsApi24Impl frameMetricsApi24Impl2 = FrameMetricsApi24Impl.this;
                if ((frameMetricsApi24Impl2.mTrackingFlags & 2) != 0) {
                    frameMetricsApi24Impl2.addDurationItem(frameMetricsApi24Impl2.mMetrics[1], frameMetrics.getMetric(1));
                }
                FrameMetricsApi24Impl frameMetricsApi24Impl3 = FrameMetricsApi24Impl.this;
                AnonymousClass001.A1E(frameMetrics, frameMetricsApi24Impl3, frameMetricsApi24Impl3.mTrackingFlags & 4, 2, 3);
                FrameMetricsApi24Impl frameMetricsApi24Impl4 = FrameMetricsApi24Impl.this;
                AnonymousClass001.A1E(frameMetrics, frameMetricsApi24Impl4, frameMetricsApi24Impl4.mTrackingFlags & 8, 3, 4);
                FrameMetricsApi24Impl frameMetricsApi24Impl5 = FrameMetricsApi24Impl.this;
                AnonymousClass001.A1E(frameMetrics, frameMetricsApi24Impl5, frameMetricsApi24Impl5.mTrackingFlags & 16, 4, 5);
                FrameMetricsApi24Impl frameMetricsApi24Impl6 = FrameMetricsApi24Impl.this;
                AnonymousClass001.A1E(frameMetrics, frameMetricsApi24Impl6, frameMetricsApi24Impl6.mTrackingFlags & 64, 6, 7);
                FrameMetricsApi24Impl frameMetricsApi24Impl7 = FrameMetricsApi24Impl.this;
                AnonymousClass001.A1E(frameMetrics, frameMetricsApi24Impl7, frameMetricsApi24Impl7.mTrackingFlags & 32, 5, 6);
                FrameMetricsApi24Impl frameMetricsApi24Impl8 = FrameMetricsApi24Impl.this;
                AnonymousClass001.A1E(frameMetrics, frameMetricsApi24Impl8, frameMetricsApi24Impl8.mTrackingFlags & 128, 7, 0);
                FrameMetricsApi24Impl frameMetricsApi24Impl9 = FrameMetricsApi24Impl.this;
                AnonymousClass001.A1E(frameMetrics, frameMetricsApi24Impl9, frameMetricsApi24Impl9.mTrackingFlags & 256, 8, 2);
            }
        };

        @Override // androidx.core.app.FrameMetricsAggregator.FrameMetricsBaseImpl
        public void add(Activity activity) {
            if (sHandlerThread == null) {
                HandlerThread handlerThread = new HandlerThread("FrameMetricsAggregator");
                sHandlerThread = handlerThread;
                handlerThread.start();
                sHandler = new Handler(sHandlerThread.getLooper());
            }
            int i = 0;
            do {
                SparseIntArray[] sparseIntArrayArr = this.mMetrics;
                if (sparseIntArrayArr[i] == null && (this.mTrackingFlags & (1 << i)) != 0) {
                    sparseIntArrayArr[i] = new SparseIntArray();
                }
                i++;
            } while (i <= 8);
            activity.getWindow().addOnFrameMetricsAvailableListener(this.mListener, sHandler);
            this.mActivities.add(new WeakReference(activity));
        }

        public void addDurationItem(SparseIntArray sparseIntArray, long j) {
            if (sparseIntArray != null) {
                int i = (int) ((500000 + j) / 1000000);
                if (j >= 0) {
                    sparseIntArray.put(i, sparseIntArray.get(i) + 1);
                }
            }
        }

        @Override // androidx.core.app.FrameMetricsAggregator.FrameMetricsBaseImpl
        public SparseIntArray[] remove(Activity activity) {
            Iterator it = this.mActivities.iterator();
            while (true) {
                if (!it.hasNext()) {
                    break;
                }
                Reference reference = (Reference) it.next();
                if (reference.get() == activity) {
                    this.mActivities.remove(reference);
                    break;
                }
            }
            activity.getWindow().removeOnFrameMetricsAvailableListener(this.mListener);
            return this.mMetrics;
        }

        @Override // androidx.core.app.FrameMetricsAggregator.FrameMetricsBaseImpl
        public SparseIntArray[] reset() {
            SparseIntArray[] sparseIntArrayArr = this.mMetrics;
            this.mMetrics = new SparseIntArray[9];
            return sparseIntArrayArr;
        }

        @Override // androidx.core.app.FrameMetricsAggregator.FrameMetricsBaseImpl
        public SparseIntArray[] stop() {
            ArrayList arrayList = this.mActivities;
            int size = arrayList.size();
            while (true) {
                size--;
                if (size < 0) {
                    return this.mMetrics;
                }
                Reference reference = (Reference) arrayList.get(size);
                Activity activity = (Activity) reference.get();
                if (reference.get() != null) {
                    activity.getWindow().removeOnFrameMetricsAvailableListener(this.mListener);
                    arrayList = this.mActivities;
                    arrayList.remove(size);
                }
            }
        }

        public FrameMetricsApi24Impl(int i) {
            this.mTrackingFlags = i;
        }

        @Override // androidx.core.app.FrameMetricsAggregator.FrameMetricsBaseImpl
        public SparseIntArray[] getMetrics() {
            return this.mMetrics;
        }
    }

    public class FrameMetricsBaseImpl {
        public void add(Activity activity) {
        }

        public SparseIntArray[] getMetrics() {
            return null;
        }

        public SparseIntArray[] remove(Activity activity) {
            return null;
        }

        public SparseIntArray[] reset() {
            return null;
        }

        public SparseIntArray[] stop() {
            return null;
        }
    }

    public void add(Activity activity) {
        this.mInstance.add(activity);
    }

    public SparseIntArray[] getMetrics() {
        return this.mInstance.getMetrics();
    }

    public SparseIntArray[] remove(Activity activity) {
        return this.mInstance.remove(activity);
    }

    public SparseIntArray[] reset() {
        return this.mInstance.reset();
    }

    public SparseIntArray[] stop() {
        return this.mInstance.stop();
    }

    public FrameMetricsAggregator(int i) {
        this.mInstance = new FrameMetricsApi24Impl(i);
    }

    public FrameMetricsAggregator() {
        this(1);
    }
}
