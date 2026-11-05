package com.facebook.memory.javamemtracker.common;

import android.annotation.TargetApi;
import android.os.Build;
import androidx.annotation.Nullable;
import androidx.annotation.RequiresApi;
import com.adobe.xmp.XMPConst;
import com.facebook.annotations.DoNotOptimize;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.lang.ref.PhantomReference;
import java.lang.ref.Reference;
import java.lang.ref.ReferenceQueue;
import java.lang.ref.WeakReference;
import java.util.HashSet;
import java.util.Set;
import java.util.concurrent.atomic.AtomicInteger;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class DeallocationMonitor {
    private static final AtomicInteger sThreadCount = new AtomicInteger(0);

    @Nullable
    private AddObjRefToPhantomThread mAddObjRefThread;
    private final DeallocationListener mDeallocationListener;
    private final PhantomReferenceProcessor mPhantomReferenceProcessor;

    @Nullable
    private ReferenceQueue<Object> mRefQueue;

    @Nullable
    private ReferenceQueueThread mRefQueueThread;
    private final boolean mTrackByType;
    private final boolean mUseWeakRef;
    private boolean mStarted = false;
    private final Set<Reference> mReferenceSet = new HashSet();
    private final String[] mSingleString = new String[1];
    private final long[] mSingleLong = new long[1];

    public interface DeallocationListener {
        void onDeallocation(@Nullable long[] jArr, @Nullable String[] strArr, int i);
    }

    private interface HasIdentifier {
        Object getIdentifier();
    }

    public interface PhantomReferenceProcessor {
        void finishProcessor();

        void startProcessor();
    }

    @RequiresApi(26)
    @TargetApi(26)
    @DoNotOptimize
    private static class Api26Utils {
        private Api26Utils() {
        }

        /* JADX INFO: Access modifiers changed from: private */
        public static String getClassName(Class cls) {
            return cls.getTypeName();
        }
    }

    private static class PhantomTrackingReference extends PhantomReference<Object> implements HasIdentifier {
        private final Object mObjectIdentifier;

        public PhantomTrackingReference(Object obj, ReferenceQueue<? super Object> referenceQueue, Object obj2) {
            super(obj, referenceQueue);
            this.mObjectIdentifier = obj2;
        }

        @Override // com.facebook.memory.javamemtracker.common.DeallocationMonitor.HasIdentifier
        public Object getIdentifier() {
            return this.mObjectIdentifier;
        }
    }

    private static class WeakTrackingReference extends WeakReference<Object> implements HasIdentifier {
        private final Object mObjectIdentifier;

        public WeakTrackingReference(Object obj, ReferenceQueue<? super Object> referenceQueue, Object obj2) {
            super(obj, referenceQueue);
            this.mObjectIdentifier = obj2;
        }

        @Override // com.facebook.memory.javamemtracker.common.DeallocationMonitor.HasIdentifier
        public Object getIdentifier() {
            return this.mObjectIdentifier;
        }
    }

    private class ReferenceQueueThread extends Thread {
        private volatile boolean mStarted;
        private ReferenceQueue<Object> mThreadRefQueue;

        ReferenceQueueThread(ReferenceQueue<Object> referenceQueue, int i) {
            super("RefQThread-" + i);
            this.mStarted = true;
            this.mThreadRefQueue = referenceQueue;
        }

        @Nullable
        private String getClassName(Class cls) {
            if (Build.VERSION.SDK_INT >= 26) {
                return Api26Utils.getClassName(cls);
            }
            String name = cls.getName();
            if (!cls.isArray()) {
                return name;
            }
            if (name.indexOf(36) != -1) {
                int i = 0;
                while (cls.isArray()) {
                    i++;
                    cls = cls.getComponentType();
                    if (cls == null) {
                        return name;
                    }
                }
                StringBuilder sb = new StringBuilder();
                sb.append(cls.getName());
                for (int i2 = 0; i2 < i; i2++) {
                    sb.append(XMPConst.ARRAY_ITEM_NAME);
                }
                return sb.toString();
            }
            return cls.getCanonicalName();
        }

        /* JADX WARN: Removed duplicated region for block: B:14:0x0026 A[ADDED_TO_REGION] */
        /* JADX WARN: Removed duplicated region for block: B:22:0x003b  */
        /* JADX WARN: Removed duplicated region for block: B:62:0x0028 A[EDGE_INSN: B:62:0x0028->B:15:0x0028 BREAK  A[LOOP:1: B:56:0x0017->B:64:?], SYNTHETIC] */
        @Override // java.lang.Thread, java.lang.Runnable
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public void run() {
            /*
                r11 = this;
                com.facebook.memory.javamemtracker.common.DeallocationMonitor r0 = com.facebook.memory.javamemtracker.common.DeallocationMonitor.this
                boolean r0 = com.facebook.memory.javamemtracker.common.DeallocationMonitor.access$100(r0)
                r1 = 32
                r2 = 0
                if (r0 == 0) goto L10
                java.lang.String[] r0 = new java.lang.String[r1]
                r3 = r0
                r0 = r2
                goto L13
            L10:
                long[] r0 = new long[r1]
                r3 = r2
            L13:
                java.lang.ref.Reference[] r4 = new java.lang.ref.Reference[r1]
            L15:
                r5 = 0
                r6 = 0
            L17:
                java.lang.ref.ReferenceQueue<java.lang.Object> r7 = r11.mThreadRefQueue     // Catch: java.lang.InterruptedException -> L39
                java.lang.ref.Reference r7 = r7.poll()     // Catch: java.lang.InterruptedException -> L39
                if (r7 == 0) goto L24
                int r8 = r6 + 1
                r4[r6] = r7     // Catch: java.lang.InterruptedException -> L38
                r6 = r8
            L24:
                if (r7 == 0) goto L28
                if (r6 < r1) goto L17
            L28:
                if (r6 != 0) goto L39
                java.lang.ref.ReferenceQueue<java.lang.Object> r7 = r11.mThreadRefQueue     // Catch: java.lang.InterruptedException -> L39
                r8 = 30000(0x7530, double:1.4822E-319)
                java.lang.ref.Reference r7 = r7.remove(r8)     // Catch: java.lang.InterruptedException -> L39
                if (r7 == 0) goto L39
                int r8 = r6 + 1
                r4[r6] = r7     // Catch: java.lang.InterruptedException -> L38
            L38:
                r6 = r8
            L39:
                if (r6 <= 0) goto Lac
                com.facebook.memory.javamemtracker.common.DeallocationMonitor r7 = com.facebook.memory.javamemtracker.common.DeallocationMonitor.this
                boolean r7 = com.facebook.memory.javamemtracker.common.DeallocationMonitor.access$100(r7)
                if (r7 != 0) goto L5b
                if (r0 == 0) goto L5b
                r7 = 0
            L46:
                if (r7 >= r6) goto L7f
                r8 = r4[r7]
                com.facebook.memory.javamemtracker.common.DeallocationMonitor$HasIdentifier r8 = (com.facebook.memory.javamemtracker.common.DeallocationMonitor.HasIdentifier) r8
                java.lang.Object r8 = r8.getIdentifier()
                java.lang.Long r8 = (java.lang.Long) r8
                long r8 = r8.longValue()
                r0[r7] = r8
                int r7 = r7 + 1
                goto L46
            L5b:
                com.facebook.memory.javamemtracker.common.DeallocationMonitor r7 = com.facebook.memory.javamemtracker.common.DeallocationMonitor.this
                boolean r7 = com.facebook.memory.javamemtracker.common.DeallocationMonitor.access$100(r7)
                if (r7 == 0) goto L7f
                if (r3 == 0) goto L7f
                r7 = 0
            L66:
                if (r7 >= r6) goto L7f
                r8 = r4[r7]
                com.facebook.memory.javamemtracker.common.DeallocationMonitor$HasIdentifier r8 = (com.facebook.memory.javamemtracker.common.DeallocationMonitor.HasIdentifier) r8
                java.lang.Object r8 = r8.getIdentifier()
                java.lang.Class r8 = (java.lang.Class) r8
                if (r8 == 0) goto L79
                java.lang.String r8 = r11.getClassName(r8)
                goto L7a
            L79:
                r8 = r2
            L7a:
                r3[r7] = r8
                int r7 = r7 + 1
                goto L66
            L7f:
                com.facebook.memory.javamemtracker.common.DeallocationMonitor r7 = com.facebook.memory.javamemtracker.common.DeallocationMonitor.this
                com.facebook.memory.javamemtracker.common.DeallocationMonitor$DeallocationListener r7 = com.facebook.memory.javamemtracker.common.DeallocationMonitor.access$200(r7)
                r7.onDeallocation(r0, r3, r6)
                com.facebook.memory.javamemtracker.common.DeallocationMonitor r7 = com.facebook.memory.javamemtracker.common.DeallocationMonitor.this
                java.util.Set r7 = com.facebook.memory.javamemtracker.common.DeallocationMonitor.access$300(r7)
                monitor-enter(r7)
                r8 = 0
            L90:
                if (r8 >= r6) goto La2
                com.facebook.memory.javamemtracker.common.DeallocationMonitor r9 = com.facebook.memory.javamemtracker.common.DeallocationMonitor.this     // Catch: java.lang.Throwable -> La9
                java.util.Set r9 = com.facebook.memory.javamemtracker.common.DeallocationMonitor.access$300(r9)     // Catch: java.lang.Throwable -> La9
                r10 = r4[r8]     // Catch: java.lang.Throwable -> La9
                r9.remove(r10)     // Catch: java.lang.Throwable -> La9
                r4[r8] = r2     // Catch: java.lang.Throwable -> La9
                int r8 = r8 + 1
                goto L90
            La2:
                monitor-exit(r7)     // Catch: java.lang.Throwable -> La9
                if (r3 == 0) goto Lac
                java.util.Arrays.fill(r3, r5, r1, r2)
                goto Lac
            La9:
                r0 = move-exception
                monitor-exit(r7)     // Catch: java.lang.Throwable -> La9
                throw r0
            Lac:
                boolean r5 = r11.mStarted
                if (r5 != 0) goto L15
                return
            */
            throw new UnsupportedOperationException("Method not decompiled: com.facebook.memory.javamemtracker.common.DeallocationMonitor.ReferenceQueueThread.run():void");
        }

        void finish() {
            this.mStarted = false;
        }
    }

    private class AddObjRefToPhantomThread extends Thread {
        AddObjRefToPhantomThread() {
            super("AddObjRefPhantomThread");
        }

        @Override // java.lang.Thread, java.lang.Runnable
        public void run() {
            DeallocationMonitor.this.mPhantomReferenceProcessor.startProcessor();
        }

        void finish() {
            DeallocationMonitor.this.mPhantomReferenceProcessor.finishProcessor();
        }
    }

    public DeallocationMonitor(DeallocationListener deallocationListener, PhantomReferenceProcessor phantomReferenceProcessor, boolean z, boolean z2) {
        this.mDeallocationListener = deallocationListener;
        this.mPhantomReferenceProcessor = phantomReferenceProcessor;
        this.mTrackByType = z;
        this.mUseWeakRef = z2;
    }

    public void start() {
        if (this.mStarted) {
            return;
        }
        this.mRefQueue = new ReferenceQueue<>();
        this.mRefQueueThread = new ReferenceQueueThread(this.mRefQueue, sThreadCount.getAndIncrement());
        this.mRefQueueThread.start();
        this.mAddObjRefThread = new AddObjRefToPhantomThread();
        this.mAddObjRefThread.start();
    }

    public void stop() {
        ReferenceQueueThread referenceQueueThread = this.mRefQueueThread;
        if (referenceQueueThread != null) {
            referenceQueueThread.finish();
            this.mRefQueueThread = null;
        }
        AddObjRefToPhantomThread addObjRefToPhantomThread = this.mAddObjRefThread;
        if (addObjRefToPhantomThread != null) {
            addObjRefToPhantomThread.finish();
            this.mAddObjRefThread = null;
        }
        this.mStarted = false;
    }

    @DoNotStrip
    public void allocationCallback(@Nullable Object obj, long j, @Nullable String str) {
        Object objValueOf;
        Reference phantomTrackingReference;
        if (obj == null) {
            this.mSingleLong[0] = j;
            if (this.mTrackByType && str != null) {
                this.mSingleString[0] = str;
            }
            this.mDeallocationListener.onDeallocation(this.mSingleLong, this.mSingleString, 1);
            this.mSingleString[0] = null;
            return;
        }
        if (this.mRefQueue != null) {
            if (this.mTrackByType) {
                objValueOf = obj.getClass();
            } else {
                objValueOf = Long.valueOf(j);
            }
            if (this.mUseWeakRef) {
                phantomTrackingReference = new WeakTrackingReference(obj, this.mRefQueue, objValueOf);
            } else {
                phantomTrackingReference = new PhantomTrackingReference(obj, this.mRefQueue, objValueOf);
            }
            synchronized (this.mReferenceSet) {
                this.mReferenceSet.add(phantomTrackingReference);
            }
        }
    }
}
