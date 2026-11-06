package com.facebook.video.heroplayer.service.heroexoplayer2;

import X.AbstractC011305c;
import X.AbstractC03240Dw;
import X.AbstractC04250Hz;
import X.AbstractC06100Pi;
import X.AbstractC10410d4;
import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass004;
import X.C002200u;
import X.C004301v;
import X.C004802b;
import X.C00N;
import X.C010204r;
import X.C011105a;
import X.C011205b;
import X.C011505e;
import X.C012305n;
import X.C012605r;
import X.C013205x;
import X.C019708v;
import X.C01T;
import X.C01Y;
import X.C02450As;
import X.C02C;
import X.C03440Eq;
import X.C03740Fx;
import X.C04470Iy;
import X.C04650Jq;
import X.C05740Ny;
import X.C05R;
import X.C05S;
import X.C05T;
import X.C05X;
import X.C05Y;
import X.C05q;
import X.C06Q;
import X.C07C;
import X.C0CP;
import X.C0FL;
import X.C0FR;
import X.C0GD;
import X.C0H9;
import X.C0IZ;
import X.C0K4;
import X.C0M9;
import X.C0MM;
import X.C0O0;
import X.C0PM;
import X.C0SU;
import X.C0TS;
import X.C0TY;
import X.C12060fs;
import X.EnumC001800q;
import X.EnumC001900r;
import X.EnumC004501y;
import X.EnumC012405o;
import X.InterfaceC011405d;
import X.InterfaceC011605g;
import X.InterfaceC013506a;
import android.net.Uri;
import android.os.Handler;
import android.os.Trace;
import android.text.TextUtils;
import androidx.media3.common.util.Util;
import com.facebook.breakpad.BreakpadManager;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.exoplayer.monitor.Dav1dDecoderEventListener;
import com.facebook.exoplayer.monitor.VpsEventCallback;
import com.facebook.video.heroplayer.service.heroexoplayer2.HeroExoPlayer2EventListener;
import com.facebook.video.heroplayer.setting.HeroPlayerSetting;
import java.io.IOException;
import java.nio.ByteBuffer;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collections;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.PriorityQueue;
import java.util.concurrent.atomic.AtomicInteger;
import org.json.JSONArray;
import org.json.JSONException;

/* loaded from: classes.dex */
public class HeroExoPlayer2EventListener implements C0TS, C0TY, Dav1dDecoderEventListener, C0K4, C0M9 {
    public static final AtomicInteger AUDIO_TRACKS_ALLOCATED = new AtomicInteger(0);
    public static final C013205x AUDIO_TRACK_RELEASED = new C013205x();
    public static final int DEFAULT_ERA_REPEAT_COUNT_FLUSH_THRESHOLD = 5;
    public static final String MOQ_URI_SCHEME = "moq";
    public static final String TAG = "Hero2EventListener";
    public int mAudioChunkLoadFailureCount;
    public int mAudioInitLoadFailureCount;
    public C012605r mDecoderCounters;
    public final boolean mDisableTextRendererOn404InitSegmentLoadError;
    public final boolean mDisableTextRendererOn404LoadError;
    public final boolean mDisableTextRendererOn500InitSegmentLoadError;
    public final boolean mDisableTextRendererOn500LoadError;
    public final boolean mDisableTextTrackOnMissingTextAdaptationSet;
    public int mEraCurrentEventRepeatCount;
    public int mEraLoaderEventSequenceNumber;
    public int mEraRepeatCountFlushThreshold;
    public String mFailedRequestType;
    public final HeroPlayerSetting mHeroPlayerSetting;
    public final InterfaceC011405d mHeroServicePlayer;
    public Integer mLastHttpStatus;
    public IOException mLastLoadException;
    public IOException mLastManifestLoadException;
    public EnumC001800q mLastRetryErrorCode;
    public final InterfaceC011605g mLiveTraceFrameTracker;
    public final C05S mLiveTraceLogger;
    public long mLoadDiagnosticsGeneration;
    public int mManifestLoadFailureCount;
    public C011105a mManifestTransferEventTracker;
    public final boolean mSurfaceMPDFailoverImmediately;
    public int mVideoChunkLoadFailureCount;
    public int mVideoInitLoadFailureCount;
    public C010204r mVideoPlayRequest;
    public String mVideoCodec = "";
    public boolean mIsExpiredCdnUrlErrorReported = false;
    public boolean mIsImmediate403IssueReported = false;
    public final HashMap<Long, Long> mRelevantLoads = new HashMap<>();
    public long mLastLoadErrorTimeMs = -9223372036854775807L;
    public long mLastManifestLoadSuccessTimeMs = -9223372036854775807L;
    public long mLastMediaLoadSuccessTimeMs = -9223372036854775807L;
    public long mLoadDiagnosticsResetTimeMs = -9223372036854775807L;

    public HeroExoPlayer2EventListener(InterfaceC011405d interfaceC011405d, C05S c05s, InterfaceC011605g interfaceC011605g, int i, boolean z, boolean z2, boolean z3, boolean z4, boolean z5, boolean z6, HeroPlayerSetting heroPlayerSetting) {
        this.mHeroServicePlayer = interfaceC011405d;
        this.mLiveTraceLogger = c05s;
        this.mLiveTraceFrameTracker = interfaceC011605g;
        this.mEraRepeatCountFlushThreshold = i <= 0 ? 5 : i;
        this.mDisableTextRendererOn404LoadError = z;
        this.mDisableTextRendererOn404InitSegmentLoadError = z2;
        this.mDisableTextRendererOn500InitSegmentLoadError = z4;
        this.mDisableTextRendererOn500LoadError = z3;
        this.mSurfaceMPDFailoverImmediately = z5;
        this.mDisableTextTrackOnMissingTextAdaptationSet = z6;
        this.mHeroPlayerSetting = heroPlayerSetting;
    }

    public static Long ageMs(long j, long j2) {
        if (j2 == -9223372036854775807L || j2 > j) {
            return null;
        }
        return Long.valueOf(j - j2);
    }

    private synchronized long getLoadDiagnosticsGeneration() {
        return this.mLoadDiagnosticsGeneration;
    }

    public static C03440Eq getParcelableFromFormat(C0SU c0su) {
        C04650Jq c04650JqA00 = C04650Jq.A00(c0su);
        if (c0su == null) {
            return null;
        }
        String str = c0su.A0Y;
        String str2 = c0su.A0b;
        int i = c0su.A0Q;
        int i2 = c0su.A0D;
        float f = c0su.A01;
        int i3 = c0su.A06;
        int i4 = c0su.A0L;
        int i5 = c0su.A05;
        String str3 = c0su.A0a;
        String str4 = c0su.A0W;
        String str5 = c04650JqA00.A0A;
        String str6 = c04650JqA00.A08;
        String str7 = c04650JqA00.A09;
        String str8 = c04650JqA00.A07;
        String str9 = c04650JqA00.A0B;
        String str10 = c04650JqA00.A05;
        boolean z = c04650JqA00.A0M;
        boolean z2 = c04650JqA00.A0N;
        boolean z3 = c04650JqA00.A0J;
        boolean z4 = c04650JqA00.A0I;
        boolean z5 = c04650JqA00.A0H;
        boolean z6 = c04650JqA00.A0G;
        boolean z7 = c04650JqA00.A0F;
        boolean z8 = c04650JqA00.A0E;
        boolean z9 = c04650JqA00.A0O;
        boolean z10 = c04650JqA00.A0L;
        int i6 = c04650JqA00.A02;
        return new C03440Eq(str, str2, str3, str4, str5, str6, str7, str8, str9, str10, c0su.A0X, c04650JqA00.A0C, f, i, i2, i3, i4, i5, i6, c0su.A0J, z, z2, z3, z4, z5, z6, z7, z8, z9, z10);
    }

