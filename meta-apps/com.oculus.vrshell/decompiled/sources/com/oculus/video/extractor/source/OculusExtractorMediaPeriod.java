package com.oculus.video.extractor.source;

import android.net.Uri;
import android.os.Handler;
import com.oculus.android.exoplayer2.extractor.DefaultExtractorInput;
import com.oculus.android.exoplayer2.extractor.Extractor;
import com.oculus.android.exoplayer2.extractor.ExtractorInput;
import com.oculus.android.exoplayer2.extractor.ExtractorOutput;
import com.oculus.android.exoplayer2.source.ExtractorMediaPeriod;
import com.oculus.android.exoplayer2.source.MediaSourceEventListener;
import com.oculus.android.exoplayer2.source.UnrecognizedInputFormatException;
import com.oculus.android.exoplayer2.upstream.Allocator;
import com.oculus.android.exoplayer2.upstream.DataSource;
import com.oculus.android.exoplayer2.upstream.DataSpec;
import com.oculus.android.exoplayer2.upstream.Loader;
import com.oculus.android.exoplayer2.util.Assertions;
import com.oculus.android.exoplayer2.util.ConditionVariable;
import com.oculus.android.exoplayer2.util.Util;
import java.io.EOFException;
import java.io.IOException;

/* loaded from: classes.dex */
final class OculusExtractorMediaPeriod extends ExtractorMediaPeriod {
    @Override // com.oculus.android.exoplayer2.source.ExtractorMediaPeriod, com.oculus.android.exoplayer2.upstream.Loader.Callback
    public final /* bridge */ /* synthetic */ void onLoadCanceled(Loader.Loadable loadable, long j, long j2, boolean z) {
        super.onLoadCanceled((ExtractorMediaPeriod.ExtractingLoadable) loadable, j, j2, z);
    }

    @Override // com.oculus.android.exoplayer2.source.ExtractorMediaPeriod, com.oculus.android.exoplayer2.upstream.Loader.Callback
    public final /* bridge */ /* synthetic */ void onLoadCompleted(Loader.Loadable loadable, long j, long j2) {
        super.onLoadCompleted((ExtractorMediaPeriod.ExtractingLoadable) loadable, j, j2);
    }

    @Override // com.oculus.android.exoplayer2.source.ExtractorMediaPeriod, com.oculus.android.exoplayer2.upstream.Loader.Callback
    public final /* bridge */ /* synthetic */ int onLoadError(Loader.Loadable loadable, long j, long j2, IOException iOException) {
        return super.onLoadError((ExtractorMediaPeriod.ExtractingLoadable) loadable, j, j2, iOException);
    }

    public OculusExtractorMediaPeriod(Uri uri, DataSource dataSource, Extractor[] extractorArr, int i, Handler handler, ExtractorMediaPeriod.Listener listener, Allocator allocator, String str, int i2) {
        super(uri, dataSource, extractorArr, i, new MediaSourceEventListener.EventDispatcher(handler, null), listener, allocator, str, i2);
        this.extractorHolder = new ExtractorHolder(extractorArr, this, (byte) 0);
    }

    @Override // com.oculus.android.exoplayer2.source.ExtractorMediaPeriod, com.oculus.android.exoplayer2.source.MediaPeriod
    public final long seekToUs(long j) {
        if (this.seekMap instanceof OculusFrameworkSourceExtractor) {
            OculusFrameworkSourceExtractor oculusFrameworkSourceExtractor = (OculusFrameworkSourceExtractor) this.seekMap;
            if (oculusFrameworkSourceExtractor.prepared) {
                oculusFrameworkSourceExtractor.extractor.seekTo(j, 2);
                j = oculusFrameworkSourceExtractor.extractor.getSampleTime();
            }
            j = Math.max(0L, Math.min(j, oculusFrameworkSourceExtractor.getDurationUs()));
        }
        return super.seekToUs(j);
    }

    @Override // com.oculus.android.exoplayer2.source.ExtractorMediaPeriod
    public final void startLoading() {
        ExtractingLoadable extractingLoadable = new ExtractingLoadable(this, this.uri, this.dataSource, (ExtractorHolder) this.extractorHolder, this.loadCondition, (byte) 0);
        if (this.prepared) {
            Assertions.checkState(isPendingReset());
            if (this.durationUs != -9223372036854775807L && this.pendingResetPositionUs >= this.durationUs) {
                this.loadingFinished = true;
                this.pendingResetPositionUs = -9223372036854775807L;
                return;
            } else {
                extractingLoadable.setLoadPosition(this.seekMap.getSeekPoints(this.pendingResetPositionUs).first.position, this.pendingResetPositionUs);
                this.pendingResetPositionUs = -9223372036854775807L;
            }
        }
        this.extractedSamplesCountAtStartOfLoad = getExtractedSamplesCount();
        this.eventDispatcher.loadStarted(extractingLoadable.dataSpec, 1, -1, null, 0, null, extractingLoadable.seekTimeUs, this.durationUs, this.loader.startLoading(extractingLoadable, this, this.actualMinLoadableRetryCount));
    }

    final class ExtractingLoadable extends ExtractorMediaPeriod.ExtractingLoadable {
        /* synthetic */ ExtractingLoadable(OculusExtractorMediaPeriod oculusExtractorMediaPeriod, Uri uri, DataSource dataSource, ExtractorHolder extractorHolder, ConditionVariable conditionVariable, byte b) {
            this(uri, dataSource, extractorHolder, conditionVariable);
        }

        private ExtractingLoadable(Uri uri, DataSource dataSource, ExtractorHolder extractorHolder, ConditionVariable conditionVariable) {
            super(uri, dataSource, extractorHolder, conditionVariable);
        }

