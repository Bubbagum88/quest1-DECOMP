package com.oculus.memorytester;

import android.app.ActivityManager;
import android.content.Context;
import android.os.Process;
import android.util.Log;
import com.oculus.os.SystemResourceManager;
import com.oculus.systemresource.ui.memory.MemoryProcessView;

/* loaded from: classes.dex */
public class AllocationEngine {
    private static final AllocationSize[] sAllocationSizes = {new AllocationSize(4294967296L, 3758096384L), new AllocationSize(6442450944L, 5368709120L), new AllocationSize(12884901888L, 11811160064L)};
    private ActivityManager mActivityManager;
    private Thread mAllocationEngineThread;
    private final Configuration mConfiguration;
    public volatile PressureState mPressureState;
    private volatile boolean mStopThread;

    public static abstract class ICallbacks {
    }

    public enum PressureState {
        Unknown,
        TooLow,
        InRange,
        TooHigh,
        OutOfRange
    }

    static class AllocationSize {
        public final long defaultTargetSize;
        public final long fullMemorySize;

        public AllocationSize(long j, long j2) {
            this.fullMemorySize = j;
            this.defaultTargetSize = j2;
        }
    }

    public enum AllocationMode {
        Paused("PAUSED"),
        StopAtTarget("STOP_AT_TARGET"),
        StopOnPressureTowardsTarget("STOP_ON_PRESSURE_TOWARDS_TARGET"),
        ConstantPressure("CONSTANT_PRESSURE"),
        ReleaseAll("RELEASE_ALL"),
        Unknown("UNKNOWN");

        private final String mModeAsString;

        AllocationMode(String str) {
            this.mModeAsString = str;
        }

        @Override // java.lang.Enum
        public final String toString() {
            return this.mModeAsString;
        }

        public static AllocationMode createFromString(String str) {
            for (AllocationMode allocationMode : values()) {
                if (allocationMode.toString().equals(str)) {
                    return allocationMode;
                }
            }
            return Unknown;
        }
    }

    public static class Configuration {
        public volatile ICallbacks mCallbacks;
        public volatile long mFullMemoryPageCount;
        public volatile long mIncrementalAllocationPageCount;
        public volatile long mTargetAllocatePageCount;
        public volatile float mKgslPagesRatio = 0.5f;
        public volatile float mKgslMappedRatio = 1.0f;
        public volatile AllocationMode mAllocationMode = AllocationMode.Paused;
        public final int mPageSize = NativeMethods.getPageSize();

        public Configuration() {
            int platform = NativeMethods.getPlatform();
            AllocationSize allocationSize = AllocationEngine.sAllocationSizes[(platform < 0 || platform >= AllocationEngine.sAllocationSizes.length) ? 1 : platform];
            this.mFullMemoryPageCount = allocationSize.fullMemorySize / this.mPageSize;
            long j = allocationSize.defaultTargetSize;
            int i = this.mPageSize;
            this.mTargetAllocatePageCount = j / i;
            this.mIncrementalAllocationPageCount = 52428800 / i;
        }
    }

    public AllocationEngine() {
        this(new Configuration());
    }

    public AllocationEngine(Configuration configuration) {
        this.mStopThread = false;
        this.mPressureState = PressureState.Unknown;
        this.mConfiguration = configuration;
    }

    public final void start(Context context) {
        if (this.mAllocationEngineThread != null) {
            Log.w("MemoryTester", "AllocationEngine has already been started.");
            return;
        }
        this.mActivityManager = (ActivityManager) context.getSystemService("activity");
        this.mAllocationEngineThread = new Thread(new Runnable() { // from class: com.oculus.memorytester.AllocationEngine.1
            @Override // java.lang.Runnable
            public final void run() {
                Log.d("MemoryTester", "AllocationEngine thread started.");
                while (!AllocationEngine.this.mStopThread && AllocationEngine.access$200(AllocationEngine.this)) {
                    try {
                        Thread.sleep(1L);
                    } catch (Exception e) {
                        Log.e("MemoryTester", e.toString());
                    }
                }
                Log.d("MemoryTester", "AllocationEngine thread stopped.");
            }
        }, "AllocationEngine");
        this.mAllocationEngineThread.start();
    }

    public final void stop() {
        if (this.mAllocationEngineThread == null) {
            Log.w("MemoryTester", "AllocationEngine has not been started.");
            return;
        }
        this.mStopThread = true;
        this.mAllocationEngineThread = null;
        NativeMethods.releaseAll();
    }

    /* renamed from: com.oculus.memorytester.AllocationEngine$2, reason: invalid class name */
    static /* synthetic */ class AnonymousClass2 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$memorytester$AllocationEngine$AllocationMode = new int[AllocationMode.values().length];

