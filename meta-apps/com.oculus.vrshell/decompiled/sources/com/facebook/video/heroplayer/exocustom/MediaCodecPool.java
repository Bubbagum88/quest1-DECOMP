package com.facebook.video.heroplayer.exocustom;

import android.os.Build;
import android.os.SystemClock;
import android.text.TextUtils;
import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.video.heroplayer.exocustom.MediaCodecPoolTracker;
import com.facebook.video.heroplayer.remotecodec.client.CodecSupplier;
import com.facebook.video.heroplayer.remotecodec.client.LocalMediaCodec;
import com.facebook.video.heroplayer.remotecodec.client.MediaCodecAdapter;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.LinkedList;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.ConcurrentLinkedQueue;
import java.util.concurrent.CopyOnWriteArraySet;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class MediaCodecPool {
    public static final MediaCodecPool sMediaCodecPool = new MediaCodecPool();
    private MediaCodecPoolTracker mMediaCodecPoolTracker;
    private Boolean useConcurrentCollections;
    volatile Map<String, Set<MediaCodecAdapter>> mCodecNameToCodecSetMap = new HashMap();
    private final MediaCodecPoolOptimized mMediaCodecPoolOptimized = new MediaCodecPoolOptimized();
    int mCount = 0;
    volatile long mLastReleasetime = -1;
    private final Object mGeneralLock = new Object();

    static /* synthetic */ int access$708(MediaCodecPool mediaCodecPool) {
        int i = mediaCodecPool.mCount;
        mediaCodecPool.mCount = i + 1;
        return i;
    }

    static /* synthetic */ int access$710(MediaCodecPool mediaCodecPool) {
        int i = mediaCodecPool.mCount;
        mediaCodecPool.mCount = i - 1;
        return i;
    }

    MediaCodecPool() {
    }

    public final MediaCodecAdapter acquire(boolean z, MediaCodecSetting mediaCodecSetting, MediaCodecPoolTracker mediaCodecPoolTracker, MediaCodecPoolTracker.Source source, String str, CodecSupplier codecSupplier) throws MediaCodecInitializationException {
        initTracker(mediaCodecPoolTracker);
        if (this.useConcurrentCollections == null) {
            synchronized (this) {
                if (this.useConcurrentCollections == null) {
                    this.useConcurrentCollections = Boolean.valueOf(mediaCodecSetting.useMediaCodecPoolingConcurrentCollections);
                    if (this.useConcurrentCollections.booleanValue()) {
                        this.mCodecNameToCodecSetMap = new ConcurrentHashMap();
                    }
                }
            }
        }
        if (!mediaCodecSetting.enableMediaCodecReuseOptimizeLock) {
            return acquireOriginal(z, mediaCodecSetting, source, str, codecSupplier);
        }
        return this.mMediaCodecPoolOptimized.acquire(z, mediaCodecSetting, source, str, codecSupplier);
    }

    /* JADX WARN: Removed duplicated region for block: B:31:0x0061  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void release(boolean r7, com.facebook.video.heroplayer.exocustom.MediaCodecSetting r8, com.facebook.video.heroplayer.exocustom.MediaCodecPoolTracker r9, com.facebook.video.heroplayer.exocustom.MediaCodecPoolTracker.Source r10, java.lang.String r11, com.facebook.video.heroplayer.remotecodec.client.MediaCodecAdapter r12) throws java.lang.Throwable {
        /*
            r6 = this;
            r6.initTracker(r9)
            boolean r9 = r8.enableMediaCodecReuseOptimizeLock
            if (r9 == 0) goto L12
            com.facebook.video.heroplayer.exocustom.MediaCodecPool$MediaCodecPoolOptimized r0 = r6.mMediaCodecPoolOptimized
            r1 = r7
            r2 = r8
            r3 = r10
            r4 = r11
            r5 = r12
            r0.release(r1, r2, r3, r4, r5)
            return
        L12:
            boolean r9 = r6.safeUsePooling(r7, r8)
            if (r9 == 0) goto L9d
            boolean r9 = shouldUsePoolingForCodec(r11, r8)
            if (r9 == 0) goto L9d
            monitor-enter(r6)
            int r9 = r6.mCount     // Catch: java.lang.Throwable -> L9a
            int r0 = r8.maxMediaCodecInstancesTotal     // Catch: java.lang.Throwable -> L9a
            r1 = 0
            r2 = 1
            if (r9 >= r0) goto L5e
            java.util.Map<java.lang.String, java.util.Set<com.facebook.video.heroplayer.remotecodec.client.MediaCodecAdapter>> r9 = r6.mCodecNameToCodecSetMap     // Catch: java.lang.Throwable -> L9a
            java.lang.Object r9 = r9.get(r11)     // Catch: java.lang.Throwable -> L9a
            java.util.Set r9 = (java.util.Set) r9     // Catch: java.lang.Throwable -> L9a
            if (r9 != 0) goto L3a
            java.util.Set r9 = r6.createCodecSet()     // Catch: java.lang.Throwable -> L9a
            java.util.Map<java.lang.String, java.util.Set<com.facebook.video.heroplayer.remotecodec.client.MediaCodecAdapter>> r0 = r6.mCodecNameToCodecSetMap     // Catch: java.lang.Throwable -> L9a
            r0.put(r11, r9)     // Catch: java.lang.Throwable -> L9a
        L3a:
            boolean r0 = r9.contains(r12)     // Catch: java.lang.Throwable -> L9a
            if (r0 == 0) goto L41
            goto L5f
        L41:
            if (r7 == 0) goto L47
            boolean r0 = r8.enablePoolingForVideo     // Catch: java.lang.Throwable -> L9a
            if (r0 != 0) goto L4d
        L47:
            if (r7 != 0) goto L5e
            boolean r0 = r8.enablePoolingForAudio     // Catch: java.lang.Throwable -> L9a
            if (r0 == 0) goto L5e
        L4d:
            int r0 = r9.size()     // Catch: java.lang.Throwable -> L9a
            int r3 = r8.maxMediaCodecInstancesPerCodecName     // Catch: java.lang.Throwable -> L9a
            if (r0 >= r3) goto L5e
            r9.add(r12)     // Catch: java.lang.Throwable -> L9a
            int r9 = r6.mCount     // Catch: java.lang.Throwable -> L9a
            int r9 = r9 + r2
            r6.mCount = r9     // Catch: java.lang.Throwable -> L9a
            goto L5f
        L5e:
            r1 = 1
        L5f:
            if (r1 != 0) goto L98
            r0 = -1
            long r3 = android.os.SystemClock.elapsedRealtime()     // Catch: java.lang.Throwable -> L7b java.lang.IllegalStateException -> L7d
            r6.mLastReleasetime = r3     // Catch: java.lang.Throwable -> L7b java.lang.IllegalStateException -> L7d
            r12.reset()     // Catch: java.lang.Throwable -> L7b java.lang.IllegalStateException -> L7d
            com.facebook.video.heroplayer.exocustom.MediaCodecPoolTracker r9 = r6.getTracker()     // Catch: java.lang.Throwable -> L7b java.lang.IllegalStateException -> L7d
            int r3 = r12.hashCode()     // Catch: java.lang.Throwable -> L7b java.lang.IllegalStateException -> L7d
            r9.reportCodecReturnedToPool(r10, r3)     // Catch: java.lang.Throwable -> L7b java.lang.IllegalStateException -> L7d
            r6.mLastReleasetime = r0     // Catch: java.lang.Throwable -> L9a
            monitor-exit(r6)     // Catch: java.lang.Throwable -> L9a
            return
        L7b:
            r7 = move-exception
            goto L95
        L7d:
            java.util.Map<java.lang.String, java.util.Set<com.facebook.video.heroplayer.remotecodec.client.MediaCodecAdapter>> r9 = r6.mCodecNameToCodecSetMap     // Catch: java.lang.Throwable -> L7b
            java.lang.Object r9 = r9.get(r11)     // Catch: java.lang.Throwable -> L7b
            java.util.Set r9 = (java.util.Set) r9     // Catch: java.lang.Throwable -> L7b
            if (r9 == 0) goto L92
            boolean r9 = r9.remove(r12)     // Catch: java.lang.Throwable -> L7b
            if (r9 == 0) goto L92
            int r9 = r6.mCount     // Catch: java.lang.Throwable -> L7b
            int r9 = r9 - r2
            r6.mCount = r9     // Catch: java.lang.Throwable -> L7b
        L92:
            r6.mLastReleasetime = r0     // Catch: java.lang.Throwable -> L9a
            goto L98
        L95:
            r6.mLastReleasetime = r0     // Catch: java.lang.Throwable -> L9a
            throw r7     // Catch: java.lang.Throwable -> L9a
        L98:
            monitor-exit(r6)     // Catch: java.lang.Throwable -> L9a
            goto L9d
        L9a:
            r7 = move-exception
            monitor-exit(r6)
            throw r7
        L9d:
            boolean r9 = r8.skipMediaCodecStopOnRelease     // Catch: java.lang.Throwable -> Lc4
            if (r9 == 0) goto La7
            if (r7 != 0) goto Laa
            boolean r7 = r8.skipAudioMediaCodecStopOnRelease     // Catch: java.lang.Throwable -> Lc4
            if (r7 != 0) goto Laa
        La7:
            r12.stop()     // Catch: java.lang.Throwable -> Lc4
        Laa:
            com.facebook.video.heroplayer.exocustom.MediaCodecPoolTracker r7 = r6.getTracker()
            int r8 = r12.hashCode()
            r7.reportCodecReleasing(r10, r8)
            r12.release()
            com.facebook.video.heroplayer.exocustom.MediaCodecPoolTracker r7 = r6.getTracker()
            int r8 = r12.hashCode()
            r7.reportCodecReleased(r10, r8)
            return
        Lc4:
            r7 = move-exception
            com.facebook.video.heroplayer.exocustom.MediaCodecPoolTracker r8 = r6.getTracker()
            int r9 = r12.hashCode()
            r8.reportCodecReleasing(r10, r9)
            r12.release()
            com.facebook.video.heroplayer.exocustom.MediaCodecPoolTracker r8 = r6.getTracker()
            int r9 = r12.hashCode()
            r8.reportCodecReleased(r10, r9)
            throw r7
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.video.heroplayer.exocustom.MediaCodecPool.release(boolean, com.facebook.video.heroplayer.exocustom.MediaCodecSetting, com.facebook.video.heroplayer.exocustom.MediaCodecPoolTracker, com.facebook.video.heroplayer.exocustom.MediaCodecPoolTracker$Source, java.lang.String, com.facebook.video.heroplayer.remotecodec.client.MediaCodecAdapter):void");
    }

    public final void clearAll(boolean z) {
        if (z) {
            this.mMediaCodecPoolOptimized.clearAll();
            return;
        }
        LinkedList linkedList = null;
        synchronized (this) {
            for (Set<MediaCodecAdapter> set : this.mCodecNameToCodecSetMap.values()) {
                for (MediaCodecAdapter mediaCodecAdapter : set) {
                    if (linkedList == null) {
                        linkedList = new LinkedList();
                    }
                    linkedList.add(mediaCodecAdapter);
                }
                set.clear();
            }
            this.mCodecNameToCodecSetMap.clear();
            this.mCount = 0;
        }
        if (linkedList != null) {
            Iterator it = linkedList.iterator();
            while (it.hasNext()) {
                MediaCodecAdapter mediaCodecAdapter2 = (MediaCodecAdapter) it.next();
                try {
                    try {
                        mediaCodecAdapter2.stop();
                        mediaCodecAdapter2.release();
                    } catch (Throwable th) {
                        mediaCodecAdapter2.release();
                        throw th;
                    }
                } catch (Exception unused) {
                }
            }
            linkedList.clear();
        }
    }

    private MediaCodecAdapter acquireOriginal(boolean z, MediaCodecSetting mediaCodecSetting, MediaCodecPoolTracker.Source source, String str, CodecSupplier codecSupplier) throws MediaCodecInitializationException {
        MediaCodecAdapter mediaCodecAdapterCreateMediaCodecAdapter;
        if (safeUsePooling(z, mediaCodecSetting) && shouldUsePoolingForCodec(str, mediaCodecSetting)) {
            synchronized (this) {
                Set<MediaCodecAdapter> set = this.mCodecNameToCodecSetMap.get(str);
                if (set != null && !set.isEmpty()) {
                    this.mCount--;
                    Iterator<MediaCodecAdapter> it = set.iterator();
                    MediaCodecAdapter next = it.next();
                    it.remove();
                    getTracker().reportCodecAcquiredFromPool(z, str, source, next.hashCode());
                    return next;
                }
            }
        }
        try {
            MediaCodecPoolTracker.CreatingEvent creatingEventReportCodecCreating = getTracker().reportCodecCreating(z, str, source);
            if (mediaCodecSetting.enableAsynchronousBufferQueueing) {
                mediaCodecAdapterCreateMediaCodecAdapter = codecSupplier.createMediaCodec(z, str);
            } else {
                mediaCodecAdapterCreateMediaCodecAdapter = this.mMediaCodecPoolOptimized.createMediaCodecAdapter(z, str);
            }
            getTracker().reportCodecCreated(creatingEventReportCodecCreating, mediaCodecAdapterCreateMediaCodecAdapter.hashCode());
            return mediaCodecAdapterCreateMediaCodecAdapter;
        } catch (Exception e) {
            throw new MediaCodecInitializationException(str, e);
        }
    }

    public final synchronized int getCount() {
        return this.mCount;
    }

    boolean safeUsePooling(boolean z, MediaCodecSetting mediaCodecSetting) {
        if (!mediaCodecSetting.enableCodecDeadlockFix || this.mLastReleasetime == -1 || SystemClock.elapsedRealtime() - this.mLastReleasetime <= 5000) {
            return usePooling(z, mediaCodecSetting);
        }
        return false;
    }

    static boolean shouldUsePoolingForCodec(String str, MediaCodecSetting mediaCodecSetting) {
        String str2 = mediaCodecSetting.useMediaCodecPoolingForCodecByName;
        if (TextUtils.isEmpty(str2)) {
            return true;
        }
        return str2.equals(str);
    }

    public static boolean usePooling(boolean z, MediaCodecSetting mediaCodecSetting) {
        if (Build.VERSION.SDK_INT < 21) {
            return false;
        }
        if (z && mediaCodecSetting.enablePoolingForVideo) {
            return true;
        }
        return !z && mediaCodecSetting.enablePoolingForAudio;
    }

    class MediaCodecPoolOptimized {
        private boolean sReleaseThreadStarted = false;
        final ConcurrentLinkedQueue<CodecMetadata> mMediaCodecForRelease = new ConcurrentLinkedQueue<>();

        MediaCodecPoolOptimized() {
        }

        /* JADX WARN: Removed duplicated region for block: B:79:0x00f4  */
        /* JADX WARN: Removed duplicated region for block: B:83:0x00fe  */
        /* JADX WARN: Removed duplicated region for block: B:87:0x0107  */
        /* JADX WARN: Removed duplicated region for block: B:89:0x010f  */
        /* JADX WARN: Type inference failed for: r3v15, types: [java.util.Map<java.lang.String, java.util.Set<com.facebook.video.heroplayer.remotecodec.client.MediaCodecAdapter>>] */
        /* JADX WARN: Type inference failed for: r3v16, types: [int] */
        /* JADX WARN: Type inference failed for: r3v17 */
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        void release(boolean r16, com.facebook.video.heroplayer.exocustom.MediaCodecSetting r17, final com.facebook.video.heroplayer.exocustom.MediaCodecPoolTracker.Source r18, java.lang.String r19, com.facebook.video.heroplayer.remotecodec.client.MediaCodecAdapter r20) throws java.lang.Throwable {
            /*
                Method dump skipped, instructions count: 302
                To view this dump add '--comments-level debug' option
            */
            throw new UnsupportedOperationException("Method not decompiled: com.facebook.video.heroplayer.exocustom.MediaCodecPool.MediaCodecPoolOptimized.release(boolean, com.facebook.video.heroplayer.exocustom.MediaCodecSetting, com.facebook.video.heroplayer.exocustom.MediaCodecPoolTracker$Source, java.lang.String, com.facebook.video.heroplayer.remotecodec.client.MediaCodecAdapter):void");
        }

        void releaseMediaCodec$4e4619ff(MediaCodecSetting mediaCodecSetting, MediaCodecPoolTracker.Source source, Boolean bool, MediaCodecAdapter mediaCodecAdapter) {
            try {
                if (!mediaCodecSetting.skipMediaCodecStopOnRelease || (!bool.booleanValue() && !mediaCodecSetting.skipAudioMediaCodecStopOnRelease)) {
                    mediaCodecAdapter.stop();
                }
            } finally {
                MediaCodecPool.this.getTracker().reportCodecReleasing(source, mediaCodecAdapter.hashCode());
                mediaCodecAdapter.release();
                MediaCodecPool.this.getTracker().reportCodecReleased(source, mediaCodecAdapter.hashCode());
            }
        }

        MediaCodecAdapter acquire(boolean z, MediaCodecSetting mediaCodecSetting, MediaCodecPoolTracker.Source source, String str, CodecSupplier codecSupplier) throws MediaCodecInitializationException {
            MediaCodecAdapter mediaCodecAdapterCreateMediaCodecAdapter;
            Set<MediaCodecAdapter> set;
            if (MediaCodecPool.this.safeUsePooling(z, mediaCodecSetting)) {
                MediaCodecPool mediaCodecPool = MediaCodecPool.this;
                if (MediaCodecPool.shouldUsePoolingForCodec(str, mediaCodecSetting)) {
                    synchronized (MediaCodecPool.this.mCodecNameToCodecSetMap) {
                        set = MediaCodecPool.this.mCodecNameToCodecSetMap.get(str);
                    }
                    if (set != null) {
                        synchronized (set) {
                            if (!set.isEmpty()) {
                                MediaCodecPool.access$710(MediaCodecPool.this);
                                Iterator<MediaCodecAdapter> it = set.iterator();
                                MediaCodecAdapter next = it.next();
                                it.remove();
                                MediaCodecPool.this.getTracker().reportCodecAcquiredFromPool(z, str, source, next.hashCode());
                                return next;
                            }
                        }
                    }
                }
            }
            try {
                MediaCodecPoolTracker.CreatingEvent creatingEventReportCodecCreating = MediaCodecPool.this.getTracker().reportCodecCreating(z, str, source);
                if (mediaCodecSetting.enableAsynchronousBufferQueueing) {
                    mediaCodecAdapterCreateMediaCodecAdapter = codecSupplier.createMediaCodec(z, str);
                } else {
                    mediaCodecAdapterCreateMediaCodecAdapter = createMediaCodecAdapter(z, str);
                }
                MediaCodecPool.this.getTracker().reportCodecCreated(creatingEventReportCodecCreating, mediaCodecAdapterCreateMediaCodecAdapter.hashCode());
                return mediaCodecAdapterCreateMediaCodecAdapter;
            } catch (Exception e) {
                throw new MediaCodecInitializationException(str, e);
            }
        }

        void clearAll() {
            LinkedList linkedList;
            synchronized (MediaCodecPool.this.mCodecNameToCodecSetMap) {
                linkedList = null;
                for (Set<MediaCodecAdapter> set : MediaCodecPool.this.mCodecNameToCodecSetMap.values()) {
                    for (MediaCodecAdapter mediaCodecAdapter : set) {
                        if (linkedList == null) {
                            linkedList = new LinkedList();
                        }
                        linkedList.add(mediaCodecAdapter);
                    }
                    set.clear();
                }
                MediaCodecPool.this.mCodecNameToCodecSetMap.clear();
                MediaCodecPool.this.mCount = 0;
            }
            if (linkedList != null) {
                Iterator it = linkedList.iterator();
                while (it.hasNext()) {
                    MediaCodecAdapter mediaCodecAdapter2 = (MediaCodecAdapter) it.next();
                    try {
                        try {
                            mediaCodecAdapter2.stop();
                            mediaCodecAdapter2.release();
                        } catch (Throwable th) {
                            mediaCodecAdapter2.release();
                            throw th;
                        }
                    } catch (Exception unused) {
                    }
                }
                linkedList.clear();
            }
        }

        void removeFromPool(String str, MediaCodecAdapter mediaCodecAdapter) {
            Set<MediaCodecAdapter> set;
            synchronized (MediaCodecPool.this.mCodecNameToCodecSetMap) {
                set = MediaCodecPool.this.mCodecNameToCodecSetMap.get(str);
            }
            if (set != null) {
                synchronized (set) {
                    if (set.remove(mediaCodecAdapter)) {
                        MediaCodecPool.access$710(MediaCodecPool.this);
                    }
                }
            }
        }

        MediaCodecAdapter createMediaCodecAdapter(boolean z, String str) throws Exception {
            if (z && str.equals("meta.dav1d.av1.decoder")) {
                try {
                    return (MediaCodecAdapter) Class.forName("exoplayer2.av1.src.Dav1dMediaCodecAdapter").getConstructor(new Class[0]).newInstance(new Object[0]);
                } catch (Exception e) {
                    Log.w("MediaCodecPoolOptimized", String.format("Exception when trying to instantiate %s: %s", "exoplayer2.av1.src.Dav1dMediaCodecAdapter", e.getMessage()));
                }
            }
            return new LocalMediaCodec(str);
        }
    }

    private void initTracker(MediaCodecPoolTracker mediaCodecPoolTracker) {
        if (this.mMediaCodecPoolTracker == null) {
            this.mMediaCodecPoolTracker = mediaCodecPoolTracker;
        }
    }

    Set<MediaCodecAdapter> createCodecSet() {
        Boolean bool = this.useConcurrentCollections;
        if (bool != null && bool.booleanValue()) {
            return new CopyOnWriteArraySet();
        }
        return new HashSet();
    }

    MediaCodecPoolTracker getTracker() {
        MediaCodecPoolTracker mediaCodecPoolTracker = this.mMediaCodecPoolTracker;
        return mediaCodecPoolTracker != null ? mediaCodecPoolTracker : NoOpMediaCodecPoolTracker.INSTANCE;
    }

    class CodecMetadata {
        public boolean appendCodecSet;
        public MediaCodecAdapter codec;
        public String codecName;
        public boolean isVideo;
        public MediaCodecSetting mediaCodecSetting;
        public boolean safeUsePooling;

        public CodecMetadata(MediaCodecAdapter mediaCodecAdapter, MediaCodecSetting mediaCodecSetting, String str, boolean z, boolean z2, boolean z3) {
            this.codec = mediaCodecAdapter;
            this.mediaCodecSetting = mediaCodecSetting;
            this.codecName = str;
            this.isVideo = z;
            this.appendCodecSet = z2;
            this.safeUsePooling = z3;
        }
    }
}