        @Override // com.oculus.android.exoplayer2.source.ExtractorMediaPeriod.ExtractingLoadable, com.oculus.android.exoplayer2.upstream.Loader.Loadable
        public final void load() throws Throwable {
            int i = 0;
            while (i == 0 && !this.loadCanceled) {
                DefaultExtractorInput defaultExtractorInput = null;
                try {
                    long position = this.positionHolder.position;
                    if (((ExtractorHolder) this.extractorHolder).shouldBypassDataSource()) {
                        Extractor extractorSelectExtractor = this.extractorHolder.selectExtractor(null, this.uri);
                        if (this.pendingExtractorSeek) {
                            extractorSelectExtractor.seek(position, this.seekTimeUs);
                            this.pendingExtractorSeek = false;
                        }
                        while (i == 0 && !this.loadCanceled) {
                            this.loadCondition.block();
                            i = extractorSelectExtractor.read(null, this.positionHolder);
                        }
                    } else {
                        this.dataSpec = new DataSpec(this.uri, position, -1L, OculusExtractorMediaPeriod.this.customCacheKey);
                        this.length = this.dataSource.open(this.dataSpec);
                        if (this.length != -1) {
                            this.length += position;
                        }
                        DefaultExtractorInput defaultExtractorInput2 = new DefaultExtractorInput(this.dataSource, position, this.length);
                        try {
                            Extractor extractorSelectExtractor2 = this.extractorHolder.selectExtractor(defaultExtractorInput2, this.dataSource.getUri());
                            if (this.pendingExtractorSeek) {
                                extractorSelectExtractor2.seek(position, this.seekTimeUs);
                                this.pendingExtractorSeek = false;
                            }
                            while (i == 0 && !this.loadCanceled) {
                                this.loadCondition.block();
                                i = extractorSelectExtractor2.read(defaultExtractorInput2, this.positionHolder);
                                if (defaultExtractorInput2.getPosition() > OculusExtractorMediaPeriod.this.continueLoadingCheckIntervalBytes + position) {
                                    position = defaultExtractorInput2.getPosition();
                                    this.loadCondition.close();
                                    OculusExtractorMediaPeriod.this.handler.post(OculusExtractorMediaPeriod.this.onContinueLoadingRequestedRunnable);
                                }
                            }
                            defaultExtractorInput = defaultExtractorInput2;
                        } catch (Throwable th) {
                            th = th;
                            defaultExtractorInput = defaultExtractorInput2;
                            if (i != 1 && defaultExtractorInput != null) {
                                this.positionHolder.position = defaultExtractorInput.getPosition();
                                if (!((ExtractorHolder) this.extractorHolder).shouldBypassDataSource()) {
                                    this.bytesLoaded = this.positionHolder.position - this.dataSpec.absoluteStreamPosition;
                                }
                            }
                            Util.closeQuietly(this.dataSource);
                            throw th;
                        }
                    }
                    if (i == 1) {
                        i = 0;
                    } else if (defaultExtractorInput != null) {
                        this.positionHolder.position = defaultExtractorInput.getPosition();
                        if (!((ExtractorHolder) this.extractorHolder).shouldBypassDataSource()) {
                            this.bytesLoaded = this.positionHolder.position - this.dataSpec.absoluteStreamPosition;
                        }
                    }
                    Util.closeQuietly(this.dataSource);
                } catch (Throwable th2) {
                    th = th2;
                }
            }
        }
    }

    static final class ExtractorHolder extends ExtractorMediaPeriod.ExtractorHolder {
        /* synthetic */ ExtractorHolder(Extractor[] extractorArr, ExtractorOutput extractorOutput, byte b) {
            this(extractorArr, extractorOutput);
        }

        /* JADX INFO: Access modifiers changed from: private */
        public boolean shouldBypassDataSource() {
            return this.extractor != null && (this.extractor instanceof OculusFrameworkSourceExtractor);
        }

        private ExtractorHolder(Extractor[] extractorArr, ExtractorOutput extractorOutput) {
            super(extractorArr, extractorOutput);
        }

        @Override // com.oculus.android.exoplayer2.source.ExtractorMediaPeriod.ExtractorHolder
        public final Extractor selectExtractor(ExtractorInput extractorInput, Uri uri) throws InterruptedException, IOException {
            boolean zSniff;
            if (this.extractor != null) {
                return this.extractor;
            }
            Extractor[] extractorArr = this.extractors;
            int length = extractorArr.length;
            int i = 0;
            while (true) {
                if (i >= length) {
                    break;
                }
                Extractor extractor = extractorArr[i];
                try {
                    if (extractor instanceof OculusFrameworkSourceExtractor) {
                        zSniff = ((OculusFrameworkSourceExtractor) extractor).sniff(uri);
                    } else {
                        zSniff = extractor.sniff(extractorInput);
                    }
                } catch (EOFException unused) {
                    if (extractorInput != null) {
                    }
                } catch (Throwable th) {
                    if (extractorInput != null) {
                        extractorInput.resetPeekPosition();
                    }
                    throw th;
                }
                if (zSniff) {
                    this.extractor = extractor;
                    if (extractorInput != null) {
                        extractorInput.resetPeekPosition();
                    }
                } else {
                    if (extractorInput != null) {
                        extractorInput.resetPeekPosition();
                    }
                    i++;
                }
            }
            if (this.extractor == null) {
                throw new UnrecognizedInputFormatException("None of the available extractors (" + Util.getCommaDelimitedSimpleClassNames(this.extractors) + ") could read the stream.", uri);
            }
            this.extractor.init(this.extractorOutput);
            return this.extractor;
        }
    }
}
