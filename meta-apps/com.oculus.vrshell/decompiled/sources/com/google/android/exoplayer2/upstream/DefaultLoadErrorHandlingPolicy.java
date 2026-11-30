package com.google.android.exoplayer2.upstream;

import com.facebook.video.heroplayer.exocustom.HeroExoUtil;
import com.facebook.video.heroplayer.exocustom.OneSemanticUtil;
import com.google.android.exoplayer2.ParserException;
import com.google.android.exoplayer2.upstream.HttpDataSource;
import com.google.android.exoplayer2.upstream.Loader;
import java.io.FileNotFoundException;
import java.io.IOException;

/* loaded from: classes.dex */
public final class DefaultLoadErrorHandlingPolicy implements LoadErrorHandlingPolicy {
    private final int exponentialBackoffBaseDelay;
    private final boolean forceOneSemanticsHandling;
    private final int forceOneSemanticsWaveHandling;
    private final int minimumLoadableRetryCount;
    private final String oneSemanticsOsParamValue;

    public DefaultLoadErrorHandlingPolicy() {
        this(-1);
    }

    public DefaultLoadErrorHandlingPolicy(int i) {
        this(i, 0, false, 0, "");
    }

    public DefaultLoadErrorHandlingPolicy(int i, int i2, boolean z, int i3, String str) {
        this.minimumLoadableRetryCount = i;
        this.forceOneSemanticsHandling = z;
        this.forceOneSemanticsWaveHandling = i3;
        this.oneSemanticsOsParamValue = str;
        this.exponentialBackoffBaseDelay = i2;
    }

    @Override // com.google.android.exoplayer2.upstream.LoadErrorHandlingPolicy
    public final long getBlockListDurationMsFor$1ea3eb19(IOException iOException) {
        return ((iOException instanceof HttpDataSource.InvalidResponseCodeException) && ((HttpDataSource.InvalidResponseCodeException) iOException).responseCode == 500) ? 60000L : -9223372036854775807L;
    }

    @Override // com.google.android.exoplayer2.upstream.LoadErrorHandlingPolicy
    public final long getRetryDelayMsFor$1ea3eb19(IOException iOException, int i) {
        if (iOException instanceof HttpDataSource.InvalidResponseCodeException) {
            HttpDataSource.InvalidResponseCodeException invalidResponseCodeException = (HttpDataSource.InvalidResponseCodeException) iOException;
            if (OneSemanticUtil.oneSemanticsObserved(invalidResponseCodeException.headerFields, this.forceOneSemanticsHandling, this.forceOneSemanticsWaveHandling, this.oneSemanticsOsParamValue)) {
                if (this.exponentialBackoffBaseDelay != 0) {
                    return OneSemanticUtil.getOneSemanticsRetryDelayMsFor(invalidResponseCodeException.responseCode, invalidResponseCodeException.headerFields, i, this.exponentialBackoffBaseDelay);
                }
                return OneSemanticUtil.getOneSemanticsRetryDelayMsFor(invalidResponseCodeException.responseCode, invalidResponseCodeException.headerFields, i, 0);
            }
        }
        if ((iOException instanceof ParserException) || (iOException instanceof FileNotFoundException) || (iOException instanceof Loader.UnexpectedLoaderException)) {
            return -9223372036854775807L;
        }
        return HeroExoUtil.getRetryDelayMillis(i, this.exponentialBackoffBaseDelay);
    }

    @Override // com.google.android.exoplayer2.upstream.LoadErrorHandlingPolicy
    public final int getMinimumLoadableRetryCount(int i) {
        int i2 = this.minimumLoadableRetryCount;
        return i2 == -1 ? i == 7 ? 6 : 3 : i2;
    }
}
