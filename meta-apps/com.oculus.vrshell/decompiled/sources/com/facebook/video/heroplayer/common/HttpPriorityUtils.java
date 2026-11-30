package com.facebook.video.heroplayer.common;

import com.facebook.infer.annotation.Nullsafe;
import com.google.android.exoplayer2.upstream.FbDataSpecExtension;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class HttpPriorityUtils {

    public enum HttpPrioritySettings {
        DEFAULT(new FbDataSpecExtension.HttpPriority((byte) 3, true)),
        PREFETCH(new FbDataSpecExtension.HttpPriority((byte) 4, false)),
        IMPORTANT_PREFETCH(new FbDataSpecExtension.HttpPriority((byte) 3, false)),
        PREFETCH_INCREMENTAL(new FbDataSpecExtension.HttpPriority((byte) 4, true)),
        IMPORTANT_PREFETCH_INCREMENTAL(new FbDataSpecExtension.HttpPriority((byte) 3, true)),
        UNIMPORTANT_PREFETCH(new FbDataSpecExtension.HttpPriority((byte) 5, false)),
        UNIMPORTANT_PREFETCH_INCREMENTAL(new FbDataSpecExtension.HttpPriority((byte) 5, true)),
        STREAMING(new FbDataSpecExtension.HttpPriority((byte) 0, false)),
        WARMUP(new FbDataSpecExtension.HttpPriority((byte) 2, false)),
        WARMUP_INCREMENTAL(new FbDataSpecExtension.HttpPriority((byte) 2, true)),
        STREAMING_INCREMENTAL(new FbDataSpecExtension.HttpPriority((byte) 0, true));

        final FbDataSpecExtension.HttpPriority mHttpPriority;

        HttpPrioritySettings(FbDataSpecExtension.HttpPriority httpPriority) {
            this.mHttpPriority = httpPriority;
        }

        public final FbDataSpecExtension.HttpPriority getHttpPriority() {
            return this.mHttpPriority;
        }

        public static FbDataSpecExtension.HttpPriority getIncrementalPriority(FbDataSpecExtension.HttpPriority httpPriority) {
            return new FbDataSpecExtension.HttpPriority(httpPriority.urgency, true);
        }
    }
}