    public static String getRelevantRequestType(C05740Ny c05740Ny) {
        int i = c05740Ny.A00;
        if (i == 4) {
            return "manifest";
        }
        if (i == 1) {
            int i2 = c05740Ny.A02;
            if (i2 == 2) {
                return "chunk_video";
            }
            if (i2 == 1) {
                return "chunk_audio";
            }
            return null;
        }
        if (i != 2) {
            return null;
        }
        int i3 = c05740Ny.A02;
        if (i3 == 2) {
            return "init_video";
        }
        if (i3 == 1) {
            return "init_audio";
        }
        return null;
    }

    /* JADX WARN: Type inference failed for: r1v1, types: [java.util.AbstractCollection, java.util.ArrayList, java.util.List] */
    public static String getWebvttTextRepresentationLanguage(C04470Iy c04470Iy) {
        String str;
        ?? A03 = C0GD.A03(c04470Iy);
        if (A03 == 0 || A03.isEmpty() || (str = AbstractC04250Hz.A00(A03, 0).A0a) == null) {
            return null;
        }
        return str;
    }

    private void handleWebvttCaptionsOnManifestCompleted(C04470Iy c04470Iy, C04470Iy c04470Iy2) {
        if (this.mVideoPlayRequest.A03.A06()) {
            String webvttTextRepresentationLanguage = getWebvttTextRepresentationLanguage(c04470Iy2);
            if (!c04470Iy2.A0Y || webvttTextRepresentationLanguage == null) {
                return;
            }
            String webvttTextRepresentationLanguage2 = getWebvttTextRepresentationLanguage(c04470Iy);
            if (shouldDisableCaptioning(webvttTextRepresentationLanguage2, c04470Iy)) {
                this.mHeroServicePlayer.A4M(false);
                return;
            }
            if (shouldEnableCaptioning(webvttTextRepresentationLanguage, webvttTextRepresentationLanguage2)) {
                AnonymousClass004 anonymousClass004 = (AnonymousClass004) this.mHeroServicePlayer;
                Trace.beginSection("HeroServicePlayer.setSubtitleLanguage");
                try {
                    AnonymousClass004.A12(anonymousClass004.A0W.obtainMessage(33, new C004301v(webvttTextRepresentationLanguage2, Collections.EMPTY_LIST, true)), anonymousClass004);
                } finally {
                    Trace.endSection();
                }
            }
        }
    }

    private boolean isFromBeforeLoadDiagnosticsReset(C0H9 c0h9) {
        long j = this.mLoadDiagnosticsResetTimeMs;
        return j != -9223372036854775807L && c0h9.A00 <= j;
    }

    private boolean isStartedBufferingDiagnosticsEnabled() {
        return this.mHeroPlayerSetting.loggerSDKConfig.mEnableDashLiveStartedBufferingDiagnostics;
    }

    public static Integer responseCodeOf(IOException iOException) {
        int i = 0;
        while (iOException != null) {
            if (iOException instanceof C05q) {
                return Integer.valueOf(((C05q) iOException).responseCode);
            }
            Throwable cause = iOException.getCause();
            if (cause == iOException) {
                return null;
            }
            i++;
            iOException = cause;
            if (i >= 10) {
                return null;
            }
        }
        return null;
    }

    public static boolean shouldDisableCaptioning(String str, C04470Iy c04470Iy) {
        if (c04470Iy.A0Y) {
            if (str != null) {
                return false;
            }
            AbstractC03240Dw.A03("HeroService", TAG, "Encountered Manifest with usingASRCaptions=true but without a text adaptationSet");
        }
        return true;
    }

