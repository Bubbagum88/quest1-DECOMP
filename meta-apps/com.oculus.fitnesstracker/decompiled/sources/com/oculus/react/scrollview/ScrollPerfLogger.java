package com.oculus.react.scrollview;

import X.AnonymousClass000;
import com.facebook.quicklog.QuickPerformanceLogger;
import com.facebook.quicklog.QuickPerformanceLoggerProvider;
import java.util.Iterator;
import java.util.Map;
import java.util.concurrent.Executors;
import java.util.concurrent.ScheduledExecutorService;
import java.util.concurrent.TimeUnit;

/* loaded from: classes2.dex */
public class ScrollPerfLogger {
    public static final int FPS = 90;
    public static final long LOG_INTERVAL = 30;
    public static final int MARKER_ID = 51716089;
    public static final float NORMAL_FRAME_DURATION = 11.111111f;
    public static boolean sScrollPerfLoggerActive;
    public static final Runnable sScrollPerfLoggerJob = new Runnable() { // from class: com.oculus.react.scrollview.ScrollPerfLogger.1
        @Override // java.lang.Runnable
        public void run() {
            ScrollPerfLogger.logPerfData();
        }
    };
    public static Map sAccumulatedPerfData = AnonymousClass000.A0j();
    public static ScheduledExecutorService sExecutor = Executors.newScheduledThreadPool(1);

    public enum FrameCategory {
        ANIMATION_FRAME,
        VR_RUNTIME_FRAME
    }

    public class ScrollPerfData {
        public long mLastFrameTime;
        public int mTotalFrameDrops;
        public int mTotalLargeFrameDrops;
        public long mTotalScrollDuration;

        public ScrollPerfData reset() {
            this.mTotalFrameDrops = 0;
            this.mTotalLargeFrameDrops = 0;
            this.mTotalScrollDuration = 0L;
            return this;
        }

        public ScrollPerfData addPerfData(ScrollPerfData scrollPerfData) {
            addToFrameDrops(scrollPerfData.mTotalFrameDrops);
            addToLargeFrameDrops(scrollPerfData.mTotalLargeFrameDrops);
            addToScrollDuration(scrollPerfData.mTotalScrollDuration);
            return this;
        }

        public ScrollPerfData addToFrameDrops(int i) {
            this.mTotalFrameDrops += i;
            return this;
        }

        public ScrollPerfData addToLargeFrameDrops(int i) {
            this.mTotalLargeFrameDrops += i;
            return this;
        }

        public ScrollPerfData addToScrollDuration(long j) {
            this.mTotalScrollDuration += j;
            return this;
        }

        public float getFrameDropPerMinute() {
            return (this.mTotalFrameDrops * 60000.0f) / (this.mTotalScrollDuration * 1.0f);
        }

        public float getLargeFrameDropPerMinute() {
            return (this.mTotalLargeFrameDrops * 60000.0f) / (this.mTotalScrollDuration * 1.0f);
        }

        public boolean isEmpty() {
            return AnonymousClass000.A1Q((this.mTotalScrollDuration > 0L ? 1 : (this.mTotalScrollDuration == 0L ? 0 : -1)));
        }

        public ScrollPerfData setLastFrameTime(long j) {
            this.mLastFrameTime = j;
            return this;
        }

        public String toString() {
            StringBuilder A0h = AnonymousClass000.A0h("ScrollPerfData: total frame drops - ");
            A0h.append(this.mTotalFrameDrops);
            A0h.append(", total large frame drops - ");
            A0h.append(this.mTotalLargeFrameDrops);
            A0h.append(", total scroll duration - ");
            A0h.append(this.mTotalScrollDuration);
            A0h.append(" ms, FDM - ");
            A0h.append(getFrameDropPerMinute());
            A0h.append(", LFDM - ");
            A0h.append(getLargeFrameDropPerMinute());
            return A0h.toString();
        }

        public int getFrameDrops() {
            return this.mTotalFrameDrops;
        }

        public int getLargeFrameDrops() {
            return this.mTotalLargeFrameDrops;
        }

        public long getLastFrameTime() {
            return this.mLastFrameTime;
        }

        public long getScrollDuration() {
            return this.mTotalScrollDuration;
        }
    }

    public static synchronized void logPerfData() {
        synchronized (ScrollPerfLogger.class) {
            Iterator A0o = AnonymousClass000.A0o(sAccumulatedPerfData);
            while (A0o.hasNext()) {
                Map.Entry A0p = AnonymousClass000.A0p(A0o);
                FrameCategory frameCategory = (FrameCategory) A0p.getKey();
                ScrollPerfData scrollPerfData = (ScrollPerfData) A0p.getValue();
                if (!scrollPerfData.isEmpty()) {
                    QuickPerformanceLogger qPLInstance = QuickPerformanceLoggerProvider.getQPLInstance();
                    if (qPLInstance != null) {
                        qPLInstance.markerStart(MARKER_ID);
                        qPLInstance.markerAnnotate(MARKER_ID, "frame_category", frameCategory.toString());
                        qPLInstance.markerAnnotate(MARKER_ID, "frame_drop_per_minute", scrollPerfData.getFrameDropPerMinute());
                        float largeFrameDropPerMinute = scrollPerfData.getLargeFrameDropPerMinute();
                        qPLInstance.markerAnnotate(MARKER_ID, "large_frame_drop_per_minute", largeFrameDropPerMinute);
                        qPLInstance.markerEnd(MARKER_ID, largeFrameDropPerMinute < 15.0f ? (short) 2 : (short) 3);
                    }
                    scrollPerfData.reset();
                }
            }
            sScrollPerfLoggerActive = false;
        }
    }

    public static synchronized void logScrollEvent(ScrollPerfData scrollPerfData, FrameCategory frameCategory) {
        synchronized (ScrollPerfLogger.class) {
            if (!sScrollPerfLoggerActive) {
                sExecutor.schedule(sScrollPerfLoggerJob, 30L, TimeUnit.SECONDS);
                sScrollPerfLoggerActive = true;
            }
            ScrollPerfData scrollPerfData2 = (ScrollPerfData) sAccumulatedPerfData.get(frameCategory);
            if (scrollPerfData2 == null) {
                scrollPerfData2 = new ScrollPerfData();
            }
            scrollPerfData2.addPerfData(scrollPerfData);
            sAccumulatedPerfData.put(frameCategory, scrollPerfData2);
        }
    }
}
