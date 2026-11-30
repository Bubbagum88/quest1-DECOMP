package com.google.android.exoplayer2.source;

import android.util.Pair;
import com.google.android.exoplayer2.FormatHolder;
import com.google.android.exoplayer2.decoder.DecoderInputBuffer;
import com.google.android.exoplayer2.upstream.HttpDataSource;
import java.io.IOException;

/* loaded from: classes.dex */
public interface SampleStream {
    Pair<HttpDataSource.InvalidResponseCodeException, HttpDataSource.HttpDataSourceException> getCurrentIOErrors();

    boolean isInRetryState();

    boolean isReady();

    void maybeThrowError() throws IOException;

    int readData(FormatHolder formatHolder, DecoderInputBuffer decoderInputBuffer, boolean z);

    int skipData(long j);
}