    private boolean shouldEnableCaptioning(String str, String str2) {
        return this.mHeroPlayerSetting.enableTextTrackWithKnownLanguage && "default".equals(str) && !"default".equals(str2);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public boolean shouldTrackLoadDiagnostics() {
        C010204r c010204r;
        return this.mHeroPlayerSetting.loggerSDKConfig.mEnableDashLiveStartedBufferingDiagnostics && (c010204r = this.mVideoPlayRequest) != null && c010204r.A03.A06();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public synchronized void trackLoadCompleted(long j, C0H9 c0h9, C05740Ny c05740Ny) {
        int i;
        if (j == this.mLoadDiagnosticsGeneration && this.mRelevantLoads.remove(Long.valueOf(c0h9.A02)) != null && !isFromBeforeLoadDiagnosticsReset(c0h9)) {
            int i2 = c05740Ny.A00;
            if (i2 == 4) {
                this.mLastManifestLoadSuccessTimeMs = c0h9.A00;
            } else if (i2 == 1 && ((i = c05740Ny.A02) == 2 || i == 1)) {
                this.mLastMediaLoadSuccessTimeMs = c0h9.A00;
            }
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue
    java.lang.NullPointerException: Cannot invoke "java.util.List.iterator()" because the return value of "jadx.core.dex.visitors.regions.SwitchOverStringVisitor$SwitchData.getNewCases()" is null
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.restoreSwitchOverString(SwitchOverStringVisitor.java:109)
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.visitRegion(SwitchOverStringVisitor.java:66)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:77)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:82)
     */
    public synchronized void trackLoadError(long j, C0H9 c0h9, C05740Ny c05740Ny, IOException iOException) {
        String relevantRequestType;
        if (j == this.mLoadDiagnosticsGeneration && this.mRelevantLoads.remove(Long.valueOf(c0h9.A02)) != null && !isFromBeforeLoadDiagnosticsReset(c0h9) && (relevantRequestType = getRelevantRequestType(c05740Ny)) != null) {
            this.mFailedRequestType = relevantRequestType;
            this.mLastHttpStatus = responseCodeOf(iOException);
            this.mLastLoadErrorTimeMs = c0h9.A00;
            switch (relevantRequestType.hashCode()) {
                case -63710332:
                    if (relevantRequestType.equals("chunk_audio")) {
                        this.mAudioChunkLoadFailureCount++;
                        break;
                    }
                    break;
                case -44674007:
                    if (relevantRequestType.equals("chunk_video")) {
                        this.mVideoChunkLoadFailureCount++;
                        break;
                    }
                    break;
                case 130625071:
                    if (relevantRequestType.equals("manifest")) {
                        this.mManifestLoadFailureCount++;
                        break;
                    }
                    break;
                case 585062375:
                    if (relevantRequestType.equals("init_audio")) {
                        this.mAudioInitLoadFailureCount++;
                        break;
                    }
                    break;
                case 604098700:
                    if (relevantRequestType.equals("init_video")) {
                        this.mVideoInitLoadFailureCount++;
                        break;
                    }
                    break;
            }
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public synchronized void trackLoadFinished(long j, C0H9 c0h9) {
        if (j == this.mLoadDiagnosticsGeneration) {
            this.mRelevantLoads.remove(Long.valueOf(c0h9.A02));
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public synchronized void trackLoadStarted(long j, C0H9 c0h9, C05740Ny c05740Ny) {
        if (j == this.mLoadDiagnosticsGeneration && getRelevantRequestType(c05740Ny) != null) {
            AnonymousClass001.A1E(Long.valueOf(c0h9.A02), this.mRelevantLoads, c0h9.A00);
        }
    }

    public C0O0 createLoadDiagnosticsEventListenerForCurrentGeneration() {
        final long loadDiagnosticsGeneration = getLoadDiagnosticsGeneration();
        return new C0O0(this) { // from class: X.05U
            public final /* synthetic */ HeroExoPlayer2EventListener A01;

            {
                this.A01 = this;
            }

            @Override // X.C0O0
            public final /* synthetic */ void onDownstreamFormatChanged(int i, C0PM c0pm, C05740Ny c05740Ny) {
            }

            @Override // X.C0O0
            public final void onLoadCanceled(int i, C0PM c0pm, C0H9 c0h9, C05740Ny c05740Ny) {
                HeroExoPlayer2EventListener heroExoPlayer2EventListener = this.A01;
                if (heroExoPlayer2EventListener.shouldTrackLoadDiagnostics()) {
                    heroExoPlayer2EventListener.trackLoadFinished(loadDiagnosticsGeneration, c0h9);
                }
            }

            @Override // X.C0O0
            public final void onLoadCompleted(int i, C0PM c0pm, C0H9 c0h9, C05740Ny c05740Ny) {
                HeroExoPlayer2EventListener heroExoPlayer2EventListener = this.A01;
                if (heroExoPlayer2EventListener.shouldTrackLoadDiagnostics()) {
                    heroExoPlayer2EventListener.trackLoadCompleted(loadDiagnosticsGeneration, c0h9, c05740Ny);
                }
            }

            @Override // X.C0O0
            public final void onLoadError(int i, C0PM c0pm, C0H9 c0h9, C05740Ny c05740Ny, IOException iOException, boolean z) {
                HeroExoPlayer2EventListener heroExoPlayer2EventListener = this.A01;
                if (heroExoPlayer2EventListener.shouldTrackLoadDiagnostics()) {
                    heroExoPlayer2EventListener.trackLoadError(loadDiagnosticsGeneration, c0h9, c05740Ny, iOException);
                }
            }

            @Override // X.C0O0
            public final void onLoadStarted(int i, C0PM c0pm, C0H9 c0h9, C05740Ny c05740Ny, int i2) {
                HeroExoPlayer2EventListener heroExoPlayer2EventListener = this.A01;
                if (heroExoPlayer2EventListener.shouldTrackLoadDiagnostics()) {
                    heroExoPlayer2EventListener.trackLoadStarted(loadDiagnosticsGeneration, c0h9, c05740Ny);
                }
            }

            @Override // X.C0O0
            public final /* synthetic */ void onUpstreamDiscarded(int i, C0PM c0pm, C05740Ny c05740Ny) {
            }
        };
    }

    public void dispose(boolean z) {
        this.mHeroServicePlayer.AK0(z);
    }

    public void flush(int i, int i2, int i3) {
    }

    public synchronized C01Y getLoadDiagnosticsSnapshot(long j) {
        long j2;
        boolean z;
        long j3;
        Integer num;
        String str;
        Iterator itA0z = AnonymousClass002.A0z(this.mRelevantLoads);
        j2 = -9223372036854775807L;
        z = false;
        while (itA0z.hasNext()) {
            long jLongValue = ((Long) itA0z.next()).longValue();
            if (jLongValue != -9223372036854775807L && jLongValue <= j) {
                if (j2 == -9223372036854775807L || jLongValue < j2) {
                    j2 = jLongValue;
                }
                z = true;
            }
        }
        j3 = this.mLastLoadErrorTimeMs;
        if (j3 == -9223372036854775807L || j3 > j) {
            num = null;
            str = null;
        } else {
            str = this.mFailedRequestType;
            num = this.mLastHttpStatus;
        }
        return new C01Y(num, ageMs(j, j3), ageMs(j, this.mLastManifestLoadSuccessTimeMs), ageMs(j, this.mLastMediaLoadSuccessTimeMs), ageMs(j, j2), str, this.mManifestLoadFailureCount, this.mVideoChunkLoadFailureCount, this.mAudioChunkLoadFailureCount, this.mVideoInitLoadFailureCount, this.mAudioInitLoadFailureCount, z);
    }

    public void handleBuffer(ByteBuffer byteBuffer) {
        ByteBuffer byteBufferAllocate = ByteBuffer.allocate(byteBuffer.limit() - byteBuffer.position());
        byteBufferAllocate.put(byteBuffer);
        byteBufferAllocate.flip();
        ((AnonymousClass004) this.mHeroServicePlayer).A1w.AFU(byteBufferAllocate.array());
    }

    @Override // X.C0TS
    public /* synthetic */ void onAudioCodecError(Exception exc) {
    }

    public void onAudioCodecInitStart(String str) {
        ((AnonymousClass004) this.mHeroServicePlayer).A1w.ADi(str, false);
    }

    public void onAudioDataSummaryUpdated(int i) {
        ((AnonymousClass004) this.mHeroServicePlayer).A1w.ADM(i);
    }

    @Override // X.C0TS
    public void onAudioDecoderInitialized(String str, long j, long j2) {
        ((AnonymousClass004) this.mHeroServicePlayer).A1w.ADt(j2, str, false);
    }

    @Override // X.C0TS
    public /* synthetic */ void onAudioDecoderReleased(String str) {
    }

    @Override // X.C0TS
    public void onAudioDisabled(C012605r c012605r) {
    }

    @Override // X.C0TS
    public void onAudioEnabled(C012605r c012605r) {
    }

    @Override // X.C0TS
    public void onAudioInputFormatChanged(C0SU c0su, C06Q c06q) {
        ((AnonymousClass004) this.mHeroServicePlayer).A1w.ADP(getParcelableFromFormat(c0su));
    }

    @Override // X.C0TS
    public /* synthetic */ void onAudioPositionAdvancing(long j) {
    }

    public /* synthetic */ void onAudioSessionIdChanged(int i) {
    }

    @Override // X.C0TS
    public /* synthetic */ void onAudioSinkError(Exception exc) {
    }

    @Override // X.C0TS
    public void onAudioTrackInitialized(C07C c07c) {
        AUDIO_TRACKS_ALLOCATED.incrementAndGet();
    }

    @Override // X.C0TS
    public void onAudioTrackReleased(C07C c07c) {
        if (this.mHeroPlayerSetting.gen.audio_track_retry_by_player_eviction_retry_count > 0) {
            AUDIO_TRACK_RELEASED.A02();
        }
        AUDIO_TRACKS_ALLOCATED.decrementAndGet();
    }

    @Override // X.C0TS
    public void onAudioUnderrun(int i, long j, long j2) {
    }

    public void onConsecutiveDroppedFrames(int i, long j) {
        if (this.mHeroPlayerSetting.gen.min_consecutive_dropped_frames_notification_threshold > 0) {
            C00N.A01(this.mHeroServicePlayer, "onConsecutiveDroppedFrames count:%d, elapsedMs:%d", Integer.valueOf(i), Long.valueOf(j));
            AnonymousClass004 anonymousClass004 = (AnonymousClass004) ((AnonymousClass004) this.mHeroServicePlayer).A1w.A01;
            if (i >= 4) {
                anonymousClass004.A2A++;
                if (i >= 12) {
                    anonymousClass004.A2D++;
                }
            }
        }
    }

    @Override // X.C0O0
    public void onDownstreamFormatChanged(int i, C0PM c0pm, C05740Ny c05740Ny) {
        String str;
        C019708v c019708v;
        Uri uri;
        C0SU c0su = c05740Ny.A05;
        C03440Eq parcelableFromFormat = getParcelableFromFormat(c0su);
        C010204r c010204r = this.mVideoPlayRequest;
        String strA00 = (c010204r == null || (c019708v = c010204r.A03) == null || (uri = c019708v.A08) == null) ? "" : C0IZ.A00(uri, false);
        C03740Fx c03740FxA6b = ((AnonymousClass004) this.mHeroServicePlayer).A2Q.A0H.A6b();
        List<String> listA03 = c03740FxA6b != null ? c03740FxA6b.A03() : new ArrayList<>();
        if (c0su != null && (str = c0su.A0b) != null && str.contains("video/")) {
            if (!TextUtils.isEmpty(this.mVideoCodec) && !this.mVideoCodec.equals(str)) {
                ((AnonymousClass004) this.mHeroServicePlayer).A2f = true;
                if (this.mHeroPlayerSetting.enableMixeCodecManifestVideoCodecSwitchedLogging) {
                    ((AnonymousClass004) this.mHeroServicePlayer).A1w.AIK("MIXED_CODEC_MANIFEST", "MIXED_CODEC_MANIFEST", AbstractC10410d4.A0V("Video codec switched from ", this.mVideoCodec, " to ", str));
                }
            }
            this.mVideoCodec = str;
        }
        AnonymousClass004 anonymousClass004 = (AnonymousClass004) this.mHeroServicePlayer;
        Trace.beginSection("HeroServicePlayer.onDownstreamFormatChange");
        try {
            AnonymousClass004.A0k(anonymousClass004, "onDownstreamFormatChange format=%s", c0su);
            AnonymousClass004.A12(anonymousClass004.A0W.obtainMessage(39, c0su), anonymousClass004);
            Trace.endSection();
            AnonymousClass004 anonymousClass0042 = (AnonymousClass004) this.mHeroServicePlayer;
            anonymousClass0042.A1w.ADz(parcelableFromFormat, strA00, listA03, anonymousClass0042.A2f);
        } catch (Throwable th) {
            Trace.endSection();
            throw th;
        }
    }

    @Override // X.C0TY
    public void onDroppedFrames(int i, long j) {
        if (this.mHeroPlayerSetting.gen.dropped_frames_notification_threshold > 0) {
            C00N.A01(this.mHeroServicePlayer, "onDroppedFrames count:%d, elapsedMs:%d", Integer.valueOf(i), Long.valueOf(j));
        }
        AnonymousClass004 anonymousClass004 = (AnonymousClass004) ((AnonymousClass004) this.mHeroServicePlayer).A1w.A01;
        if (anonymousClass004.A0H > 0) {
            AnonymousClass004.A12(anonymousClass004.A0W.obtainMessage(57, new Object[]{Integer.valueOf(i), Long.valueOf(j)}), anonymousClass004);
        }
    }

    @Override // X.C0K4
    public void onErrorRecoveryAttempt(IOException iOException, String str, String str2) {
        try {
            C002200u c002200uA30 = this.mHeroServicePlayer.A30(C01T.A00(iOException, 2000), EnumC001900r.A0H);
            ((AnonymousClass004) this.mHeroServicePlayer).A1w.AEE(c002200uA30.A02.value, c002200uA30.A01.name(), c002200uA30.A03, c002200uA30.A04, str, str2, "");
        } catch (Exception e) {
            C00N.A00(this.mHeroServicePlayer, "onErrorRecoveryAttempt: caught exception, reason=%s, errorMsg=%s, url=%s", e, str2, iOException != null ? iOException.getMessage() : "null IOException", str);
        }
    }

    @Override // com.facebook.exoplayer.monitor.Dav1dDecoderEventListener
    public void onHdrFrameRendered() {
        AnonymousClass004 anonymousClass004 = (AnonymousClass004) this.mHeroServicePlayer;
        C0FL c0fl = anonymousClass004.A1y.loggerSDKConfig.gen;
        if (c0fl.enable_dropped_frames_metadata && c0fl.enable_hdr_frame_count_metadata) {
            anonymousClass004.A23.incrementAndGet();
        }
    }

    @Override // X.C0K4
    public void onImfEventEmsgReceived(byte[] bArr, String str, long j) {
        ((AnonymousClass004) this.mHeroServicePlayer).A1w.onImfEventEmsgReceived(bArr, str, j);
    }

    public /* synthetic */ void onLiveAvailableRangeChanged(long j, long j2) {
    }

    public void onLiveEmsg(byte[] bArr, String str, long j, long j2) {
        ((AnonymousClass004) this.mHeroServicePlayer).A1w.AF4(bArr, str, j, j2);
    }

    @Override // X.C0K4
    public void onLiveTraceEventMessage(Uri uri, String str) throws JSONException {
        C05Y c05y;
        HashMap map;
        if (this.mLiveTraceLogger == null || this.mLiveTraceFrameTracker == null || uri == null) {
            return;
        }
        if (MOQ_URI_SCHEME.equals(uri.getScheme())) {
            C05S c05s = this.mLiveTraceLogger;
            new C0CP(uri, null, 0L, -1L);
            ((C05R) c05s).A01 = System.currentTimeMillis();
        }
        String string = uri.toString();
        String str2 = this.mVideoPlayRequest.A03.A0Q;
        InterfaceC011605g interfaceC011605g = this.mLiveTraceFrameTracker;
        String str3 = C05Y.A0A;
        try {
            JSONArray jSONArray = new JSONArray(str);
            ArrayList arrayListA0u = AnonymousClass000.A0u(jSONArray.length());
            for (int i = 0; i < jSONArray.length(); i++) {
                try {
                    JSONArray jSONArray2 = jSONArray.getJSONArray(i);
                    arrayListA0u.add(new C011505e(jSONArray2.getLong(0), jSONArray2.getLong(1) * 1000));
                } catch (NumberFormatException e) {
                    AbstractC06100Pi.A06("LiveTrace", "Malformed live trace id/pts pair in JSON", e);
                }
            }
            C011505e[] c011505eArr = (C011505e[]) arrayListA0u.toArray(new C011505e[arrayListA0u.size()]);
            String str4 = null;
            if (c011505eArr == null || c011505eArr.length == 0) {
                return;
            }
            long j = c011505eArr[0].A01;
            C05T c05t = (C05T) interfaceC011605g;
            synchronized (interfaceC011605g) {
                PriorityQueue<C011205b> priorityQueue = c05t.A00;
                Iterator<C011205b> it = priorityQueue.iterator();
                while (true) {
                    if (it.hasNext()) {
                        C011205b next = it.next();
                        c05y = next.A02;
                        if (c05y.A07[next.A00].A01 == j) {
                            break;
                        }
                    } else {
                        synchronized (interfaceC011605g) {
                            Iterator<C011205b> it2 = priorityQueue.iterator();
                            while (it2.hasNext()) {
                                c05y = it2.next().A02;
                                if (c05y.A04 == null || !c05y.equals(string)) {
                                }
                            }
                        }
                        c05y = null;
                    }
                }
            }
            String str5 = C05Y.A08.get(string);
            if (str5 == null) {
                if (c05y != null) {
                    str5 = c05y.A02;
                    str4 = c05y.A01;
                } else {
                    str5 = null;
                }
            } else if (c05y != null) {
                str4 = c05y.A01;
            }
            final C05Y c05y2 = new C05Y(string, str2, str5, str4, "SUCCESS", null, c011505eArr, System.currentTimeMillis());
            C05R c05r = (C05R) this.mLiveTraceLogger;
            if (((C05S) c05r).A01 != null) {
                long j2 = c05y2.A00;
                final int i2 = (int) (j2 - c05r.A01);
                InterfaceC013506a interfaceC013506a = c05r.A02;
                String str6 = c05y2.A04;
                final boolean zABU = interfaceC013506a.ABU(Uri.parse(str6), null, c05y2.A05, 0L, 0L);
                C011505e[] c011505eArr2 = c05y2.A07;
                int length = c011505eArr2.length;
                long[] jArr = new long[length];
                HashMap mapA00 = C05R.A00(c05r);
                for (int i3 = 0; i3 < length; i3++) {
                    VpsEventCallback vpsEventCallback = c05r.A03;
                    final long j3 = c05r.A00;
                    c05r.A00 = 1 + j3;
                    final String str7 = ((C05S) c05r).A01;
                    final int i4 = ((C05S) c05r).A00;
                    final String str8 = c05y2.A01;
                    if (str6.startsWith("moq://")) {
                        map = mapA00 != null ? new HashMap(mapA00) : AnonymousClass000.A0w();
                        map.put("protocol", MOQ_URI_SCHEME);
                    } else {
                        map = mapA00;
                    }
                    final HashMap map2 = map;
                    final int i5 = i3;
                    vpsEventCallback.A2M(new C05X(c05y2, str7, str8, map2, i5, i2, i4, j3, zABU) { // from class: X.05V
                        public static final long serialVersionUID = -6619396001644225326L;
                        public final String hitCache;
                        public final int latencyMs;

                        /* JADX WARN: Incorrect types in method signature: (LX/05Y;IJILjava/lang/String;ILjava/lang/String;ZLjava/util/Map<Ljava/lang/String;Ljava/lang/Object;>;)V */
                        {
                            super(c05y2, C0CZ.A0E, C05Y.A09.A02, c05y2.A02, str7, map2, i5, i4, j3, c05y2.A00, zABU);
                            this.latencyMs = i2;
                            this.hitCache = str8;
                        }
                    });
                    c05r.A04.A1S(new C011205b(c05y2, i3, c05r.A07 ? c05r.A06.get() : 0, zABU));
                    jArr[i3] = c011505eArr2[i3].A01;
                }
                String str9 = ((C05S) c05r).A01;
                if (str9 != null) {
                    c05r.A05.AF6(new C0FR(str9, jArr, 0, ((C05S) c05r).A00, j2));
                }
            }
        } catch (JSONException unused) {
        }
    }

    public void onLiveTraceStreamInfo(String str, int i) {
        C05S c05s = this.mLiveTraceLogger;
        if (c05s != null) {
            if (str != null) {
                c05s.A01(this.mVideoPlayRequest.A03.A0Q, str, i);
            } else {
                c05s.A01 = null;
                c05s.A00 = 0;
            }
        }
    }

    @Override // X.C0O0
    public void onLoadCanceled(int i, C0PM c0pm, C0H9 c0h9, C05740Ny c05740Ny) {
    }

    @Override // X.C0O0
    public void onLoadCompleted(int i, C0PM c0pm, C0H9 c0h9, C05740Ny c05740Ny) {
    }

    @Override // X.C0O0
    public void onLoadError(int i, C0PM c0pm, C0H9 c0h9, C05740Ny c05740Ny, IOException iOException, boolean z) {
        int i2;
        C004802b c004802b;
        int i3 = c05740Ny.A00;
        if (i3 == 4) {
            this.mLastManifestLoadException = iOException;
            C011105a c011105a = this.mManifestTransferEventTracker;
            if (c011105a != null) {
                c011105a.A01.AHk(iOException);
            }
            if (AbstractC011305c.A00(iOException) && this.mSurfaceMPDFailoverImmediately) {
                this.mHeroServicePlayer.AKc(C01T.A00(iOException, 2000), EnumC001900r.A0H);
            }
        } else {
            this.mLastLoadException = iOException;
        }
        if (!this.mIsImmediate403IssueReported && (iOException instanceof C05q) && ((C05q) iOException).responseCode == 403 && (i2 = c05740Ny.A02) != 3 && ((i3 == 1 || i3 == 2 || i3 == 4) && this.mHeroPlayerSetting.enableImmediate403UrlRefresh)) {
            this.mIsImmediate403IssueReported = true;
            InterfaceC011405d interfaceC011405d = this.mHeroServicePlayer;
            String strA0L = AbstractC10410d4.A0L("loadError 403 dataType=", " trackType=", i3, i2);
            AnonymousClass004 anonymousClass004 = (AnonymousClass004) interfaceC011405d;
            if (!anonymousClass004.A2c && (c004802b = anonymousClass004.A1w) != null) {
                c004802b.AI7(EnumC001900r.A0V.toString(), "RESPONSE_CODE_403", strA0L, null);
            }
        }
        if (this.mDisableTextRendererOn404LoadError && c05740Ny.A02 == 3 && i3 == 1 && (iOException instanceof C05q) && ((C05q) iOException).responseCode == 404) {
            this.mHeroServicePlayer.A4M(false);
        }
        if (this.mDisableTextRendererOn500LoadError && c05740Ny.A02 == 3 && i3 == 1 && (iOException instanceof C05q) && ((C05q) iOException).responseCode >= 500) {
            this.mHeroServicePlayer.A4M(false);
        }
        if (this.mDisableTextRendererOn404InitSegmentLoadError && c05740Ny.A02 == 3 && i3 == 2 && (iOException instanceof C05q) && ((C05q) iOException).responseCode == 404) {
            this.mHeroServicePlayer.A4M(false);
        }
        if (this.mDisableTextRendererOn500InitSegmentLoadError && c05740Ny.A02 == 3 && i3 == 2 && (iOException instanceof C05q) && ((C05q) iOException).responseCode >= 500) {
            this.mHeroServicePlayer.A4M(false);
        }
        if (!(iOException instanceof C0MM) || iOException.getMessage() == null) {
            return;
        }
        String message = iOException.getMessage();
        EnumC001900r enumC001900r = EnumC001900r.A0K;
        if (!message.equals(enumC001900r.value) || this.mIsExpiredCdnUrlErrorReported) {
            return;
        }
        this.mIsExpiredCdnUrlErrorReported = true;
        this.mHeroServicePlayer.AKc(C01T.A00(iOException, -2), enumC001900r);
    }

    public void onLoadRetry(int i, C0PM c0pm, C0H9 c0h9, C05740Ny c05740Ny, IOException iOException, int i2, boolean z) {
        Object obj;
        Object obj2;
        Object obj3;
        C0SU c0su;
        C0CP c0cp;
        if (this.mHeroPlayerSetting.disableTextEraLoggingOnLoadRetry && c05740Ny.A02 == 3) {
            return;
        }
        C002200u c002200u = new C002200u();
        String str = "";
        try {
            c002200u = this.mHeroServicePlayer.A30(C01T.A00(iOException, 2000), EnumC001900r.A0H);
            EnumC001800q enumC001800q = c002200u.A01;
            if (enumC001800q != this.mLastRetryErrorCode) {
                this.mLastRetryErrorCode = enumC001800q;
                this.mEraCurrentEventRepeatCount = 0;
            }
            if (this.mEraCurrentEventRepeatCount % this.mEraRepeatCountFlushThreshold == 0) {
                String string = (c0h9 == null || (c0cp = c0h9.A04) == null) ? "null" : c0cp.A06.toString();
                String strLocaleSafe = StringFormatUtil.formatStrLocaleSafe("%s:[%d;%d;%d][%d;%d;%s]", z ? "LoaderRetry" : "ContinueLoading", Integer.valueOf(this.mEraCurrentEventRepeatCount), Integer.valueOf(this.mEraLoaderEventSequenceNumber), Integer.valueOf(this.mEraRepeatCountFlushThreshold), Integer.valueOf(c05740Ny != null ? c05740Ny.A00 : 0), Integer.valueOf(c05740Ny != null ? c05740Ny.A02 : -1), (c05740Ny == null || (c0su = c05740Ny.A05) == null) ? "null" : AnonymousClass001.A0e(c0su));
                try {
                    ((AnonymousClass004) this.mHeroServicePlayer).A1w.AEE(c002200u.A02.value, enumC001800q.name(), c002200u.A03, c002200u.A04, string, strLocaleSafe, "");
                    str = strLocaleSafe;
                } catch (Exception e) {
                    e = e;
                    str = strLocaleSafe;
                    String strValueOf = String.valueOf(c0h9);
                    String strValueOf2 = String.valueOf(c05740Ny);
                    String strValueOf3 = c05740Ny != null ? String.valueOf(c05740Ny.A05) : "null";
                    if (c002200u != null) {
                        obj = c002200u.A01;
                        obj2 = c002200u.A02;
                        obj3 = c002200u.A03;
                    } else {
                        obj = "null";
                        obj2 = obj;
                        obj3 = obj;
                    }
                    C00N.A00(this.mHeroServicePlayer, StringFormatUtil.formatStrLocaleSafe("onLoadRetry: caught exception, reason=%s, loadEventInfo=%s, mediaLoadData=%s, trackFormat=%s, errorCode=%s, errorDomain=%s, errorMsg=%s, IOException=%s", str, strValueOf, strValueOf2, strValueOf3, obj, obj2, obj3, iOException != null ? iOException.getMessage() : "null"), e, new Object[0]);
                    return;
                }
            }
            this.mEraCurrentEventRepeatCount++;
            this.mEraLoaderEventSequenceNumber++;
        } catch (Exception e2) {
            e = e2;
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:13:0x002d  */
    /* JADX WARN: Removed duplicated region for block: B:15:0x0030 A[PHI: r1
  0x0030: PHI (r1v3 boolean) = (r1v0 boolean), (r1v4 boolean) binds: [B:14:0x002e, B:12:0x002b] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:30:0x0058 A[PHI: r1
  0x0058: PHI (r1v1 boolean) = (r1v0 boolean), (r1v3 boolean) binds: [B:14:0x002e, B:16:0x0034] A[DONT_GENERATE, DONT_INLINE]] */
    @Override // X.C0O0
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void onLoadStarted(int r14, X.C0PM r15, X.C0H9 r16, X.C05740Ny r17, int r18) {
        /*
            r13 = this;
            r4 = 4
            r5 = r13
            r8 = r16
            r9 = r17
            r11 = r18
            if (r18 != 0) goto L1b
            int r0 = r9.A00
            if (r0 != r4) goto L1b
            X.05a r0 = r13.mManifestTransferEventTracker
            if (r0 == 0) goto L1b
            X.0CP r2 = r8.A04
            X.0As r1 = r0.A01
            X.08f r0 = X.C08f.NOT_CACHED
            r1.AHn(r2, r0)
        L1b:
            X.04r r0 = r13.mVideoPlayRequest
            X.08v r0 = r0.A03
            boolean r3 = r0.A06()
            r2 = 1
            if (r3 == 0) goto L2d
            com.facebook.video.heroplayer.setting.HeroPlayerSetting r0 = r13.mHeroPlayerSetting
            boolean r0 = r0.enableLoaderRetryLoggingForManifest
            r1 = 1
            if (r0 != 0) goto L30
        L2d:
            r1 = 0
            if (r3 == 0) goto L58
        L30:
            com.facebook.video.heroplayer.setting.HeroPlayerSetting r0 = r13.mHeroPlayerSetting
            boolean r0 = r0.enableLoaderRetryLoggingForMedia
            if (r0 == 0) goto L58
        L36:
            int r0 = r9.A00
            if (r0 != r4) goto L3d
            if (r1 != 0) goto L3d
        L3c:
            return
        L3d:
            if (r2 == 0) goto L3c
            if (r18 <= 0) goto L3c
            if (r0 != r4) goto L55
            java.io.IOException r10 = r13.mLastManifestLoadException
        L45:
            if (r10 != 0) goto L4e
            java.lang.String r0 = "Unspecific playback error that happened prior to retry"
            java.io.IOException r10 = new java.io.IOException
            r10.<init>(r0)
        L4e:
            r12 = 1
            r6 = r14
            r7 = r15
            r5.onLoadRetry(r6, r7, r8, r9, r10, r11, r12)
            return
        L55:
            java.io.IOException r10 = r13.mLastLoadException
            goto L45
        L58:
            r2 = 0
            goto L36
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.video.heroplayer.service.heroexoplayer2.HeroExoPlayer2EventListener.onLoadStarted(int, X.0PM, X.0H9, X.0Ny, int):void");
    }

    @Override // X.C0K4
    public void onManifestLoadCompleted(C05740Ny c05740Ny, Object obj, Object obj2) {
        C011105a c011105a;
        String str;
        int i = c05740Ny.A00;
        if (i == 4 && (c011105a = this.mManifestTransferEventTracker) != null) {
            if (obj instanceof C04470Iy) {
                C04470Iy c04470Iy = (C04470Iy) obj;
                long[] jArrA07 = C0GD.A07(c04470Iy);
                C011105a c011105a2 = this.mManifestTransferEventTracker;
                long j = jArrA07[0];
                long j2 = jArrA07[1];
                long j3 = jArrA07[2];
                boolean z = c04470Iy.A0W;
                boolean z2 = c04470Iy.A0S;
                boolean z3 = c04470Iy.A0V;
                boolean z4 = c04470Iy.A0X;
                C02450As c02450As = c011105a2.A01;
                c02450As.A0I = j;
                c02450As.A0J = j2;
                c02450As.A0K = j3;
                c02450As.A0r = z;
                c02450As.A0u = z2;
                c02450As.A0z = z3;
                c02450As.A0s = z4;
                c02450As.A03(c011105a2.A00);
                C05S c05s = this.mLiveTraceLogger;
                if (c05s != null && (str = c04470Iy.A0Q) != null) {
                    c05s.A01(this.mVideoPlayRequest.A03.A0Q, str, c04470Iy.A03);
                }
            } else {
                c011105a.A01.A03(c011105a.A00);
            }
        }
        if (this.mDisableTextTrackOnMissingTextAdaptationSet && i == 4 && (obj instanceof C04470Iy) && (obj2 instanceof C04470Iy)) {
            handleWebvttCaptionsOnManifestCompleted((C04470Iy) obj, (C04470Iy) obj2);
        }
    }

    public void onNewAudioData(byte[] bArr, long j) {
        ((AnonymousClass004) this.mHeroServicePlayer).A1w.AFT(bArr, j);
    }

    public void onProgressiveExtractorInitialized(EnumC004501y enumC004501y) {
    }

    /* JADX WARN: Removed duplicated region for block: B:20:0x0052  */
    @Override // X.C0TY
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void onRenderedFirstFrame(java.lang.Object r6, long r7) {
        /*
            r5 = this;
            boolean r0 = r6 instanceof android.view.Surface
            if (r0 == 0) goto L33
            android.view.Surface r6 = (android.view.Surface) r6
        L6:
            X.05d r3 = r5.mHeroServicePlayer
            X.004 r3 = (X.AnonymousClass004) r3
            X.08f r0 = r3.A0e
            X.05h r4 = new X.05h
            r4.<init>(r0)
            X.05r r2 = r5.mDecoderCounters
            r1 = 0
            if (r2 == 0) goto L31
            int r0 = r2.A07
            int r1 = r2.A08
        L1a:
            X.05i r2 = new X.05i
            r2.<init>(r4, r0, r1)
            com.facebook.video.heroplayer.setting.HeroPlayerSetting r0 = r5.mHeroPlayerSetting
            boolean r0 = r0.enableVideoEffectsGrootSurfaceViewSupport
            if (r0 == 0) goto L27
            if (r6 == 0) goto L6f
        L27:
            java.lang.String r1 = "HeroPlayer.videoFirstFrame"
            java.lang.String r0 = X.AnonymousClass004.A06(r3)
            X.AnonymousClass043.A00(r1, r0)
            goto L35
        L31:
            r0 = 0
            goto L1a
        L33:
            r6 = 0
            goto L6
        L35:
            r3.A0a = r6     // Catch: java.lang.Throwable -> L5a
            com.facebook.video.heroplayer.setting.HeroPlayerSetting r0 = r3.A1y     // Catch: java.lang.Throwable -> L5a
            X.05N r0 = r0.gen     // Catch: java.lang.Throwable -> L5a
            boolean r0 = r0.resync_on_surface_restore_decoder_reinit     // Catch: java.lang.Throwable -> L5a
            if (r0 == 0) goto L49
            android.os.Handler r1 = r3.A0W     // Catch: java.lang.Throwable -> L5a
            X.01w r0 = new X.01w     // Catch: java.lang.Throwable -> L5a
            r0.<init>()     // Catch: java.lang.Throwable -> L5a
            r1.post(r0)     // Catch: java.lang.Throwable -> L5a
        L49:
            if (r6 == 0) goto L52
            boolean r1 = r6.isValid()     // Catch: java.lang.Throwable -> L5a
            r0 = 1
            if (r1 != 0) goto L53
        L52:
            r0 = 0
        L53:
            X.AnonymousClass004.A0l(r3, r0)     // Catch: java.lang.Throwable -> L5a
            X.AnonymousClass004.A0a(r3)     // Catch: java.lang.Throwable -> L5a
            goto L61
        L5a:
            r2 = move-exception
            r0 = 1
            com.facebook.systrace.Systrace.A01(r0)
            throw r2
        L61:
            r0 = 1
            com.facebook.systrace.Systrace.A01(r0)
            X.05d r0 = r5.mHeroServicePlayer
            X.004 r0 = (X.AnonymousClass004) r0
            X.02b r0 = r0.A1w
            r0.AE1(r2)
        L6f:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.video.heroplayer.service.heroexoplayer2.HeroExoPlayer2EventListener.onRenderedFirstFrame(java.lang.Object, long):void");
    }

    @Override // com.facebook.exoplayer.monitor.Dav1dDecoderEventListener
    public void onRendererTypeChanged(C02C c02c, EnumC012405o enumC012405o) {
        InterfaceC011405d interfaceC011405d = this.mHeroServicePlayer;
        C12060fs.A0P(enumC012405o, 0);
        ((AnonymousClass004) interfaceC011405d).A2R = AbstractC10410d4.A0G(c02c.logValue, enumC012405o.suffix);
    }

    @Override // X.C0TS
    public /* synthetic */ void onSkipSilenceEnabledChanged(boolean z) {
    }

    @Override // X.C0M9
    public void onTrackDurationUs(int i, int i2, long j) {
        long jA0E = Util.A0E(j);
        if (2 == i2) {
            AnonymousClass004 anonymousClass004 = (AnonymousClass004) this.mHeroServicePlayer;
            if (anonymousClass004.A2G == -9223372036854775807L) {
                anonymousClass004.A2G = jA0E;
                return;
            }
            return;
        }
        if (1 == i2) {
            AnonymousClass004 anonymousClass0042 = (AnonymousClass004) this.mHeroServicePlayer;
            if (anonymousClass0042.A2E == -9223372036854775807L) {
                anonymousClass0042.A2E = jA0E;
            }
        }
    }

    @Override // X.C0K4
    public void onTrackSelectionFallback(C0SU c0su, C0SU c0su2, String str, String str2, IOException iOException) {
        C03440Eq parcelableFromFormat = getParcelableFromFormat(c0su);
        C03440Eq parcelableFromFormat2 = getParcelableFromFormat(c0su2);
        C03740Fx c03740FxA6b = ((AnonymousClass004) this.mHeroServicePlayer).A2Q.A0H.A6b();
        List<String> listA03 = c03740FxA6b != null ? c03740FxA6b.A03() : AnonymousClass000.A0t();
        C002200u c002200uA30 = this.mHeroServicePlayer.A30(C01T.A00(iOException, 2000), EnumC001900r.A0H);
        ((AnonymousClass004) this.mHeroServicePlayer).A1w.AHe(parcelableFromFormat, parcelableFromFormat2, str, str2, c002200uA30.A02.value, c002200uA30.A01.name(), c002200uA30.A03, c002200uA30.A04, listA03);
    }

    @Override // X.C0O0
    public void onUpstreamDiscarded(int i, C0PM c0pm, C05740Ny c05740Ny) {
    }

    @Override // X.C0TY
    public /* synthetic */ void onVideoCodecError(Exception exc) {
    }

    public void onVideoCodecInitStart(String str) {
        AnonymousClass004 anonymousClass004 = (AnonymousClass004) this.mHeroServicePlayer;
        if (str != null && !anonymousClass004.A24 && BreakpadManager.isActive()) {
            BreakpadManager.setCustomData("video_decoder_name", "%s", Arrays.copyOf(new Object[]{str}, 1));
        }
        long j = anonymousClass004.A1y.gen.codec_init_hang_timeout_ms;
        if (j > 0) {
            anonymousClass004.A2U = str;
            Handler handler = anonymousClass004.A0W;
            Runnable runnable = anonymousClass004.A1z;
            handler.removeCallbacks(runnable);
            handler.postDelayed(runnable, j);
        }
        ((AnonymousClass004) this.mHeroServicePlayer).A1w.ADi(str, true);
    }

    @Override // X.C0TY
    public void onVideoDecoderInitialized(String str, long j, long j2) {
        final AnonymousClass004 anonymousClass004 = (AnonymousClass004) this.mHeroServicePlayer;
        AnonymousClass004.A0b(anonymousClass004);
        if (anonymousClass004.A1y.gen.resync_on_surface_restore_decoder_reinit) {
            anonymousClass004.A0W.post(new Runnable() { // from class: X.00d
                public static final String __redex_internal_original_name = "HeroServicePlayer$$ExternalSyntheticLambda11";

                @Override // java.lang.Runnable
                public final void run() {
                    AnonymousClass004 anonymousClass0042 = anonymousClass004;
                    if (anonymousClass0042.A1U) {
                        anonymousClass0042.A1U = false;
                        C00N.A01(anonymousClass0042, "Resync seek after video decoder re-init on surface restore", new Object[0]);
                        C00A c00a = anonymousClass0042.A0l;
                        if (c00a == null) {
                            c00a = new C00A(anonymousClass0042);
                            anonymousClass0042.A0l = c00a;
                        }
                        c00a.A00(anonymousClass0042.A19() + 1);
                    }
                }
            });
        }
        ((AnonymousClass004) this.mHeroServicePlayer).A1w.ADt(j2, str, true);
        AnonymousClass004 anonymousClass0042 = (AnonymousClass004) this.mHeroServicePlayer;
        anonymousClass0042.A2V = str;
        if (anonymousClass0042.A24 || !BreakpadManager.isActive()) {
            return;
        }
        BreakpadManager.setCustomData("video_decoder_name", "%s", Arrays.copyOf(new Object[]{str}, 1));
    }

    @Override // X.C0TY
    public void onVideoDecoderReleased(String str) {
        ((AnonymousClass004) this.mHeroServicePlayer).A1w.ADj(str, true);
    }

    @Override // X.C0TY
    public void onVideoDisabled(C012605r c012605r) {
        HeroPlayerSetting heroPlayerSetting = this.mHeroPlayerSetting;
        if (heroPlayerSetting == null || !heroPlayerSetting.gen.enable_ai_frc) {
            return;
        }
        int i = c012605r.A0C;
        int i2 = c012605r.A0B;
        int i3 = i - i2;
        C00N.A01(this.mHeroServicePlayer, "AI FRC %s: renderedFrames=%d, inputFrames=%d, interpolatedFrames=%d", i3 > 0 ? "activated" : "not activated", Integer.valueOf(i), Integer.valueOf(i2), Integer.valueOf(i3));
    }

    @Override // X.C0TY
    public void onVideoEnabled(C012605r c012605r) {
        this.mDecoderCounters = c012605r;
        AnonymousClass004 anonymousClass004 = (AnonymousClass004) this.mHeroServicePlayer;
        anonymousClass004.A2I = c012605r;
        C03740Fx c03740FxA6b = anonymousClass004.A2Q.A0H.A6b();
        if (c03740FxA6b != null) {
            c03740FxA6b.A00 = c012605r;
        }
    }

    @Override // X.C0TY
    public /* synthetic */ void onVideoFrameProcessingOffset(long j, int i) {
    }

    @Override // X.C0TY
    public /* synthetic */ void onVideoInputFormatChanged(C0SU c0su, C06Q c06q) {
    }

    @Override // X.C0TY
    public void onVideoSizeChanged(C012305n c012305n) {
        ((AnonymousClass004) this.mHeroServicePlayer).A1w.AIC(c012305n.A00, c012305n.A02, c012305n.A01);
    }

    public synchronized void resetLoadDiagnostics(boolean z, long j) {
        if (z) {
            this.mLoadDiagnosticsGeneration++;
            this.mLoadDiagnosticsResetTimeMs = -9223372036854775807L;
            this.mRelevantLoads.clear();
        } else {
            this.mLoadDiagnosticsResetTimeMs = Math.max(this.mLoadDiagnosticsResetTimeMs, j);
        }
        this.mFailedRequestType = null;
        this.mLastHttpStatus = null;
        this.mLastLoadErrorTimeMs = -9223372036854775807L;
        this.mLastManifestLoadSuccessTimeMs = -9223372036854775807L;
        this.mLastMediaLoadSuccessTimeMs = -9223372036854775807L;
        this.mManifestLoadFailureCount = 0;
        this.mVideoChunkLoadFailureCount = 0;
        this.mAudioChunkLoadFailureCount = 0;
        this.mVideoInitLoadFailureCount = 0;
        this.mAudioInitLoadFailureCount = 0;
    }

    public void setManifestTransferEventTracker(C011105a c011105a) {
        this.mManifestTransferEventTracker = c011105a;
    }

    public void setVideoPlayRequest(C010204r c010204r) {
        this.mVideoPlayRequest = c010204r;
    }
}