        static {
            try {
                $SwitchMap$com$oculus$memorytester$AllocationEngine$AllocationMode[AllocationMode.Paused.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$memorytester$AllocationEngine$AllocationMode[AllocationMode.StopAtTarget.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$oculus$memorytester$AllocationEngine$AllocationMode[AllocationMode.StopOnPressureTowardsTarget.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                $SwitchMap$com$oculus$memorytester$AllocationEngine$AllocationMode[AllocationMode.ConstantPressure.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                $SwitchMap$com$oculus$memorytester$AllocationEngine$AllocationMode[AllocationMode.ReleaseAll.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
        }
    }

    private boolean allocateNPages(long j) {
        AllocationMode allocationMode = this.mConfiguration.mAllocationMode;
        long j2 = j;
        while (j2 > 0) {
            long min = Math.min(j, this.mConfiguration.mIncrementalAllocationPageCount);
            j2 -= min;
            long j3 = (int) (min * this.mConfiguration.mKgslPagesRatio);
            ICallbacks iCallbacks = this.mConfiguration.mCallbacks;
            NativeMethods.allocatePagesHeap(min - j3, false);
            NativeMethods.allocatePagesKgsl(j3, (long) (j3 * this.mConfiguration.mKgslMappedRatio));
            ICallbacks iCallbacks2 = this.mConfiguration.mCallbacks;
            try {
                Thread.sleep(1L);
                if (this.mConfiguration.mAllocationMode != allocationMode) {
                    break;
                }
            } catch (InterruptedException unused) {
                return false;
            }
        }
        NativeMethods.checkAllocations();
        return true;
    }

    private boolean allocateConstantPressure() {
        int i;
        int i2;
        int i3;
        boolean z;
        String str;
        Log.v("MemoryTester", "Start reading full memory map");
        long j = this.mConfiguration.mFullMemoryPageCount;
        long j2 = j / 10;
        int i4 = 0;
        int i5 = 0;
        int i6 = 0;
        long j3 = 0;
        boolean z2 = false;
        float f = -1.0f;
        while (true) {
            if (j3 >= j) {
                i = i4;
                i2 = i5;
                i3 = i6;
                z = true;
                break;
            }
            i = i4;
            i2 = i5;
            i3 = i6;
            if (!NativeMethods.readPartialMemoryMap(j, j3, Math.min(j2, j - j3))) {
                z = false;
                break;
            }
            j3 += j2;
            f = SystemResourceManager.getMemoryPressure();
            if (f < MemoryProcessView.INVISIBLE_ALPHA) {
                i5 = i2;
                i6 = i3;
                i4 = i;
                z2 = true;
            } else {
                long j4 = 5242880 / this.mConfiguration.mPageSize;
                if (f <= 0.8f) {
                    NativeMethods.allocatePagesHeap(j4, false);
                    i5 = i2 + 1;
                    i6 = i3;
                } else {
                    i6 = i3 + 1;
                    if (NativeMethods.freePages(j4) == 0) {
                        i++;
                    }
                    i5 = i2;
                }
                i4 = i;
            }
        }
        if (z) {
            Log.v("MemoryTester", "Done reading full memory map");
            if (z2) {
                Log.w("MemoryTester", "Unknown PSI - Won't have full memory pressure");
                this.mPressureState = PressureState.Unknown;
                return true;
            }
            int i7 = i2 + i3;
            float f2 = i7 > 0 ? i2 / i7 : MemoryProcessView.INVISIBLE_ALPHA;
            double d = f2;
            if (d > 0.8d) {
                this.mPressureState = PressureState.TooLow;
                str = "Building memory pressure (with more allocations)";
            } else if (d >= 0.2d) {
                this.mPressureState = PressureState.InRange;
                str = "Under memory pressure";
            } else if (d == 0.0d && i3 == i) {
                this.mPressureState = PressureState.OutOfRange;
                str = "Too much memory pressure (and can't deallocate more). Is the device asleep?";
            } else {
                this.mPressureState = PressureState.TooHigh;
                str = "Releasing memory pressure (with more deallocations)";
            }
            Log.v("MemoryTester", String.format("Snapshot memory pressure: %s%% - Alloc ratio: %s%% - %s", Integer.valueOf((int) (f * 100.0f)), Integer.valueOf((int) (f2 * 100.0f)), str));
            return true;
        }
        Log.e("MemoryTester", "Failed to use full memory map");
        this.mPressureState = PressureState.Unknown;
        return true;
    }

    static /* synthetic */ boolean access$200(AllocationEngine allocationEngine) {
        int i = AnonymousClass2.$SwitchMap$com$oculus$memorytester$AllocationEngine$AllocationMode[allocationEngine.mConfiguration.mAllocationMode.ordinal()];
        if (i != 1) {
            if (i != 2) {
                if (i == 3) {
                    return true;
                }
                if (i == 4) {
                    return allocationEngine.allocateConstantPressure();
                }
                if (i != 5) {
                    Log.e("MemoryTester", "Unsupported allocation mode: " + allocationEngine.mConfiguration.mAllocationMode);
                    return true;
                }
                return NativeMethods.releaseAll();
            }
            long j = allocationEngine.mConfiguration.mTargetAllocatePageCount;
            long totalPss = (allocationEngine.mActivityManager.getProcessMemoryInfo(new int[]{Process.myPid()})[0].getTotalPss() << 10) / allocationEngine.mConfiguration.mPageSize;
            long j2 = j - totalPss;
            if (j2 > 0) {
                Log.d("MemoryTester", "Current pages: " + totalPss + " Target pages: " + j + " - Allocating pages: " + j2);
                double d = (double) j2;
                Double.isNaN(d);
                return allocationEngine.allocateNPages(Math.max(Math.min((long) (d * 0.10000000149011612d), 25600L), 1L));
            }
            if (j2 < 0) {
                long j3 = -j2;
                Log.d("MemoryTester", "Current pages: " + totalPss + " Target pages: " + j + " - Freeing pages: " + j3);
                NativeMethods.freePages(j3);
                NativeMethods.checkAllocations();
            }
        }
        return true;
    }
}
